#pragma GCC suppress_coverage begin
void
f (int x)
{
  [[gnu::assume (x++)]];
}
#pragma GCC suppress_coverage end
