struct S { char c; } s;

void f (char *p)
{
  __atomic_fetch_add (p, 1, 0);
  __atomic_fetch_add (p, 1, 0);
}

void g (void)
{
  char *a[] = { &s.c, &s.c };
  for (int i = 0; i < 2; i++)
    f (a[i]);
}
