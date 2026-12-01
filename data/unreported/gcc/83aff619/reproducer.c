void foo (int n, ...)
{
  struct { char a[n]; } d;
  __builtin_va_list ap;
  __builtin_va_start (ap, n);
  d = __builtin_va_arg (ap, typeof (d));
  __builtin_va_end (ap);
}

void bar (int n)
{
  struct { char a[n]; } x = {};
  foo (n, x);
}
