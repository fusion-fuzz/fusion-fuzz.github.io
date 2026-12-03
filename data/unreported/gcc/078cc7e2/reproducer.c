int foo (unsigned char *w)
{
  int tot = 0;
  for (int a = 0; a < 16; a++)
    {
      for (int b = 0; b < 16; b++)
        tot += w[b];
      w += 0x8000000000000000ULL;
    }
  return tot;
}
