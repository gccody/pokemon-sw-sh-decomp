// Scope: common
// The step of two classes of the net contents (vtables 0x710240ab30 and
// 0x710240ac10; their vf9 calls it) that waits for what they keep in a
// unique_ptr, an Unk_13a10f0 of 12 bytes made at the first call: it's run, and
// when it says it's done it goes away. While it's there, a check of it is set
// at the object at Unk_24ba5f8. Placeholder names: rename once the classes are
// known.
#include <memory>
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

struct Unk_13a10f0 {
    explicit Unk_13a10f0(u32 count);
    ~Unk_13a10f0();
    void Unk_13a1150();

    u32 field_0[3];
};
struct Unk_13a11f0;
bool Unk_13a11f0_check(const Unk_13a11f0* self);

// The object at Unk_24ba4e0, as far as it's read here.
struct Unk_24ba4e0_Data {
    u8 _0[0x240];
    Unk_239a418_Ref<Unk_239a418> field_240;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_240, 0x240);
extern Unk_24ba4e0_Data* Unk_24ba4e0;
extern void* Unk_24ba5f8;

void Unk_13658f0(void* self);

// The two classes, as far as they're used here: the first has eight bytes more
// before the pointer.
template <u32 N>
struct Unk_1043ea0_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x48];
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
    u8 _60[N];
    std::unique_ptr<Unk_13a10f0, Unk_23f4660_Deleter> field_a0;
    u8 _c0[0x10];
    bool field_d0;
};
using Unk_1043ea0_Self1 = Unk_1043ea0_Self<0x48>;
using Unk_1043ea0_Self2 = Unk_1043ea0_Self<0x40>;
PKMN_OFFSET_ASSERT(Unk_1043ea0_Self1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1043ea0_Self1, field_a0, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1043ea0_Self1, field_d0, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1043ea0_Self2, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1043ea0_Self2, field_d0, 0xd0);

// A callable, 0x80 bytes: the function that calls the storage (+0x20), and
// those that dispose of it, copy it and move it. The first is on its own and
// the three are a struct (each is zeroed apart).
class Unk_eac930_Callable {
public:
    struct Ops {
        void (*field_0)(void* storage);
        void (*field_8)(const void* from, void* to);
        void (*field_10)(void* from, void* to);
    };

    template <class F>
    Unk_eac930_Callable(const F& f) : field_0(nullptr), m_ops() {
        ::new (field_20) F(f);
        field_0 = &Invoke<F>;
        m_ops.field_0 = &Dispose<F>;
        m_ops.field_8 = &Copy<F>;
        m_ops.field_10 = &Move<F>;
    }
    ~Unk_eac930_Callable() {
        if (void (*dispose)(void*) = m_ops.field_0) {
            m_ops.field_10 = nullptr;
            m_ops.field_8 = nullptr;
            m_ops.field_0 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }

    template <class F>
    static bool Invoke(void* storage) {
        return (*static_cast<F*>(storage))();
    }
    template <class F>
    static void Dispose(void* storage) {
        static_cast<F*>(storage)->~F();
    }
    template <class F>
    static void Copy(const void* from, void* to) {
        ::new (to) F(*static_cast<const F*>(from));
    }
    template <class F>
    static void Move(void* from, void* to) {
        ::new (to) F(*static_cast<const F*>(from));
    }

    bool (*field_0)(void* storage);
    Ops m_ops;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_eac930_Callable) == 0x80, "Unk_eac930_Callable");

// Sets the check the object at Unk_24ba5f8 runs (a copy of it).
void Unk_eac930(void* self, const Unk_eac930_Callable& check);
// Takes it away.
void Unk_eac9a0(void* self);

namespace {

// A weak reference: the object, and its handle to see whether it's alive.
template <class T>
struct Unk_1043ea0_Weak {
    explicit Unk_1043ea0_Weak(T* object) : field_0(object), field_8(object->field_58) {}
    T* field_0;
    Unk_239a418_Ref2<Unk_239a418_Handle> field_8;
};

template <class T>
bool Step(T* self) {
    if (!self->field_a0) {
        Unk_239a418_Ref<Unk_239a418> object(Unk_24ba4e0->field_240);
        Unk_13658f0(object.Get());
        self->field_a0 = Unk_2771620_MakeUnique<Unk_13a10f0>(self->field_8, 4);
        Unk_1043ea0_Weak<T> weak(self);
        Unk_eac930(Unk_24ba5f8, [weak] {
            bool running = false;
            if (weak.field_8.m_ptr != nullptr) {
                T* object = weak.field_0;
                if (weak.field_8.m_ptr->field_54 != 0) {
                    if (!object->field_a0)
                        return false;
                    object->field_a0->Unk_13a1150();
                    running = !Unk_13a11f0_check(
                        reinterpret_cast<const Unk_13a11f0*>(object->field_a0.get()));
                }
            }
            return running;
        });
        self->field_d0 = true;
    }
    self->field_a0->Unk_13a1150();
    bool waiting = !Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(self->field_a0.get()));
    if (!waiting) {
        if (self->field_d0) {
            Unk_eac9a0(Unk_24ba5f8);
            self->field_d0 = false;
        }
        self->field_a0.reset();
    }
    return waiting;
}

}  // namespace

// 0x7101043ea0 (its check: 0x7101044160 runs, 0x71010441c0 disposes,
// 0x7101044200 copies, 0x7101044230 moves)
bool Unk_1043ea0(void* self) {
    return Step(static_cast<Unk_1043ea0_Self1*>(self));
}

// 0x71010448a0 (its check: 0x7101044b60, 0x7101044bc0, 0x7101044c00,
// 0x7101044c30)
bool Unk_10448a0(void* self) {
    return Step(static_cast<Unk_1043ea0_Self2*>(self));
}
