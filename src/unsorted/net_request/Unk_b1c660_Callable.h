#pragma once
// What is called when a net request is done, or has failed. Placeholder names: rename once the
// class is known.
#include <new>

#include <types.h>

// A type-erased callable, 0x80 bytes (as Unk_b16c90_Callable,
// src/contents/btl_spot/source/state/Unk_b16c90.cpp): an invoker (+0x0) that
// takes the storage (+0x20) and references to the arguments, what disposes of
// the storage (+0x8), and what copies and moves it. Made from what it stores
// (a copy of it) and its four functions.
template <class Signature>
class Unk_b1c660_Callable;

template <class R, class... Args>
class Unk_b1c660_Callable<R(Args...)> {
public:
    using Invoke = R (*)(void* storage, Args&&... args);
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    template <class F, class I, class D, class C, class M>
    Unk_b1c660_Callable(const F& function, I invoke, D dispose, C copy, M move)
        : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0 = reinterpret_cast<Invoke>(invoke);
        field_8 = reinterpret_cast<Dispose>(dispose);
        field_10 = reinterpret_cast<Copy>(copy);
        field_18 = reinterpret_cast<Copy>(move);
    }

    ~Unk_b1c660_Callable() {
        if (Dispose dispose = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }

    Invoke field_0;
    Dispose field_8;
    Copy field_10;
    Copy field_18;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_b1c660_Callable<void()>) == 0x80, "Unk_b1c660_Callable");
