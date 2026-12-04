typedef int __attribute__ ((vector_size (16))) vec;
register vec c asm ("xmm7");
register vec c asm ("xmm7");
void test (int x) { c[x] = 1; }
