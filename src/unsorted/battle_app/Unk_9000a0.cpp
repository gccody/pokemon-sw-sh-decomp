// Scope: common
//
// Sets four callables of a view of the battle's app, each of which starts one of its animations.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_add740_Callable.h"

struct Unk_9000a0_Self {
    u8 _0[0x5e0];
    Unk_add740_Callable field_5e0;
    Unk_add740_Callable field_660;
    u8 _6e0[0x10];
    Unk_add740_Callable field_6f0;
    Unk_add740_Callable field_770;
};
PKMN_OFFSET_ASSERT(Unk_9000a0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_9000a0_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_9000a0_Self, field_770, 0x770);

struct Unk_901020;
struct Unk_901020_arg1;
struct Unk_901030;
struct Unk_901030_arg1;
void Unk_900ff0(void* a0) __attribute__((visibility("hidden")));
void Unk_901010_update() __attribute__((visibility("hidden")));
void Unk_901020_set(const Unk_901020* self, Unk_901020_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_901030_set(const Unk_901030* self, Unk_901030_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_901070;
struct Unk_901070_arg1;
struct Unk_901080;
struct Unk_901080_arg1;
void Unk_901040(void* a0) __attribute__((visibility("hidden")));
void Unk_901060_update() __attribute__((visibility("hidden")));
void Unk_901070_set(const Unk_901070* self, Unk_901070_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_901080_set(const Unk_901080* self, Unk_901080_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_9010c0;
struct Unk_9010c0_arg1;
struct Unk_9010d0;
struct Unk_9010d0_arg1;
void Unk_901090(void* a0) __attribute__((visibility("hidden")));
void Unk_9010b0_update() __attribute__((visibility("hidden")));
void Unk_9010c0_set(const Unk_9010c0* self, Unk_9010c0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_9010d0_set(const Unk_9010d0* self, Unk_9010d0_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_901110;
struct Unk_901110_arg1;
struct Unk_901120;
struct Unk_901120_arg1;
void Unk_9010e0(void* a0) __attribute__((visibility("hidden")));
void Unk_901100_update() __attribute__((visibility("hidden")));
void Unk_901110_set(const Unk_901110* self, Unk_901110_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_901120_set(const Unk_901120* self, Unk_901120_arg1* value)
    __attribute__((visibility("hidden")));

using Unk_9000a0_Words = Unk_add740_Callable::Words;
// Lets go of what a callable holds: its storage, for what comes next.
inline void* Unk_9000a0_Vacate(Unk_add740_Callable& field) {
    if (Unk_add740_Callable::Dispose dispose = field.field_0.field_8) {
        *reinterpret_cast<Unk_9000a0_Words*>(&field) = Unk_9000a0_Words();
        dispose(field.field_20);
        return field.field_20;
    }
    return field.field_20;
}
inline void Unk_9000a0_Set(Unk_add740_Callable& field, Unk_add740_Callable callable) {
    void* storage = Unk_9000a0_Vacate(field);
    if (callable.field_0.field_10) {
        callable.field_0.field_10(callable.field_20, storage);
        field.field_0 = callable.field_0;
    }
}
template <class T, class A, class B, class C, class D>
inline void Unk_9000a0_Hold(Unk_add740_Callable& field,
                            T* captured,
                            A invoke,
                            B dispose,
                            C copy,
                            D move) {
    ::new (Unk_9000a0_Vacate(field)) T*(captured);
    *reinterpret_cast<Unk_9000a0_Words*>(&field) =
        Unk_9000a0_Words{{reinterpret_cast<u64>(invoke), reinterpret_cast<u64>(dispose),
                          reinterpret_cast<u64>(copy), reinterpret_cast<u64>(move)}};
}

// 0x71009000a0
// NON_MATCHING: the callables' addresses aren't kept in registers here, and are in the original.
void Unk_9000a0(Unk_9000a0_Self* self) {
    Unk_9000a0_Hold(self->field_5e0, self, Unk_900ff0, Unk_901010_update, Unk_901020_set,
                    Unk_901030_set);
    Unk_9000a0_Hold(self->field_660, self, Unk_901040, Unk_901060_update, Unk_901070_set,
                    Unk_901080_set);
    Unk_9000a0_Set(self->field_6f0, Unk_add740_Callable::Unk_Of(self, Unk_901090, Unk_9010b0_update,
                                                                Unk_9010c0_set, Unk_9010d0_set));
    Unk_9000a0_Set(self->field_770, Unk_add740_Callable::Unk_Of(self, Unk_9010e0, Unk_901100_update,
                                                                Unk_901110_set, Unk_901120_set));
}
