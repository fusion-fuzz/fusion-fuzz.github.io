char *strncpy (char *, const char *, __SIZE_TYPE__);

void f (char *p)
{
  strncpy (p, "ab" + 1, 0);
}
