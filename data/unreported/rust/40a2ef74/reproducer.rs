#![feature(view_types)]

use std::view::view_type;

struct Foo {
    bar: usize,
}

fn f(_foo: &mut view_type!(Foo.{ bar })) {}

fn main() {}
