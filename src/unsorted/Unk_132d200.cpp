// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"

class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_67d450(Unk_239a418* object, u64* key, Unk_239a418* arg);

struct Unk_132d200_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    void* field_18;
    u64 field_20;
    u8 _28[0x10];
    u32 field_38;
    u8 _3c[0xc];
    void* field_48;
    void* field_50;
    void* field_58;
    u8 _60[0x1b0];
    u8 field_210;
};
PKMN_OFFSET_ASSERT(Unk_132d200_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_132d200_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_132d200_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_132d200_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_132d200_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_132d200_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_132d200_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_132d200_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_132d200_Self, field_210, 0x210);
void Unk_132cec0(void*, bool, bool, bool, u32, void*, void*, void*);

// What's given is a temporary.
inline u64* Unk_KeyOf(u64&& key) {
    return &key;
}
static inline void Unk_132d200_Send(Unk_239a418_Ref<Unk_239a418> target, u64* key, void* arg) {
    Unk_67d450(target.m_ptr, key, static_cast<Unk_239a418*>(arg));
}

// 0x710132d080
void Unk_132d080(void* a0, u32 a1, void* a2, void* a3, void* a4) {
    Unk_132d200_Self* self = static_cast<Unk_132d200_Self*>(a0);
    if (self->field_210 != 0)
        return;
    {
        Unk_239a418_Ref<Unk_e7eb10_Object> owner = Unk_e7eb10(self->field_20, 0);
        Unk_132d200_Send(owner.m_ptr->field_60, Unk_KeyOf(0x5bc320fa6f7520ee), self->field_8);
    }
    {
        Unk_239a418_Ref<Unk_e7eb10_Object> owner = Unk_e7eb10(self->field_20, 0);
        Unk_132d200_Send(owner.m_ptr->field_60, Unk_KeyOf(0x5bc31ffa6f751f3b), self->field_10);
    }
    self->field_48 = self->field_8;
    self->field_50 = self->field_10;
    self->field_58 = nullptr;
    self->field_38 = 0;
    Unk_132cec0(self, true, true, false, a1, a2, a3, a4);
}

// 0x710132d200
void Unk_132d200(void* a0, u32 a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7) {
    Unk_132d200_Self* self = static_cast<Unk_132d200_Self*>(a0);
    if (self->field_210 != 0) {
        return;
    }
    Unk_132d200_Send(Unk_e7eb10(self->field_20, a1).m_ptr->field_60, static_cast<u64*>(a3),
                     self->field_8);
    Unk_132d200_Send(Unk_e7eb10(self->field_20, a1).m_ptr->field_60, static_cast<u64*>(a4),
                     self->field_10);
    Unk_132d200_Send(Unk_e7eb10(self->field_20, a1).m_ptr->field_60, static_cast<u64*>(a5),
                     self->field_18);
    self->field_48 = self->field_8;
    self->field_50 = self->field_10;
    self->field_58 = self->field_18;
    self->field_38 = 0;
    Unk_132cec0(self, true, true, false, a1, a2, a6, a7);
}
