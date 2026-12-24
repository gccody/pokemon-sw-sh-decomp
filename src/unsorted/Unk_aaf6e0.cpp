// Scope: common
#include <string.h>
#include <types.h>
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_aaf6e0_Self_58;
struct Unk_aaf6e0_Arg2;
struct Unk_aaf6e0_Self {
    u64 _0[0xb];
    Unk_aaf6e0_Self_58* field_58;
    Unk_aaf6e0_Arg2* field_60;
    u8 _68[0x600];
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u64 field_680;
    u64 field_688;
};
PKMN_OFFSET_ASSERT(Unk_aaf6e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_aaf6e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_aaf6e0_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_aaf6e0_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_aaf6e0_Self, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_aaf6e0_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_aaf6e0_Self, field_688, 0x688);
struct Unk_aaf6e0_S1 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_aaf6e0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_aaf6e0_S1, field_70, 0x70);
struct Unk_aaf6e0_S2 {
    u8 _0[0x3c1];
    bool field_3c1;
};
PKMN_OFFSET_ASSERT(Unk_aaf6e0_S2, field_3c1, 0x3c1);
struct Unk_aaf6e0_Arg2 {
    u64 _0[0x2eb4];
    u8 field_175a0[0x3c1];
    u8 field_17961;
};
PKMN_OFFSET_ASSERT(Unk_aaf6e0_Arg2, field_175a0, 0x175a0);
PKMN_OFFSET_ASSERT(Unk_aaf6e0_Arg2, field_17961, 0x17961);
struct Unk_aaf6e0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aaf6e0_Self_58, field_48, 0x48);
struct Unk_aaf6e0_S0 {
    u64 _0[0x8];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ba7b0(void*, u64, u64, u32);
u64 Unk_8f3180(void*, void*);

struct Unk_aaf6e0_Item {
    u8 _0[0x3c1];
    bool field_3c1;
    u8 _3c2[0xe];
};
struct Unk_aaf6e0_Names {
    u64 field_0;
    u64 field_8;
};
struct Unk_aaf6e0_This {
    u8 _0[0x58];
    Unk_aaf6e0_Self_58* field_58;
    Unk_aaf6e0_Item* field_60;
    Unk_aaf6e0_Names field_68[0x62];
    u64 field_688;
};
// 0x7100aaf6e0
void Unk_aaf6e0(void* a0, void* a1, void* a2, u64 a3) {
    Unk_aaf6e0_This* self = static_cast<Unk_aaf6e0_This*>(a0);
    Unk_Share(self->field_58, *static_cast<Unk_aaf6e0_Self_58**>(a1));
    self->field_60 = static_cast<Unk_aaf6e0_Item*>(a2);
    char name[0x40] = {};
    for (u32 i = 0; i < 0x60; ++i) {
        snprintf(name, sizeof(name), "pane_L_icon_poke_box_%02d_N_icon_item_00", i);
        u64 v1 = Unk_Hash(name);
        Unk_aaf6e0_S1* p2 =
            reinterpret_cast<Unk_aaf6e0_S1*>(reinterpret_cast<Unk_Stride<0x10>*>(self) + i);
        p2->field_68 = v1;
        snprintf(name, sizeof(name), "pane_L_icon_poke_box_%02d_P_icon_item_00", i);
        u64 v2 = Unk_Hash(name);
        p2->field_70 = v2;
    }
    self->field_68[0x60].field_0 = 0x7f9b81d666fd2b00;
    self->field_68[0x60].field_8 = 0xa8e3638213f2cf52;
    self->field_688 = 0x31482e9d6e0e2a5a;
    self->field_68[0x61].field_0 = 0x74a6b3e6421f0dfb;
    self->field_68[0x61].field_8 = 0x74a6b3e6421f0dfb;
    for (u32 i = 0; i < 0x62; ++i) {
        Unk_14ba7b0(&self->field_60[i], a3, Unk_8f3180(self->field_58, &self->field_68[i].field_8),
                    0);
        self->field_60[i].field_3c1 = true;
    }
    Unk_14ba7b0(&self->field_60[0x62], a3, Unk_8f3180(self->field_58, &self->field_688), 0);
    self->field_60[0x62].field_3c1 = true;
}
