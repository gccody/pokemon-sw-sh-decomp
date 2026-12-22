// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_236d838;
struct Unk_c49fc0_Self_0;
struct Unk_5e20_Path {
    void Unk_105b0();
    Unk_c49fc0_Self_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c49fc0_Self_0* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_28, 0x28);
struct Unk_c49fc0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c49fc0_Local28 {
    Unk_c49fc0_Local28() {}
    Unk_c49fc0_Local28(const Unk_c49fc0_Local28&);
    Unk_c49fc0_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c49fc0_Local28, field_0, 0x0);
struct Unk_c49fc0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
    u8 field_60[0x8];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_c49fc0_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c49fc0_Self_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c49fc0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c49fc0_Self_0, field_68, 0x68);
Unk_c49fc0_Local28 Unk_5cff50(Unk_236d838*, const char*);
Unk_c49fc0_Self_0* Unk_5e6770();
extern void* Unk_24ba100;
extern u64 Unk_1b14200;
extern u64 Unk_236d888;

// 0x7100c49fc0
void Unk_c49fc0(void* a0, void* a1, u32 a2) {
    u8** p1_ = static_cast<u8**>(a1);
    u8* p0 = *p1_;
    static_cast<Unk_5e20_Path*>(a0)->field_0 = nullptr;
    if (*p0 != 0) {
        Unk_c49fc0_Local28 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p0));
        Unk_c49fc0_Self_0* p1 = static_cast<Unk_5e20_Path*>(a0)->field_0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c49fc0_Self_0_48*>(&p1->field_48)->vf3();
            static_cast<Unk_5e20_Path*>(a0)->field_0 = nullptr;
        }
        static_cast<Unk_5e20_Path*>(a0)->field_0 = l0.field_0;
    } else {
        Unk_c49fc0_Self_0* r0 = Unk_5e6770();
        if (r0 != nullptr) {
            reinterpret_cast<Unk_c49fc0_Self_0_48*>(&r0->field_48)->vf2();
        }
        Unk_c49fc0_Self_0* p2 = static_cast<Unk_5e20_Path*>(a0)->field_0;
        static_cast<Unk_5e20_Path*>(a0)->field_0 = r0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c49fc0_Self_0_48*>(&p2->field_48)->vf3();
        }
    }
    u64 v0 = *(static_cast<Unk_5e20_Path*>(a0)->field_0 == nullptr
                   ? &Unk_1b14200
                   : reinterpret_cast<u64*>(static_cast<Unk_5e20_Path*>(a0)->field_0->field_58));
    Unk_c49fc0_Self_0* p3 = static_cast<Unk_5e20_Path*>(a0)->field_0;
    u64 v1 = *(p3 == nullptr ? &Unk_236d888 : reinterpret_cast<u64*>(p3->field_60));
    u64 v3;
    if (p3 != nullptr) {
        u64 v2 = p3->field_68;
        v3 = v2;
    } else {
        v3 = 0;
    }
    static_cast<Unk_5e20_Path*>(a0)->field_10 = v1;
    static_cast<Unk_5e20_Path*>(a0)->field_20 = nullptr;
    static_cast<Unk_5e20_Path*>(a0)->field_8 = v0;
    static_cast<Unk_5e20_Path*>(a0)->field_18 = v3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c49fc0_Self_0_48*>(&p3->field_48)->vf2();
    }
    Unk_c49fc0_Self_0* p4 = static_cast<Unk_5e20_Path*>(a0)->field_20;
    static_cast<Unk_5e20_Path*>(a0)->field_20 = p3;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c49fc0_Self_0_48*>(&p4->field_48)->vf3();
    }
    static_cast<Unk_5e20_Path*>(a0)->field_28 = a2;
    static_cast<Unk_5e20_Path*>(a0)->Unk_105b0();
}
