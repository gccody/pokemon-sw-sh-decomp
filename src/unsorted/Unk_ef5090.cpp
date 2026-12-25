// Scope: common
//
// Gives an app's option bar what it calls. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_eb7390.h"

// The app's views, by their names.
class Unk_a7bb80_Views {
public:
    template <class T>
    T* Unk_a7bb80(const Unk_5cfaf0_Name& name);
};
extern template Unk_23f6118* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6118>(const Unk_5cfaf0_Name& name);
extern const Unk_5cfad0_Literal Unk_23f6100;

void Unk_1500ea0(void* self, void* bar);

// The callback's functions: what it calls, and what moves and copies what it
// holds.
struct Unk_ef7ba0;
struct Unk_ef7ba0_arg1;
struct Unk_ef7bb0;
struct Unk_ef7bb0_arg1;
__attribute__((visibility("hidden"))) void Unk_ef7ad0(void* self, u64 arg1, void* arg2);
__attribute__((visibility("hidden"))) void Unk_ef7b90_update();
__attribute__((visibility("hidden"))) void Unk_ef7ba0_set(const Unk_ef7ba0* self,
                                                          Unk_ef7ba0_arg1* other);
__attribute__((visibility("hidden"))) void Unk_ef7bb0_set(const Unk_ef7bb0* self,
                                                          Unk_ef7bb0_arg1* other);

struct Unk_ef5090_Self {
    u8 _0[0x60];
    Unk_a7bb80_Views* field_60;
    u8 _68[0x458];
    void* field_4c0;
    u8 _4c8[0x1c0];
    Unk_23f6118* field_688;
};
PKMN_OFFSET_ASSERT(Unk_ef5090_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef5090_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ef5090_Self, field_688, 0x688);
struct Unk_ef5090_Bar {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_ef5090_Bar, field_4c0, 0x4c0);

// The bar's callback: what it holds, and its functions.
class Unk_ef5090_Callable {
public:
    template <class A, class B, class C, class D>
    Unk_ef5090_Callable(void* self, A call, B destroy, C copy, D move) {
        *reinterpret_cast<void**>(&field_20) = self;
        u64* words = reinterpret_cast<u64*>(this);
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    ~Unk_ef5090_Callable() {
        if (void (*manager)(void*) = field_0.field_8) {
            field_0.field_18 = 0;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            manager(field_20);
        }
    }
    Unk_23f6118_Callable::Calls field_0;
    alignas(16) u8 field_20[0x60];
};

// 0x7100ef5090
void Unk_ef5090(void* a0) {
    Unk_ef5090_Self* self = static_cast<Unk_ef5090_Self*>(a0);
    self->field_688 = self->field_60->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    if (self->field_4c0 != nullptr) {
        if (void* bar = reinterpret_cast<Unk_ef5090_Bar*>(self->field_688)->field_4c0)
            Unk_1500ea0(self->field_4c0, bar);
    }
    self->field_688->Unk_eb76b0(reinterpret_cast<const Unk_23f6118_Callable&>(
        static_cast<const Unk_ef5090_Callable&>(Unk_ef5090_Callable(
            self, &Unk_ef7ad0, &Unk_ef7b90_update, &Unk_ef7ba0_set, &Unk_ef7bb0_set))));
}
