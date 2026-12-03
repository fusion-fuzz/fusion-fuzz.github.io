void g ();
float f (float x, float y)
{
  try { x = -x / y; } catch (...) { g (); }
  return x * x;
}
