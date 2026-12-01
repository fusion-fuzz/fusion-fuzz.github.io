int g;

void
f (void)
{
  __atomic_load_n (&g, -1);
}
