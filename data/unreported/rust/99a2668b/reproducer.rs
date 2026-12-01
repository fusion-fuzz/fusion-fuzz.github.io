struct A;

impl Default for A {
    fn default() -> A {
        A
    }
}

const fn f() -> A {
    Default::default()
}

fn main() {}
