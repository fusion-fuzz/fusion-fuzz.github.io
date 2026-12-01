#pragma clang module build A
module A {}
#pragma clang module contents
#pragma clang module begin A
__attribute__((cpu_specific(generic))) void f() {}
__attribute__((cpu_specific(ivybridge))) void f() {}
#pragma clang module end
#pragma clang module endbuild
#pragma clang module import A
