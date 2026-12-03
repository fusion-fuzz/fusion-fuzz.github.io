template <class T>
void g ()
{
  [x = 0] (auto t) requires requires { x + t; } {} (1);
}
template void g<int> ();
