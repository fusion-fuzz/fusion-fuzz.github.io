int _setjmp (void *);

void bar (void *d)
{
  _setjmp (d);
}
