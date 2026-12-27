#pragma once
// A type-erased callable, 0x80 bytes (as Unk_c6e010_Callable, unsorted/Unk_c6e010_Callable.h) that
// clears its four words together and whose captures are written into its storage one by one.
// Placeholder names: rename once the class is known.
#include <types.h>

class Unk_132aeb0_Callable {
public:
    struct Ops {
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };

    // Of functions declared with other types, and one capture or two.
    template <class C, class D, class P, class M, class A>
    Unk_132aeb0_Callable(C call, D dispose, P copy, M move, A a) {
        *reinterpret_cast<A*>(&field_20) = a;
        Unk_SetOps(call, dispose, copy, move);
    }
    template <class C, class D, class P, class M, class A, class B>
    Unk_132aeb0_Callable(C call, D dispose, P copy, M move, A a, B b) {
        struct Captures {
            A field_0;
            B field_8;
        };
        Captures* captures = reinterpret_cast<Captures*>(&field_20);
        captures->field_0 = a;
        captures->field_8 = b;
        Unk_SetOps(call, dispose, copy, move);
    }
    ~Unk_132aeb0_Callable() { Unk_Reset(); }

    Unk_132aeb0_Callable& operator=(const Unk_132aeb0_Callable& other) {
        Unk_Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    Ops field_0 = {};
    alignas(16) u8 field_20[0x60];

private:
    template <class C, class D, class P, class M>
    void Unk_SetOps(C call, D dispose, P copy, M move) {
        field_0.field_0 = reinterpret_cast<void (*)(void*)>(call);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
        field_0.field_18 = reinterpret_cast<void (*)(void*, void*)>(move);
    }
    void Unk_Reset() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Ops();
            dispose(field_20);
        }
    }
};
static_assert(sizeof(Unk_132aeb0_Callable) == 0x80, "Unk_132aeb0_Callable");
