// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_7c2d80_Main;
struct Unk_7c56e0;
struct Unk_7c58b0;
struct Unk_7ca1c0;
struct Unk_7cb410;
struct Unk_7d0b40;
struct Unk_7ecc90_Con;
struct Unk_7ef330;
struct Unk_27d17f8_Data {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    u8 _20[0x8];
    void* field_28;
    void* field_30;
    void* field_38;
    void* field_40;
    void* field_48;
    u8 _50[0x48];
    void* field_98;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_a0, 0xa0);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23ac230;
struct Unk_8cd3f0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23ac230* vf2(u32, u32);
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
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23ac230 {
    Unk_23ac230(u64, u64, u64, u64, void*);
    u8 _0[0x8];
    Unk_8cd3f0_Self_0* field_8;
    Unk_23ac230* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23ac230, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_48, 0x48);
struct Unk_8cd3f0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cd3f0_Self {
    Unk_8cd3f0_Self_0* field_0;
    u8 _8[0x60];
    u32 field_68;
    u8 _6c[0xc];
    u32 field_78;
    u8 field_7c;
    u8 _7d[0x3];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u8 _98[0x8];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_8cd3f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8cd3f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8cd3f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8cd3f0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_8cd3f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8cd3f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8cd3f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8cd3f0_Self, field_a0, 0xa0);
struct Unk_8cd3f0_S0 {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8cd3f0_S0, field_8, 0x8);
bool Unk_1308340(void*);
extern Unk_27d17f8_Data Unk_27d17f8;
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
void* Unk_7ed220(Unk_7ecc90_Con*, u8);
void* Unk_7ef330_getField60(const Unk_7ef330*);
void* Unk_1313580(void*, u32, void*);
void* Unk_1313500(void*, u32, void*);
bool Unk_8cc870(u32);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_7cb490(u8);
bool Unk_7cb410_call(const Unk_7cb410*, u32, u32);
u32 Unk_7c58b0_get(const Unk_7c58b0*);
u32 Unk_8cc9a0(u32, u16);
void Unk_8cce50(void*, u32, u32);
void Unk_8ccf40(void*, u32, u32);
void Unk_1452ee0(void*, u32, u8, void*);
void Unk_8cb080(u8, u8);
struct Unk_239a418;
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_8cd550(void*);
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
Unk_17e9010_Result* GetTlsValue(TlsSlot);
}  // namespace os
}  // namespace nn
void Unk_8cd680(void*, void*);
void Unk_8cd910(void*, void*);
bool Unk_7fc170(u32);
void Unk_8cdaa0(void*, void*);
void Unk_7d0b40_set(Unk_7d0b40*, u64);
extern u32 Unk_2771620;

// 0x71008cacc0
bool Unk_8cacc0() {
    if (!Unk_1308340(Unk_27d17f8.field_28)) {
        return false;
    }
    if (!Unk_1308340(Unk_27d17f8.field_30)) {
        return false;
    }
    if (!Unk_1308340(Unk_27d17f8.field_38)) {
        return false;
    }
    if (!Unk_1308340(Unk_27d17f8.field_40)) {
        return false;
    }
    return Unk_1308340(Unk_27d17f8.field_48);
}

// 0x71008cae20
void* Unk_8cae20(u32 a0, u32 a1) {
    void* p0 = Unk_27d17f8.field_0;
    bool r0 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p0), 0x200000);
    void* p1 = Unk_27d17f8.field_8;
    if (r0) {
        if (p1 != nullptr) {
            void* r1 = Unk_7ed220(static_cast<Unk_7ecc90_Con*>(p1), static_cast<u8>(a0));
            void* r2 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(r1));
            void* p2 = Unk_27d17f8.field_10;
            return Unk_1313580(p2, a1, r2);
        }
        return p1;
    }
    void* r3 = Unk_7ed220(static_cast<Unk_7ecc90_Con*>(p1), static_cast<u8>(a0));
    void* r4 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(r3));
    void* p3 = Unk_27d17f8.field_10;
    return Unk_1313500(p3, a1, r4);
}

// 0x71008cc7b0
u32 Unk_8cc7b0(u32 a0) {
    bool r0 = Unk_8cc870(a0);
    if (r0) {
        return 0;
    }
    void* p0 = Unk_27d17f8.field_0;
    u32 r1 = Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(p0));
    if (r1 == 2) {
        void* p1 = Unk_27d17f8.field_0;
        void* p2 = Unk_27d17f8.field_8;
        u8 r2 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(p1),
                           static_cast<Unk_7ecc90_Con*>(p2), static_cast<u8>(a0));
        return r2 == 4 ? 0 : 3;
    }
    u32 r3 = Unk_7cb490(static_cast<u8>(a0));
    void* p3 = Unk_27d17f8.field_0;
    u32 v0 = Unk_27d17f8.field_a0;
    bool r4 = Unk_7cb410_call(static_cast<const Unk_7cb410*>(p3), v0, r3);
    if (!r4) {
        return 0;
    }
    void* p4 = Unk_27d17f8.field_0;
    u32 r5 = Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(p4));
    return r5 != 0 ? 2 : 1;
}

// 0x71008cc930
void Unk_8cc930(void* a0, u32 a1, u32 a2) {
    u32 r0 = Unk_8cc9a0(a1, static_cast<u16>(a2));
    if (static_cast<s32>(r0) >= 0) {
        Unk_8cce50(a0, a1, r0);
        return;
    }
    Unk_8ccf40(a0, a1, a2);
}

// 0x71008cd030
void Unk_8cd030(void* a0, u32 a1, u32 a2) {
    Unk_1452ee0(Unk_27d17f8.field_18, a1, static_cast<u8>(a2), Unk_27d17f8.field_98);
    Unk_8cb080(0, 0);
    Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), a0,
                     *reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
}

// 0x71008cd080
void Unk_8cd080(u64 a0, u64 a1) {
    Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), reinterpret_cast<void*>(a0),
                     *reinterpret_cast<Unk_239a418*>(reinterpret_cast<void*>(a1)));
}

// 0x71008cd3f0
void Unk_8cd3f0(void* a0, void* a1) {
    Unk_8cd3f0_Self* self = static_cast<Unk_8cd3f0_Self*>(a0);
    Unk_23ac230** p1_ = static_cast<Unk_23ac230**>(a1);
    Unk_8cd550(p1_);
    Unk_8cd3f0_Self_0* p0 = self->field_0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23ac230* r1 = p0->vf2(0x628, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1)
        Unk_23ac230(self->field_88, self->field_80, self->field_90, self->field_a0, self->field_0);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x628;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_8cd3f0_Arg1_0_48*>(&r1->field_48)->vf2();
    }
    Unk_23ac230* p1 = *p1_;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8cd3f0_Arg1_0_48*>(&p1->field_48)->vf3();
        *p1_ = nullptr;
    }
    *p1_ = r1;
    Unk_8cd680(self, p1_);
    Unk_8cd910(self, p1_);
    if (Unk_7fc170(self->field_68)) {
        Unk_8cdaa0(self, p1_);
    }
    if (self->field_7c != 0) {
        return;
    }
    Unk_7d0b40_set(static_cast<Unk_7d0b40*>(
                       reinterpret_cast<Unk_8cd3f0_S0*>(reinterpret_cast<u64>(p1_) +
                                                        (static_cast<u64>(self->field_78) << 3))
                           ->field_8),
                   reinterpret_cast<u64>(*p1_));
}
