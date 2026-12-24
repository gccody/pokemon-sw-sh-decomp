// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ce08f0;
struct Unk_13a8270_Local60_18;
struct Unk_13a8270_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13a8270_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a8270_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a8270_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a8270_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a8270_Local60, field_18, 0x18);
struct Unk_13a8270_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a8270_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a8270_Local60_18, field_48, 0x48);
struct Unk_13aee70_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13aee70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13aee70_Arg1, field_10, 0x10);
struct Unk_13aeeb0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13aeeb0_Arg1, field_8, 0x8);
struct Unk_13af000_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13af000_Arg1, field_8, 0x8);
struct Unk_13af000_Self_84 {
    u64 _0[0x69];
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_13af000_Self_84, field_348, 0x348);
struct Unk_13af000_Self;
struct Unk_13af690_Self_84 {
    u64 _0[0x69];
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_13af690_Self_84, field_348, 0x348);
struct Unk_13af690_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13af690_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13af690_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13af690_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13af690_Arg1, field_20, 0x20);
struct Unk_13af690_Self;
u64 Unk_680c80(void*, void*);
bool Unk_680e70(void*, u64);
bool Unk_c44730(u64, u32);
extern u64 Unk_24ba638;
u32 Unk_136e780(u32, u32);
u32 Unk_136e710(u32);
bool Unk_791db0_call(void*, u32);
extern void* Unk_24ba4f0;
u32 Unk_12fec50(u32, u32, u32, bool);
u32 Unk_eaf6b0(bool);
bool Unk_ce08f0_check(const Unk_ce08f0*);
extern void* Unk_27e06e8;

// 0x71013a8270
u32 Unk_13a8270(u64, void* a1) {
    Unk_13a8270_Local60 l0;
    l0.field_0 = 0x59f780da124cba17;
    l0.field_8 = "IsUseExtraMsg";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    u64 r0 = Unk_680c80(a1, &l0);
    bool v0;
    if (static_cast<bool>(static_cast<u8>(r0))) {
        v0 = Unk_680e70(a1, r0);
    } else {
        v0 = false;
    }
    Unk_13a8270_Local60_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13a8270_Local60_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xd98a04f12437020f;
    l0.field_8 = "IsNoWait";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    u64 r1 = Unk_680c80(a1, &l0);
    bool v1;
    if (static_cast<bool>(static_cast<u8>(r1))) {
        v1 = Unk_680e70(a1, r1);
    } else {
        v1 = false;
    }
    Unk_13a8270_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13a8270_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xc97ba528e8905578;
    l0.field_8 = "IsBlockDisplay";
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    u64 r2 = Unk_680c80(a1, &l0);
    bool v2;
    if (static_cast<bool>(static_cast<u8>(r2))) {
        v2 = Unk_680e70(a1, r2);
    } else {
        v2 = false;
    }
    Unk_13a8270_Local60_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13a8270_Local60_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x7daaec59e3826c49;
    l0.field_8 = "IsUseZoneMessage";
    l0.field_10 = 0x10;
    l0.field_18 = nullptr;
    u64 r3 = Unk_680c80(a1, &l0);
    bool v3;
    if (static_cast<bool>(static_cast<u8>(r3))) {
        v3 = Unk_680e70(a1, r3);
    } else {
        v3 = false;
    }
    Unk_13a8270_Local60_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13a8270_Local60_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xbe6a68a6d1f780b9;
    l0.field_8 = "IsAboveFadeLayer";
    l0.field_10 = 0x10;
    l0.field_18 = nullptr;
    u64 r4 = Unk_680c80(a1, &l0);
    bool v4;
    if (static_cast<bool>(static_cast<u8>(r4))) {
        v4 = Unk_680e70(a1, r4);
    } else {
        v4 = false;
    }
    Unk_13a8270_Local60_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return !v4 ? (!v3 ? (!v2 ? (v1 ? v0 | 2 : v0) : (v1 ? v0 | 2 : v0) | 4)
                          : (!v2 ? (v1 ? v0 | 2 : v0) : (v1 ? v0 | 2 : v0) | 4) | 8)
                   : (!v3 ? (!v2 ? (v1 ? v0 | 2 : v0) : (v1 ? v0 | 2 : v0) | 4)
                          : (!v2 ? (v1 ? v0 | 2 : v0) : (v1 ? v0 | 2 : v0) | 4) | 8) |
                         0x10;
    }
    reinterpret_cast<Unk_13a8270_Local60_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
    return !v4 ? (!v3 ? (!v2 ? (v1 ? v0 | 2 : v0) : (v1 ? v0 | 2 : v0) | 4)
                      : (!v2 ? (v1 ? v0 | 2 : v0) : (v1 ? v0 | 2 : v0) | 4) | 8)
               : (!v3 ? (!v2 ? (v1 ? v0 | 2 : v0) : (v1 ? v0 | 2 : v0) | 4)
                      : (!v2 ? (v1 ? v0 | 2 : v0) : (v1 ? v0 | 2 : v0) | 4) | 8) |
                     0x10;
}

// 0x71013ae770
u64 Unk_13ae770() {
    if (Unk_c44730(Unk_24ba638, 0)) {
        return 1;
    }
    return Unk_c44730(Unk_24ba638, 2);
}

// 0x71013aee70
u64 Unk_13aee70(void*, void* a1) {
    Unk_13aee70_Arg1* p1_ = static_cast<Unk_13aee70_Arg1*>(a1);
    return Unk_136e780(p1_->field_8, p1_->field_10);
}

// 0x71013aeeb0
u64 Unk_13aeeb0(void*, void* a1) {
    Unk_13aeeb0_Arg1* p1_ = static_cast<Unk_13aeeb0_Arg1*>(a1);
    return Unk_136e710(p1_->field_8);
}

// 0x71013af000
u64 Unk_13af000(void* a0, void* a1) {
    Unk_13af000_Self* self = static_cast<Unk_13af000_Self*>(a0);
    Unk_13af000_Arg1* p1_ = static_cast<Unk_13af000_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v2;
    if (v0 == 0) {
        u32 v1 = (*reinterpret_cast<Unk_13af000_Self_84**>(reinterpret_cast<u8*>(self) + 0x84))
                     ->field_348;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return Unk_791db0_call(Unk_24ba4f0, v2);
}

// 0x71013af690
u64 Unk_13af690(void* a0, void* a1) {
    Unk_13af690_Self* self = static_cast<Unk_13af690_Self*>(a0);
    Unk_13af690_Arg1* p1_ = static_cast<Unk_13af690_Arg1*>(a1);
    u32 r0 = Unk_12fec50(p1_->field_8, p1_->field_10, p1_->field_18, p1_->field_20 != 0);
    (*reinterpret_cast<Unk_13af690_Self_84**>(reinterpret_cast<u8*>(self) + 0x84))->field_348 = r0;
    return r0;
}

// 0x71013b0110
u64 Unk_13b0110() {
    return Unk_eaf6b0(false);
}

// 0x71013b0610
u64 Unk_13b0610() {
    return Unk_ce08f0_check(static_cast<const Unk_ce08f0*>(Unk_27e06e8));
}
