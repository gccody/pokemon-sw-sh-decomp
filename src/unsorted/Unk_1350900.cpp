// Scope: common

// How many of a box's 30 slots, or of all boxes', hold something: read one after the other with one
// object. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// 0xb8 bytes; its constructor is 0x710076f440.
class Unk_23a7aa8 : public Unk_239a418 {
public:
    explicit Unk_23a7aa8(Unk_239a418_Allocator* allocator);

    u8 _60[0x58];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

struct Unk_762d50;
bool Unk_762d50_call(const Unk_762d50*);
bool Unk_767950(void*, u32);
void Unk_76f7e0(void*, void*);
u32 Unk_1354700(u64);

using Unk_1350900_Ref = Unk_239a418_Ref<Unk_23a7aa8>;

// The boxes and their slots.
struct Unk_1350900_Slot {
    u8 _0[0x158];
};
struct Unk_1350900_Box {
    Unk_1350900_Slot field_0[30];
};
struct Unk_1350900_Boxes {
    u8 _0[0x60];
    Unk_1350900_Box field_60[32];
};

// `object` with what a slot holds.
inline Unk_1350900_Ref Unk_1350900_Load(Unk_1350900_Boxes* self,
                                        u32 box,
                                        u32 slot,
                                        Unk_1350900_Ref object) {
    Unk_1350900_Ref result =
        object.m_ptr != nullptr ? Unk_1350900_Ref(object.m_ptr) : Unk_1350900_Ref();
    if (box >= 32)
        return result;
    Unk_76f7e0(result.m_ptr, &self->field_60[box].field_0[slot]);
    return result;
}

inline u32 Unk_1350900_Counts(Unk_1350900_Boxes* self,
                              u32 box,
                              u32 slot,
                              const Unk_1350900_Ref& object,
                              bool all) {
    Unk_1350900_Ref item = Unk_1350900_Load(self, box, slot, object);
    if (Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(item.m_ptr)) ||
        (!all && Unk_767950(item.m_ptr, 2)))
        return 0;
    return 1;
}

// 0x7101350900
u32 Unk_1350900(u64 a0, u32 box, void* a2, bool all) {
    const Unk_1350900_Ref& object = *static_cast<const Unk_1350900_Ref*>(a2);
    Unk_1350900_Boxes* self = reinterpret_cast<Unk_1350900_Boxes*>(a0);
    u32 count = 0;
    for (u32 slot = 0; slot < 30; ++slot) {
        count += Unk_1350900_Counts(self, box, slot, object, all);
    }
    return count;
}

// An argument that is passed by value, as the callee's placeholder type takes it.
template <class T>
inline void* Unk_ByValue(T argument) {
    return &argument;
}

struct Unk_1350ab0_Self {
    u8 _0[0x50a60];
    u64 field_50a60;
};
PKMN_OFFSET_ASSERT(Unk_1350ab0_Self, field_50a60, 0x50a60);

inline Unk_1350900_Ref Unk_1350ab0_Make(Unk_239a418_Allocator* allocator) {
    return Unk_1350900_Ref(Unk_New().Create<Unk_23a7aa8>(allocator, allocator));
}

inline Unk_1350900_Ref Unk_1350ab0_Copy(const Unk_1350900_Ref& other) {
    Unk_1350900_Ref result(other.m_ptr);
    return result;
}

inline u32 Unk_1350ab0_Count(Unk_1350ab0_Self* self, Unk_1350900_Ref object, bool all) {
    if (self->field_50a60 == 0)
        return 0;
    u32 total = 0;
    for (u32 box = 0; box < Unk_1354700(self->field_50a60); ++box)
        total += Unk_1350900(reinterpret_cast<u64>(self), box,
                             Unk_ByValue(Unk_1350ab0_Copy(object)), all);
    return total;
}

// 0x7101350ab0
u32 Unk_1350ab0(void* a0, void* allocator, bool all) {
    Unk_1350ab0_Self* self = static_cast<Unk_1350ab0_Self*>(a0);
    Unk_1350900_Ref made = Unk_1350ab0_Make(static_cast<Unk_239a418_Allocator*>(allocator));
    return Unk_1350ab0_Count(self, Unk_1350900_Ref(made.m_ptr), all);
}

// 0x7101350e00
u32 Unk_1350e00(void* a0, void* object) {
    Unk_1350ab0_Self* self = static_cast<Unk_1350ab0_Self*>(a0);
    if (self->field_50a60 == 0)
        return 0;
    const u32 all = Unk_1354700(self->field_50a60) * 30;
    return all - Unk_1350ab0_Count(
                     self, Unk_1350900_Ref(static_cast<Unk_1350900_Ref*>(object)->m_ptr), true);
}

u32 Unk_13533f0(void*);
void Unk_13546e0(void*, u32);

// 0x7101351670
u32 Unk_1351670(void* a0, void* a1) {
    Unk_1350ab0_Self* self = static_cast<Unk_1350ab0_Self*>(a0);
    const Unk_1350900_Ref& object = *static_cast<const Unk_1350900_Ref*>(a1);
    if (self->field_50a60 == 0)
        return 32;
    const u32 open = Unk_13533f0(reinterpret_cast<void*>(self->field_50a60));
    if (open > 30)
        return open;
    u32 box = 0;
    for (; box < 32; ++box) {
        if (Unk_1350900(reinterpret_cast<u64>(self), box, Unk_ByValue(object), true) == 0)
            break;
    }
    if (box >= open) {
        if (box >= 24)
            Unk_13546e0(reinterpret_cast<void*>(self->field_50a60), 32);
        else if (box >= 16)
            Unk_13546e0(reinterpret_cast<void*>(self->field_50a60), 24);
        else
            Unk_13546e0(reinterpret_cast<void*>(self->field_50a60), 16);
    }
    return Unk_13533f0(reinterpret_cast<void*>(self->field_50a60));
}

void Unk_7628f0(void* pokemon);
void Unk_76f7d0(void*, void*);

// A slot into `object`, and back.
inline void Unk_13518e0_Read(Unk_1350900_Slot& self, Unk_1350900_Ref object) {
    Unk_76f7e0(object.m_ptr, &self);
}
inline void Unk_13518e0_Write(Unk_1350900_Slot& self, Unk_1350900_Ref object) {
    Unk_76f7d0(object.m_ptr, &self);
}

// Heals what's in the boxes, eggs aside.
// NON_MATCHING: only the declarations: 0x710076f7e0, 0x710076f7d0, 0x7100767950 and 0x71007628f0
// take an Unk_23a7aa8*, not a void* (each is declared so in many files). With them so it matches.
// 0x71013518e0
void Unk_13518e0(u64 a0, void* allocator) {
    Unk_1350900_Boxes* self = reinterpret_cast<Unk_1350900_Boxes*>(a0);
    Unk_1350900_Ref object = Unk_1350ab0_Make(static_cast<Unk_239a418_Allocator*>(allocator));
    for (u32 box = 0; box < 32; ++box) {
        for (u32 slot = 0; slot < 30; ++slot) {
            Unk_13518e0_Read(self->field_60[box].field_0[slot], object);
            if (Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(object.m_ptr)) ||
                Unk_767950(object.m_ptr, 2))
                continue;
            Unk_7628f0(object.m_ptr);
            Unk_13518e0_Write(self->field_60[box].field_0[slot], object);
        }
    }
}
