// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5c6450;
struct Unk_eadc10_Self {
    u8 _0[0x50];
    u64 field_50;
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_eadc10_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_eadc10_Self, field_58, 0x58);
struct Unk_eadcd0_Self {
    u8 _0[0x64];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_eadcd0_Self, field_64, 0x64);
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_200;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1b8];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0x40];
    Unk_24ba4e0_Data_0_200* field_200;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_200, 0x200);
struct Unk_24ba4e0_Data_0_1b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eaf360_Self_0 {
    u8 _0[0x100];
    u8 field_100;
};
PKMN_OFFSET_ASSERT(Unk_eaf360_Self_0, field_100, 0x100);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_200 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_200, field_48, 0x48);
namespace nn {
namespace time {
bool IsInitialized();
}
}  // namespace nn
namespace nn {
namespace time {
void Initialize();
}
}  // namespace nn
u64 Unk_5c63d0();
u64 Unk_5c6450_getField0(const Unk_5c6450*);
void Unk_135a4b0(void*, u64, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u64 Unk_27e0a78;
bool Unk_1362010(u64);
void Unk_1362090(void*);
void Unk_1361f40(void*);
void Unk_eae960();
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100eadc10
void Unk_eadc10(void* a0) {
    Unk_eadc10_Self* self = static_cast<Unk_eadc10_Self*>(a0);
    if (!nn::time::IsInitialized()) {
        nn::time::Initialize();
    }
    u64 l0;
    l0 = Unk_5c63d0();
    self->field_50 = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&l0));
    self->field_58 = 1;
}

// 0x7100eadcd0
u64 Unk_eadcd0(void* a0) {
    Unk_eadcd0_Self* self = static_cast<Unk_eadcd0_Self*>(a0);
    u64 v0 =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + (self->field_64 == 1 ? 0x68 : 0x50));
    return v0;
}

// 0x7100eae240
void Unk_eae240(void*, void*) {
    Unk_24ba4e0_Data_0_1b8* p0 = Unk_24ba4e0->field_1b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p0->field_48)->vf2();
        Unk_135a4b0(p0, Unk_27e0a78, 0);
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_135a4b0(nullptr, Unk_27e0a78, 0);
}

// 0x7100eaf360
void Unk_eaf360(void* a0) {
    Unk_eaf360_Self_0** self = static_cast<Unk_eaf360_Self_0**>(a0);
    Unk_eaf360_Self_0* p0 = *self;
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_200* p2 = Unk_24ba4e0->field_200;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_200_48*>(&p2->field_48)->vf2();
    }
    if (Unk_1362010(reinterpret_cast<u64>(p2))) {
        Unk_1362090(p2);
        Unk_1361f40(p2);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
            Unk_eae960();
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
        } else {
            Unk_eae960();
        }
        p0->field_100 = 1;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_200_48*>(&p2->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
}
