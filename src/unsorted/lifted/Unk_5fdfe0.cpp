// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1789c10_MemoryPool;
struct Unk_1790b60_Texture;
struct Unk_1790de0;
struct Unk_1791080_Device;
struct Unk_5fdfe0_Self_60;
struct Unk_5fdfe0_Self_78;
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u64 field_58;
    Unk_5fdfe0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    Unk_5fdfe0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239b130, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239b130, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239b130, field_78, 0x78);
struct Unk_5fdfe0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5fdfe0_Self_78_38 {
    u32 _0[0x1];
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5fdfe0_Self_78_38, field_4, 0x4);
struct Unk_5fdfe0_S0 {
    u64 _0[0x10];
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_5fdfe0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5fdfe0_S0, field_88, 0x88);
struct Unk_5fdfe0_Self_78 {
    u64 _0[0x5];
    void* field_28;
    u8 _30[0x8];
    Unk_5fdfe0_Self_78_38* field_38;
    void* field_40;
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_5fdfe0_Self_78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5fdfe0_Self_78, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5fdfe0_Self_78, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5fdfe0_Self_78, field_48, 0x48);
struct Unk_239b6b0_0 {
    virtual ~Unk_239b6b0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239b6b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b6b0 : Unk_239b6b0_0, Unk_239b6b0_48 {
    ~Unk_239b6b0();
    Unk_239b6b0() {}
};
struct Unk_239b460_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239b460_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b460 : Unk_239b460_0, Unk_239b460_48 {
    void vf0();
    Unk_239b460() {}
};
void Unk_1790c30(Unk_1790b60_Texture*, const Unk_1791080_Device*);
void Unk_1790de0_set(Unk_1790de0*, u64);
void Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);
extern u8 Unk_2773708;

// 0x71005fdfe0
void Unk_5fdfe0(void* a0) {
    new (a0) Unk_239b6b0;
    Unk_5fdfe0_Self_78* p0;
    if (static_cast<Unk_239b130*>(a0)->field_78->field_38->field_4 < 1) {
        p0 = static_cast<Unk_239b130*>(a0)->field_78;
    } else {
        s64 v0 = 0;
        Unk_5fdfe0_Self_78* p1 = static_cast<Unk_239b130*>(a0)->field_78;
        do {
            Unk_5fdfe0_S0* p2 =
                reinterpret_cast<Unk_5fdfe0_S0*>(static_cast<u64*>(p1->field_28)[v0]);
            Unk_1790c30(static_cast<Unk_1790b60_Texture*>(p2->field_80),
                        reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708));
            Unk_1790de0_set(static_cast<Unk_1790de0*>(p2->field_88),
                            reinterpret_cast<u64>(&Unk_2773708));
            Unk_5fdfe0_Self_78* p3 = static_cast<Unk_239b130*>(a0)->field_78;
            v0 = v0 + 1;
            p1 = p3;
        } while (v0 < p1->field_38->field_4);
        p0 = p1;
    }
    void* p4 = p0->field_48;
    if (p4 == p0->field_40) {
        void* p5 = &Unk_2773708;
        Unk_1789ca0(static_cast<Unk_1789c10_MemoryPool*>(p4), static_cast<Unk_1791080_Device*>(p5));
    }
    p0->field_48 = nullptr;
    u64 v1 = static_cast<Unk_239b130*>(a0)->field_58;
    new (a0) Unk_239b460;
    static_cast<Unk_239b130*>(a0)->field_58 = 0;
    if (v1 != 0) {
        static_cast<Unk_239b130*>(a0)->field_60->vf3(v1, static_cast<Unk_239b130*>(a0)->field_68,
                                                     static_cast<Unk_239b130*>(a0)->field_70);
    }
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}
