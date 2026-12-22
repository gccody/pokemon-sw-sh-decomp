// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_cb5ac0_Self {
    u8 _0[0x50];
    void* field_50;
    void* field_58;
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_cb5ac0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cb5ac0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cb5ac0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cb5ac0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cb5ac0_Self, field_78, 0x78);
struct Unk_cb5b70_Self_50;
struct Unk_cb5b70_Self {
    u8 _0[0x50];
    Unk_cb5b70_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_cb5b70_Self, field_50, 0x50);
struct Unk_cb5b70_Self_50_68;
struct Unk_cb5b70_Self_50 {
    u8 _0[0x68];
    Unk_cb5b70_Self_50_68* field_68;
    u8 _70[0x220];
    u8 field_290;
};
PKMN_OFFSET_ASSERT(Unk_cb5b70_Self_50, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cb5b70_Self_50, field_290, 0x290);
struct Unk_cb5b70_Self_50_68 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_cb5b70_Self_50_68, field_170, 0x170);
struct Unk_2399140 {
    ~Unk_2399140();
};
struct Unk_cb71b0_S0 {
    u8 _0[0x40];
    u64 field_40;
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_cb71b0_S0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cb71b0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cb71b0_S0, field_60, 0x60);
struct Unk_cb71b0_Self {
    u8 _0[0x1c0];
    s32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_cb71b0_Self, field_1c0, 0x1c0);
struct Unk_cb71b0_Arg3 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_cb71b0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cb71b0_Arg3, field_8, 0x8);
void Unk_cb6bc0(void*);
void* Unk_cb6390(void*);
bool Unk_cb6e60(void*);

// 0x7100cb5ac0
void* Unk_cb5ac0(void* a0) {
    Unk_cb5ac0_Self* self = static_cast<Unk_cb5ac0_Self*>(a0);
    void* p0 = self->field_50;
    if (p0 != nullptr) {
        Unk_cb6bc0(p0);
    }
    void* p1 = self->field_58;
    void* p2;
    if (p1 != nullptr) {
        void* r0 = Unk_cb6390(p1);
        p2 = r0;
    } else {
        p2 = p1;
    }
    self->field_60 = 0xcbf29ce484222645;
    self->field_70 = 0;
    self->field_78 = 0;
    return p2;
}

// 0x7100cb5b70
bool Unk_cb5b70(void* a0) {
    Unk_cb5b70_Self* self = static_cast<Unk_cb5b70_Self*>(a0);
    Unk_cb5b70_Self_50* p0 = self->field_50;
    if (p0 != nullptr && p0->field_290 != 0) {
        Unk_cb5b70_Self_50_68* p1 = p0->field_68;
        if (p1 != nullptr && p1->field_170 != 0 && !Unk_cb6e60(p0)) {
            return false;
        }
    }
    return true;
}

// 0x7100cb7110
void Unk_cb7110(void* a0) {
    static_cast<Unk_2399140*>(a0)->~Unk_2399140();
    operator delete(a0);
}

// 0x7100cb71b0
void Unk_cb71b0(void* a0, u64 a1, u64, void* a3, u64 a4) {
    Unk_cb71b0_Self* self = static_cast<Unk_cb71b0_Self*>(a0);
    Unk_cb71b0_Arg3* p3_ = static_cast<Unk_cb71b0_Arg3*>(a3);
    s32 v0 = self->field_1c0;
    if (static_cast<u32>(v0) > 7) {
        return;
    }
    Unk_cb71b0_S0* p0 =
        reinterpret_cast<Unk_cb71b0_S0*>(reinterpret_cast<u64>(self) + static_cast<u64>(v0) * 0x30);
    p0->field_48 = p3_->field_8;
    p0->field_40 = p3_->field_0;
    p0->field_60 = a4;
    ++self->field_1c0;
}
