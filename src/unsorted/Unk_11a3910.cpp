// Scope: common
// An entry's function of the class whose others are in
// src/contents/pokecamp/source/Unk_1192fc0.cpp: the entry to go on to by the state at +0xa4, or by
// the kind at +0xac. Placeholder names: rename once the class is known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_11a3910_Self {
    u8 _0[0xa4];
    u32 field_a4;
    u8 _a8[4];
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_11a3910_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_11a3910_Self, field_ac, 0xac);

extern const u32 Unk_1f2ee50[];
extern const Unk_1f2da68_Value Unk_1f2da78;
extern const Unk_5cfad0_Literal Unk_241d278[];

struct Unk_113ea00;
bool Unk_113ea00_check(const Unk_113ea00* self);
Unk_1f2da68_Value Unk_11a3c10(void* a0, u32 a1);
bool Unk_116cd90(void*, u64);

inline Unk_5cfad0_Literal Unk_11a3910_NameOf(u32 index) {
    Unk_5cfad0_Literal name;
    name.field_0 = Unk_241d278[index].field_0;
    name.field_8 = Unk_241d278[index].field_8;
    name.field_10 = Unk_241d278[index].field_10;
    return name;
}

inline u32 Unk_11a3910_KindOf(u32 index) {
    const u32 kind = Unk_1f2ee50[index];
    return index < 0x3e ? kind + 1 : 0;
}

inline Unk_1f2da68_Value Unk_11a3910_KeyOf(u32 kind) {
    switch (kind) {
        case 1:
            return {0x700c23cb6f47e15b, 0};
        case 2:
            return {0xa9f427d82acb43f3, 0};
        case 3:
            return {0x59cc2dcbc8e6af53, 0};
        default:
            return Unk_1f2da78;
    }
}

template <class T>
inline void* Unk_AddressOf(T&& value) {
    return &value;
}

// 0x71011a3910
Unk_1f2da68_Value Unk_11a3910(void* a0) {
    Unk_11a3910_Self* self = static_cast<Unk_11a3910_Self*>(a0);
    Unk_1f2da68_Value next = Unk_11a3c10(a0, Unk_11a3910_KindOf(self->field_a4));
    if (Unk_113ea00_check(reinterpret_cast<const Unk_113ea00*>(&next)))
        return next;
    {
        void* part = Unk_11971b0(static_cast<Unk_241b640*>(a0));
        const Unk_5cfaf0_Name name = Unk_11a3910_NameOf(self->field_a4).Unk_5cfad0();
        Unk_116cd90(part, reinterpret_cast<u64>(&name));
    }
    const u32 kind = self->field_ac;
    self->field_ac = 0;
    next = Unk_11a3910_KeyOf(kind);
    return next;
}
