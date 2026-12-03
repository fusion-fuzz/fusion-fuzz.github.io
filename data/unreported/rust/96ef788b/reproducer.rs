#![feature(view_types)]

use std::view::view_type;

struct Foo<'a> {
    field: &'a u8,
}

fn f<'a>(_: &mut view_type!(Foo<'a>.{ field })) {}

fn main() {}
