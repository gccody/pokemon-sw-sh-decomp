// Scope: common
// A UI state shows its text in a list and, unless it is at the last steps,
// gives a pane what runs when it is chosen.
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"

struct Unk_12d5c60;
struct Unk_12d5c90;
struct Unk_12d5c90_arg1;
struct Unk_12d5ca0;
struct Unk_12d5ca0_arg1;
struct Unk_2444f50;

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

struct Unk_12d4200_Owner {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};

struct Unk_12d4200_Scene {
    u8 _0[0xb0];
    u64 field_b0;
};

struct Unk_12d4200_Text : Unk_239a418 {
    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};

struct Unk_12d4200_Node : Unk_239a418 {
    u8 _60[0x48];
    u64 field_a8;
    u8 _b0[0x80];
    Unk_add740_Callable field_130;
};
PKMN_OFFSET_ASSERT(Unk_12d4200_Node, field_130, 0x130);

inline bool Unk_12d4200_IsLast(u32 value) {
    return value == 4 || value == 5;
}

struct Unk_12d4200_Self {
    u8 _0[0x60];
    Unk_12d4200_Scene* field_60;
    u8 _68[0x248];
    Unk_239a418_Ref<Unk_12d4200_Text> field_2b0;
    u8 _2b8[0x320];
    Unk_2444f50* field_5d8;
    Unk_12d4200_Node* field_5e0;
    u32* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_12d4200_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12d4200_Self, field_5d8, 0x5d8);
void Unk_14ea9a0(Unk_2444f50*, u32);
Unk_239a418_Ref<Unk_239a418> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);
void Unk_12d5c60_call(const Unk_12d5c60*) __attribute__((visibility("hidden")));
void Unk_12d5c80_update() __attribute__((visibility("hidden")));
void Unk_12d5c90_set(const Unk_12d5c90*, Unk_12d5c90_arg1*) __attribute__((visibility("hidden")));
void Unk_12d5ca0_set(const Unk_12d5ca0*, Unk_12d5ca0_arg1*) __attribute__((visibility("hidden")));

// 0x71012d4200
void Unk_12d4200(void* a0) {
    Unk_12d4200_Self* self = static_cast<Unk_12d4200_Self*>(a0);
    for (u32 i = 0; i < 5; ++i)
        Unk_14ea9a0(self->field_5d8, i);
    Unk_239a418_Ref<Unk_239a418> text =
        Unk_239a418_Ref<Unk_12d4200_Text>(self->field_2b0).m_ptr->field_2e8;
    Unk_239a418_Ref<Unk_239a418> data =
        reinterpret_cast<const Unk_12d4200_Owner*>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
            ->field_60;
    Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0xe3458eb964977714)), text.m_ptr);
    Unk_14ea4f0(self->field_5d8, 0, 1, text);
    if (!Unk_12d4200_IsLast(*self->field_5e8)) {
        Unk_add740_Callable callback;
        void* storage = callback.field_20;
        Unk_add740_Callable& slot = self->field_5e0->field_130;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        callback.Unk_Hold(storage, a0, Unk_12d5c60_call, Unk_12d5c80_update, Unk_12d5c90_set,
                          Unk_12d5ca0_set);
        slot.Unk_Replace(old, callback);
        self->field_5e0->field_a8 = 0x400000000;
    }
}
