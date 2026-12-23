// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23acc98;
struct Unk_7c2d80_Main;
struct Unk_7cabc0;
struct Unk_7cac80;
struct Unk_7cb850;
struct Unk_828740;
struct Unk_82a9b0;
struct Unk_82a9d0;
struct Unk_82aa80;
struct Unk_82ac70;
struct Unk_84d3a0_Localb0 {
    u32 field_0;
    u8 _4[0x9];
    u8 field_d;
    u8 _e[0x2];
    u32 field_10;
    u8 _14[0x9];
    u8 field_1d;
    u8 _1e[0x2];
    u32 field_20;
    u8 _24[0x9];
    u8 field_2d;
    u8 _2e[0x2];
    u32 field_30;
    u8 _34[0x9];
    u8 field_3d;
    u8 _3e[0x2];
    u32 field_40;
    u8 _44[0x9];
    u8 field_4d;
    u8 _4e[0x2];
    u32 field_50;
    u8 _54[0x9];
    u8 field_5d;
    u8 _5e[0x2];
};
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_3d, 0x3d);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_4d, 0x4d);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Localb0, field_5d, 0x5d);
struct Unk_84d3a0_Local50__18;
struct Unk_84d3a0_Local50_ {
    u64 _0[0x3];
    Unk_84d3a0_Local50__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_84d3a0_Local50_, field_18, 0x18);
struct Unk_84d3a0_Local50__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_84d3a0_Local50 {
    u64 field_0;
    Unk_84d3a0_Localb0* field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_84d3a0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84d3a0_Local50, field_8, 0x8);
struct Unk_84d3a0_Local28 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84d3a0_Local28, field_0, 0x0);
struct Unk_84d3a0_Local50__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_84d3a0_Local50__18, field_48, 0x48);
bool Unk_7cabc0_get(const Unk_7cabc0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_84d540(void*, u64);
u32 Unk_82ac70_call(const Unk_82ac70*);
bool Unk_82ad10(void*);
bool Unk_82ad20(void*, u32);
u32 Unk_7cac80_call(const Unk_7cac80*, u8);
u8 Unk_7cb850_getField174(const Unk_7cb850*);
Unk_84d3a0_Local50_ Unk_7caed0(const Unk_7c2d80_Main*);
void Unk_8150c0(u64, u32, ...);
u64 Unk_82a9d0_getField18(const Unk_82a9d0*);
u64 Unk_82ac20(const Unk_23acc98*, u8);
void Unk_846b80(void*, void*, void*);
void* Unk_828740_getField640(const Unk_828740*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710084d3a0
void Unk_84d3a0(void* a0, void* a1, void*) {
    bool* p1_ = static_cast<bool*>(a1);
    *p1_ = false;
    if (!Unk_7cabc0_get(static_cast<const Unk_7cabc0*>(
            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))))) {
        return;
    }
    Unk_84d3a0_Local28 l3;
    Unk_84d3a0_Local50 l2;
    Unk_84d3a0_Localb0 l0;
    memset(&l0, 0, 0xd);
    l0.field_d = 1;
    memset(&l0.field_10, 0, 0xd);
    l0.field_1d = 1;
    memset(&l0.field_20, 0, 0xd);
    l0.field_2d = 1;
    memset(&l0.field_30, 0, 0xd);
    l0.field_3d = 1;
    memset(&l0.field_40, 0, 0xd);
    l0.field_4d = 1;
    memset(&l0.field_50, 0, 0xd);
    l0.field_5d = 1;
    Unk_84d540(a0, reinterpret_cast<u64>(&l0));
    bool found = false;
    for (u32 i = 0; i < 6; ++i) {
        if ((&l0.field_0)[i * 4] != 0) {
            found = true;
            break;
        }
    }
    if (!found) {
        return;
    }
    u32 r0 = Unk_82ac70_call(static_cast<const Unk_82ac70*>(a0));
    if (r0 == 0 && Unk_82ad10(a0) &&
        !Unk_82ad20(
            a0, Unk_7cac80_call(static_cast<const Unk_7cac80*>(
                                    Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                                Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(
                                    Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))))))) {
        Unk_84d3a0_Local50_ l1 = Unk_7caed0(static_cast<const Unk_7c2d80_Main*>(
            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
        Unk_8150c0(Unk_82a9d0_getField18(static_cast<const Unk_82a9d0*>(a0)), 0xac, 0);
        Unk_84d3a0_Local50__18* p0 = l1.field_18;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_84d3a0_Local50__18_48*>(&p0->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    l2.field_0 = Unk_82ac20(static_cast<const Unk_23acc98*>(a0),
                            Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(
                                Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)))));
    l2.field_8 = &l0;
    l3.field_0 = false;
    Unk_846b80(Unk_828740_getField640(static_cast<const Unk_828740*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l3, &l2);
    *p1_ = l3.field_0;
}
