#pragma once
// The callable of a kind of listener (vtable 0x710239a820). Placeholder name:
// rename once the class is known.
#include <new>

#include <types.h>

// A callable without arguments, in the shape of the other callables: what calls
// what it holds, destroys, copies and moves it, then the storage.
class Unk_239a820_Callable {
public:
    Unk_239a820_Callable() = default;
    ~Unk_239a820_Callable() { Clear(); }

    template <class F>
    Unk_239a820_Callable& operator=(const F& function) {
        Clear();
        ::new (static_cast<void*>(field_20)) F(function);
        field_0.field_0 = &DoInvoke<F>;
        field_0.field_8 = &DoDispose<F>;
        field_0.field_10 = &DoCopy<F>;
        field_0.field_18 = &DoMove<F>;
        return *this;
    }
    void Clear() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Functions();
            dispose(field_20);
        }
    }
    void operator()() { field_0.field_0(field_20); }

private:
    struct Functions {
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };

    template <class F>
    static void DoInvoke(void* storage) {
        (*static_cast<F*>(storage))();
    }
    template <class F>
    static void DoDispose(void* storage) {
        static_cast<F*>(storage)->~F();
    }
    template <class F>
    static void DoCopy(const void* from, void* to) {
        ::new (to) F(*static_cast<const F*>(from));
    }
    template <class F>
    static void DoMove(void* from, void* to) {
        ::new (to) F(static_cast<F&&>(*static_cast<F*>(from)));
    }

    Functions field_0 = {};
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_239a820_Callable, 0x80);
