struct C { int x, y; };
void f() {
  auto [...e] = C();
  [e...] {}();
}
