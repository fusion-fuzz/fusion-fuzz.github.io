int a[2];

void
f (int *c, int *d)
{
  #pragma omp simd reduction (inscan, +: a)
  for (int i = 0; i < 64; i++)
    {
      d[i] = a[0];
      #pragma omp scan exclusive (a)
      a[0] += c[i];
    }
}
