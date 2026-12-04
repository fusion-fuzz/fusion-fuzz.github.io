#![feature(impl_trait_in_assoc_type)]

struct S<T>(T);

impl<T> S<T> {
    fn f() -> impl Sized { || () }
}

trait A {
    type C;
    fn a() -> Self::C;
}

impl<F> A for S<F> {
    type C = impl Sized;
    fn a() -> Self::C { Self::f() }
}

trait B<X> {
    fn b();
}

impl<F> B<<S<F> as A>::C> for S<F> {
    fn b() {}
}

fn main() {}
