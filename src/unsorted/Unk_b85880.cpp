// Scope: common
#include <types.h>
struct Unk_b85880_S0 {
    u64 _0[0xe];
    u8 field_70;
    u8 _71[0x7];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_b85880_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b85880_S0, field_78, 0x78);
struct Unk_b85880_Self_80 {
    u64 _0[0x6a];
    u64 field_350;
};
PKMN_OFFSET_ASSERT(Unk_b85880_Self_80, field_350, 0x350);
struct Unk_b85880_Arg1 {
    u8 _0[0x21];
    u8 field_21;
    u8 _22[0x6];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b85880_Arg1, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_b85880_Arg1, field_28, 0x28);
struct Unk_b85880_Self {
    u64 _0[0x10];
    Unk_b85880_Self_80* field_80;
    u8 _88[0x38];
    void* field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_b85880_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b85880_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b85880_Self, field_c8, 0xc8);
struct Unk_cfa610_Model;
struct Unk_5cfaf0_Name;
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);
void Unk_b848c0(void*, void*, void*);
void Unk_b843f0(void*);
void Unk_794040(void*, void*);

// 0x7100b85880
void Unk_b85880(void* a0, void* a1) {
    Unk_b85880_Self* self = static_cast<Unk_b85880_Self*>(a0);
    Unk_b85880_Arg1* p1_ = static_cast<Unk_b85880_Arg1*>(a1);
    s32 r0 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(self->field_80->field_350),
                        *reinterpret_cast<const Unk_5cfaf0_Name*>(p1_->field_28));
    if (r0 < 0) {
        return;
    }
    void* p0 = self->field_c0;
    s64 v0 = static_cast<s64>(r0);
    if (static_cast<u64>(static_cast<s64>(self->field_c8 - reinterpret_cast<u64>(p0)) >> 3) <=
        static_cast<u64>(v0)) {
        return;
    }
    Unk_b85880_S0* p1 = reinterpret_cast<Unk_b85880_S0*>(static_cast<u64*>(p0)[v0]);
    if (p1 == nullptr) {
        return;
    }
    Unk_b848c0(self, p1->field_78, p1_);
    p1->field_70 = p1_->field_21;
    Unk_b843f0(p1);
    Unk_794040(p1->field_78, p1_);
}
