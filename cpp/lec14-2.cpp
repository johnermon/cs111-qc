#include <array>
#include <cstdint>
#include <iostream>
#include <memory>

#define ff (
#define Z ++) { for                                                            \
    ff
#define z(n)                                                                   \
  int n = 1;                                                                   \
  n
#define M(s, r, v, t) ff n s i r t ) v 2;
#define looor int e =
#define bby(f) [f]
#define clw(_, $) {&_, &$}
#define nubberr(h) (h + 224)
#define rgan(f) bby(f)
#define clg(v, $) j v $
#define cl2(v, $) &&clg(v, $)
#define clung(i) const uint64_t l = nubberr(i) - 200
#define bop cout << (const char
#define nlrr                                                                   \
  }                                                                            \
  cout << '\n';                                                                \
  }                                                                            \
  }

#define flooor for (z(i) <= n;
#define nl j++) {                                                              \
    int k =

#define cooble(f) void f override {

using namespace std;

class abstract_shape {
private:
  bool interactive;

public:
  abstract_shape(bool interactable) : interactive(interactable) {}
  virtual void print(int) = 0;
  bool is_interactive() { return this->interactive; }
  virtual ~abstract_shape() {}
};

class square_1 : public abstract_shape {
public:
  square_1() : abstract_shape(false) {}
  virtual void print(int _) override { cout << "+++\n+++\n+++\n"; }
};

class triangle_1 : public abstract_shape {
public:
  triangle_1() : abstract_shape(false) {}
  virtual void print(int _) override { cout << "*\n**\n***\n"; }
};

class triangle_2 : public abstract_shape {
public:
  triangle_2() : abstract_shape(false) {}
  virtual void print(int _) override { cout << "  *\n **\n***\n"; }
};

class gen_triangle : public abstract_shape {
public:
  gen_triangle() : abstract_shape(true) {}

  virtual cooble(print(int n)) flooor i Z z(j) <= n;
  nl M(+, -, %, 1) looor M(-, +, /, k)

      clung(8200),
      m = 10784, a = nubberr(8010), *o bby(2) rgan(2){clw(l, l), clw(m, a)};

      bop *)o rgan(clg(>, e) cl2(-, e < i + 1)) bby(k);
      nlrr
};

// the struct! oof
typedef struct cung : public gen_triangle {
  virtual void print(int n) override {
    cout << "cungin it up!\n";
    gen_triangle::print(n);
  }
} cung_t;

int main() {
  array<unique_ptr<abstract_shape>, 5> shapes{
      make_unique<triangle_1>(), make_unique<triangle_2>(),
      make_unique<square_1>(), make_unique<gen_triangle>(),
      make_unique<cung_t>()};

  for (auto &shape : shapes) {
    int in = 0;
    while (shape->is_interactive() && in < 1) {
      cout << "Give me a positive integer: ";
      cin >> in;
    }

    shape->print(in);

    cout << "----------------------------\n";
  }
}
