extern struct B b;

void foo (void)
{
  __asm ("" : "+T" (b));
}
