// Scope: common
#include <types.h>
struct Unk_14e1b60;
struct Unk_14f5fb0;
struct Unk_14f5fb0_Pair;
struct Unk_14f0840_Self_b0;
struct Unk_14f0840_Self_698;
struct Unk_14f0840_Self_750;
struct Unk_2444570 {
    void vf10();
    u32 _0[0x21];
    bool field_84;
    u8 _85[0x2b];
    Unk_14f0840_Self_b0* field_b0;
    u8 _b8[0x308];
    u64 field_3c0;
    u8 _3c8[0x18];
    u8 field_3e0[0x2b8];
    Unk_14f0840_Self_698* field_698;
    u8 _6a0[0x5c];
    u8 field_6fc[0x24];
    u64 field_720;
    u8 _728[0x28];
    Unk_14f0840_Self_750* field_750;
    u8 _758[0x4a];
    u8 field_7a2;
    u8 _7a3[0x51];
    u32 field_7f4;
    u8 _7f8[0x44];
    u32 field_83c;
    u64 field_840;
    u32 field_848;
};
PKMN_OFFSET_ASSERT(Unk_2444570, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_2444570, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2444570, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_2444570, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2444570, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_2444570, field_6fc, 0x6fc);
PKMN_OFFSET_ASSERT(Unk_2444570, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_2444570, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_2444570, field_7a2, 0x7a2);
PKMN_OFFSET_ASSERT(Unk_2444570, field_7f4, 0x7f4);
PKMN_OFFSET_ASSERT(Unk_2444570, field_83c, 0x83c);
PKMN_OFFSET_ASSERT(Unk_2444570, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_2444570, field_848, 0x848);
struct Unk_14f0840_Self_b0 {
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
    virtual u32 vf10();
};
struct Unk_14f0840_Self_750 {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_14f0840_Self_750, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f0840_Self_750, field_14, 0x14);
struct Unk_14f0840_Self_698 {
    u32 _0[0x75];
    f32 field_1d4;
};
PKMN_OFFSET_ASSERT(Unk_14f0840_Self_698, field_1d4, 0x1d4);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
s32 Unk_14f5c40(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);
u32 Unk_14f5f10(void*, u32, u32);
void Unk_14e1a30(u64, bool);
u64 Unk_14f5fb0_split(const Unk_14f5fb0*, s32);
u32 Unk_14f5ea0(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);
void Unk_14f7e50(f32, void*, u32);

// 0x71014f0840
void Unk_14f0840(void* a0) {
    u64 v0 = static_cast<Unk_2444570*>(a0)->field_3c0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_2444570*>(a0)->field_3e0);
    }
    if (static_cast<Unk_2444570*>(a0)->field_7a2 == 0) {
        static_cast<Unk_2444570*>(a0)->Unk_2444570::vf10();
    }
    static_cast<Unk_2444570*>(a0)->field_84 = false;
    Unk_14e1b60_set(static_cast<Unk_14e1b60*>(a0), true);
    s32 r0 = Unk_14f5c40(
        reinterpret_cast<const Unk_14f5fb0*>(static_cast<Unk_2444570*>(a0)->field_750),
        reinterpret_cast<const Unk_14f5fb0_Pair*>(static_cast<Unk_2444570*>(a0)->field_6fc));
    Unk_14f0840_Self_750* p0 = static_cast<Unk_2444570*>(a0)->field_750;
    u32 r1 = Unk_14f5f10(p0, p0->field_14,
                         static_cast<s32>(static_cast<Unk_2444570*>(a0)->field_698->field_1d4 +
                                          static_cast<f32>(r0)));
    if (r1 >= static_cast<Unk_2444570*>(a0)->field_b0->vf10()) {
        Unk_14e1a30(static_cast<Unk_2444570*>(a0)->field_720, false);
    }
    static_cast<Unk_2444570*>(a0)->field_83c = 0;
    u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_2444570*>(a0)) + 0x6fc);
    Unk_14f0840_Self_750* p1 = static_cast<Unk_2444570*>(a0)->field_750;
    static_cast<Unk_2444570*>(a0)->field_848 = 0;
    static_cast<Unk_2444570*>(a0)->field_840 = v1;
    u64 l0;
    l0 = Unk_14f5fb0_split(reinterpret_cast<const Unk_14f5fb0*>(p1),
                           Unk_14f5f10(p1, p1->field_14, p1->field_10));
    s32 r2 = Unk_14f5c40(reinterpret_cast<const Unk_14f5fb0*>(p1),
                         reinterpret_cast<const Unk_14f5fb0_Pair*>(&l0));
    Unk_14f0840_Self_750* p2 = static_cast<Unk_2444570*>(a0)->field_750;
    l0 = Unk_14f5fb0_split(reinterpret_cast<const Unk_14f5fb0*>(p2),
                           Unk_14f5ea0(reinterpret_cast<const Unk_14f5fb0*>(p2),
                                       reinterpret_cast<const Unk_14f5fb0_Pair*>(
                                           static_cast<Unk_2444570*>(a0)->field_6fc)));
    s32 r3 = Unk_14f5c40(reinterpret_cast<const Unk_14f5fb0*>(p2),
                         reinterpret_cast<const Unk_14f5fb0_Pair*>(&l0));
    s32 row = static_cast<Unk_2444570*>(a0)->field_750->field_10 + (r3 - r2);
    Unk_14f7e50(static_cast<f32>(row), static_cast<Unk_2444570*>(a0)->field_698,
                static_cast<Unk_2444570*>(a0)->field_7f4);
}
