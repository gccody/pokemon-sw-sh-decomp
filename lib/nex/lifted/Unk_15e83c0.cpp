// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15c42a0;
struct Unk_15c42b0;
namespace nn { namespace nex { struct EncryptionAlgorithm; } }
namespace nn { namespace nex { struct Key; } }
struct nn::nex::Key {
    void operator=(const nn::nex::Key&);
    ~Key();
};
struct Unk_244fb08 {
    Unk_244fb08(void*);
    Unk_244fb08() {}
    u64 _0[0x5];
};
struct nn::nex::EncryptionAlgorithm {
    void Unk_15c6bc0(const nn::nex::Key&);
};
struct Unk_15e83c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u16);
    nn::nex::EncryptionAlgorithm** field_8;
    u8 _10[0x10];
    nn::nex::EncryptionAlgorithm** field_20;
    u8 _28[0x18];
    u8 field_40[0x78];
    u8 field_b8;
    u8 _b9[0x1];
    u16 field_ba;
};
PKMN_OFFSET_ASSERT(Unk_15e83c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e83c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15e83c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15e83c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_15e83c0_Self, field_ba, 0xba);
struct Unk_15e96f0_Self {
    u64 _0[0xc];
    void* field_60;
    u16 field_68;
    bool field_6a;
};
PKMN_OFFSET_ASSERT(Unk_15e96f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15e96f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15e96f0_Self, field_6a, 0x6a);
struct Unk_15b9340_Result {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_4, 0x4);
void* Unk_15c42a0_get(const Unk_15c42a0*);
u64 Unk_15c42b0_get(const Unk_15c42b0*);
void Unk_15b9390(u64);
extern "C" unsigned long strlen(const char*);
Unk_15b9340_Result* Unk_15b9340(u64);
extern "C" char* strncpy(char*, const char*, unsigned long);

// 0x71015e83c0
void Unk_15e83c0(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_15e83c0_Self* self = static_cast<Unk_15e83c0_Self*>(a0);
    *reinterpret_cast<nn::nex::Key*>(self->field_40) = *static_cast<nn::nex::Key*>(a1);
    Unk_244fb08 l0(a1);
    void* r0 = Unk_15c42a0_get(reinterpret_cast<const Unk_15c42a0*>(&l0));
    u64 v0 = Unk_15c42b0_get(static_cast<const Unk_15c42b0*>(a1)) >> 1;
    static_cast<u8*>(r0)[v0] = static_cast<u8*>(r0)[v0] + a2;
    Unk_244fb08 l1(a1);
    void* r1 = Unk_15c42a0_get(reinterpret_cast<const Unk_15c42a0*>(&l1));
    u64 v1 = Unk_15c42b0_get(static_cast<const Unk_15c42b0*>(a1)) >> 1;
    static_cast<u8*>(r1)[v1] = static_cast<u8*>(r1)[v1] + a3;
    (*self->field_8)->Unk_15c6bc0(*reinterpret_cast<nn::nex::Key*>(&l0));
    (*self->field_20)->Unk_15c6bc0(*reinterpret_cast<nn::nex::Key*>(&l1));
    u16 v2 = self->field_ba;
    self->field_b8 = 1;
    if (v2 >= 2) {
        self->vf8(v2);
    }
    reinterpret_cast<nn::nex::Key*>(&l1)->~Key();
    reinterpret_cast<nn::nex::Key*>(&l0)->~Key();
}

// 0x71015e96f0
void Unk_15e96f0(void* a0, void* a1) {
    Unk_15e96f0_Self* self = static_cast<Unk_15e96f0_Self*>(a0);
    void* p0 = self->field_60;
    if (p0 != nullptr) {
        Unk_15b9390(reinterpret_cast<u64>(static_cast<u8*>(p0) - 0x4));
        self->field_60 = nullptr;
        *reinterpret_cast<bool*>(reinterpret_cast<u8*>(self) + 0x69) = false;
    }
    if (a1 == nullptr) {
        return;
    }
    u64 r0 = strlen(static_cast<const char*>(a1));
    u64 v0 = r0 + 1;
    Unk_15b9340_Result* r1 = Unk_15b9340(r0 + 5);
    r1->field_0 = static_cast<u32>(v0);
    self->field_60 = r1->field_4;
    strncpy(reinterpret_cast<char*>(r1->field_4), static_cast<const char*>(a1), v0);
    static_cast<u8*>(self->field_60)[r0] = 0;
    self->field_68 = 0x100;
    self->field_6a = false;
}
