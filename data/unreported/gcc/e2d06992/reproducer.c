typedef unsigned char __attribute__((vector_size (2))) V;

V foo (V v)
{
  return v >> (v & 8);
}
