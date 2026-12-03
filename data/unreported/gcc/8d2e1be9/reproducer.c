int __builtin_clz (int a);

void f (int *p, int *q)
{
  for (int i = 0; i < 1024; ++i)
    p[i] = q[i] ? __builtin_clz (q[i]) : 32;
}
