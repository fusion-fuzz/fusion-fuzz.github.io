#![crate_type = "lib"]
#![feature(linkage)]

#[linkage = "weak"]
pub fn f1(a: u32, b: u32) -> u32 {
    a + b
}

#[linkage = "weak"]
pub fn f2(a: u32, b: u32) -> u32 {
    a + b
}
