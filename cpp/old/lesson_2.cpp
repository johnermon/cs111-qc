// ---------------------------------
// CS 111 LESSON 2
// ---------------------------------
#include <fstream>
#include <memory>
#include <string_view>

// i can write enterprise c++

using namespace std;

class abstract_printer_factory_getter_singleton : public ofstream {
public:
  abstract_printer_factory_getter_singleton() {

#if defined(__unix__) || defined(__APPLE__)
    this->open("/dev/stdout");
#elif defined(_WIN32)
    this->open("CONOUT$");
#endif
  };

  inline void push_string_stupidly(string_view output) {
    for (auto cha : output)
      this->put(cha);
  }

  virtual void print_impl() = 0;

  virtual ~abstract_printer_factory_getter_singleton() = default;
};

class hello_world_printer_dispatcher_impl
    : public abstract_printer_factory_getter_singleton {
public:
  void print_impl() override { push_string_stupidly("Hello World!\n"); }
};

class cung_printer_dispatcher_impl
    : public abstract_printer_factory_getter_singleton {
public:
  void print_impl() override { push_string_stupidly("Cung\n"); }
};

int main() {
  unique_ptr<abstract_printer_factory_getter_singleton> to_print[2] = {
      make_unique<hello_world_printer_dispatcher_impl>(),
      make_unique<cung_printer_dispatcher_impl>(),
  };

  for (auto &string : to_print)
    string->print_impl();

  return 0;
}
