// ---------------------------------
// CS 111 LESSON 1
// ---------------------------------

#include <arm_neon.h>
#include <array>
#include <cstddef>
#include <iostream>
#include <thread>

void helloworld() { std::cout << "hello world\n"; }

void threadedprint() {
  srand(time(0));
  const size_t THREAD_NUM = 10;
  const size_t BUF_SIZE = 40;

  std::array<std::thread, THREAD_NUM> threads;
  std::array<float, BUF_SIZE * THREAD_NUM> data;
  std::array<float, BUF_SIZE * THREAD_NUM> data2;
  std::array<float, BUF_SIZE * THREAD_NUM> out;

  for (size_t i = 0; i < THREAD_NUM * BUF_SIZE; i++) {
    data[i] = (float)rand();
    data2[i] = (float)rand();
  }

  for (size_t thread_num = 0; thread_num < THREAD_NUM; thread_num++) {
    threads[thread_num] = std::thread([&data, &data2, &out, thread_num] {
      size_t index = thread_num * BUF_SIZE;
      size_t end_index = (thread_num + 1) * BUF_SIZE;
      for (size_t i = index; i < end_index; i += 4) {
        float32x4_t va = vld1q_f32(&data[i]);
        float32x4_t vb = vld1q_f32(&data2[i]);
        float32x4_t out_vec = vaddq_f32(va, vb);
        vst1q_f32(&out[i], out_vec);
      }
    });
  }

  for (auto &thread : threads)
    if (thread.joinable())
      thread.join();

  for (size_t i = 0; i < BUF_SIZE * THREAD_NUM; i++) {
    std::cout << data[i] << " + " << data2[i] << " = " << out[i] << '\n';
  }
}

void add_two_numbers() {
  int a;
  int b;
  std::cout << "input a\n";
  std::cin >> a;
  std::cout << "input b\n";
  std::cin >> b;

  std::cout << "answer is: " << a + b << '\n';
}

int main() {
  helloworld();
  threadedprint();
  add_two_numbers();
}
