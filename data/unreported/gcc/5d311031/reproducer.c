struct A { int n; struct { char c; char fam[] __attribute__ ((counted_by (n))); }; };
struct B { int n; struct { char c; char fam[] __attribute__ ((counted_by (n))); }; };
