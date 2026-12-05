void *memcpy (void *, const void *, __SIZE_TYPE__);
__SIZE_TYPE__ r (void);

void f (const void *s)
{
  char buf[5];
  __SIZE_TYPE__ n = r ();
  memcpy (buf, s, n < 10 ? 10 : n);
}
