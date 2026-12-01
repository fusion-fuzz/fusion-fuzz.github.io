template <int>
void f ()
{
#pragma GCC unroll 4
  while (1)
    ;
}
