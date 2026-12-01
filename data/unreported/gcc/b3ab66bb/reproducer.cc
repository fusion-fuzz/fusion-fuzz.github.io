template<template<class> class C>
using J = C<int>;

auto k = J(3);
