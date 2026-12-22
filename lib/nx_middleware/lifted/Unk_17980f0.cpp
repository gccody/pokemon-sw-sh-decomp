// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_17980f0_Local38 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_17980f0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17980f0_Local38, field_4, 0x4);
struct Unk_17980f0_Local138 {
    u64 field_0;
    u8 _8[0xf8];
};
PKMN_OFFSET_ASSERT(Unk_17980f0_Local138, field_0, 0x0);
struct Unk_17980f0_Self {
    u64 _0[0x1];
    u8 field_8[0x38];
    u8 field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_17980f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17980f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17980f0_Self, field_41, 0x41);
struct Unk_17980f0_S0 {
    u64 _0[0x20];
};
struct Unk_179f8a0_Result {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    void* field_48;
    void* field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179f8a0_Result, field_58, 0x58);
struct Unk_24931e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    Unk_24931e0() {}
};
namespace nn { namespace util { void SNPrintf(char*, u64, const char*, ...); }}
u32 Unk_1799aa0(void*, void*);
u64 Unk_1799a20(void*, void*, u32);
void Unk_17b9040_call(void*, u64, u64, u64, u64, u64, u64, u32);
extern u64 Unk_27fd798;
extern u64 Unk_27fd788;

// 0x71017980f0
bool Unk_17980f0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_17980f0_Self* self = static_cast<Unk_17980f0_Self*>(a0);
    Unk_17980f0_Local38 l1;
    Unk_17980f0_Local138 l2;
    Unk_17980f0_S0 l0;
    nn::util::SNPrintf(reinterpret_cast<char*>(&l0), 0x100, "ArchiveShader-%s.bnsh", reinterpret_cast<const char*>(a3));
    l1.field_0 = 0x68736762;
    l1.field_4 = false;
    if (self->field_40 != 0x2e || self->field_41 != 0) {
        nn::util::SNPrintf(reinterpret_cast<char*>(&l2), 0xff, "%s/%s/%s", reinterpret_cast<const char*>(&self->field_40), reinterpret_cast<const char*>(&l1), reinterpret_cast<const char*>(&l0));
    } else {
        nn::util::SNPrintf(reinterpret_cast<char*>(&l2), 0xff, "%s/%s", reinterpret_cast<const char*>(&l1), reinterpret_cast<const char*>(&l0));
    }
    u32 r0 = Unk_1799aa0(self->field_8, &l2);
    if (r0 == static_cast<u32>(-1)) {
        return false;
    }
    l2.field_0 = 0;
    u64 r1 = Unk_1799a20(self->field_8, &l2, r0);
    if (r1 == 0) {
        return false;
    }
    Unk_17b9040_call(a1, a2, r1, 0, 0, 0, 0, 3);
    return true;
}

// 0x710179f8a0
void Unk_179f8a0() {
    Unk_179f8a0_Result* r0 = reinterpret_cast<Unk_179f8a0_Result* (*)(u64, u32, u64)>(Unk_27fd788)(0x60, 4, Unk_27fd798);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_24931e0;
    r0->field_10 = &r0->field_8;
    r0->field_18 = 0;
    r0->field_40 = 0;
    r0->field_48 = &r0->field_48;
    r0->field_30 = 0;
    r0->field_38 = 0;
    r0->field_50 = &r0->field_48;
    r0->field_58 = 0;
    r0->field_20 = 0;
    r0->field_28 = 0;
    r0->field_8 = &r0->field_8;
}
