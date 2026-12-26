// Scope: common
#include <types.h>
struct Unk_14e1b60;
struct Unk_14f5fb0;
struct Unk_14f5fb0_Pair;
struct Unk_14f7960;
struct Unk_239a418;
struct Unk_14f0380_Local38;
struct Unk_14f0380_Local48 {
    Unk_14f0380_Local38* field_0;
    Unk_14f0380_Local38* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14f0380_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f0380_Local48, field_8, 0x8);
struct Unk_14f0380_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14f0380_Local38, field_0, 0x0);
struct Unk_14f0380_Self_750;
struct Unk_2444570 {
    void vf10();
    u32 _0[0x21];
    bool field_84;
    u8 _85[0x3b];
    u64 field_c0;
    u8 _c8[0x18];
    u8 field_e0[0x2e0];
    u64 field_3c0;
    u8 _3c8[0x18];
    u8 field_3e0[0x2b8];
    void* field_698;
    u8 _6a0[0x38];
    u8 field_6d8[0x24];
    u8 field_6fc[0x24];
    u64 field_720;
    u8 _728[0x8];
    void* field_730;
    u8 _738[0x18];
    Unk_14f0380_Self_750* field_750;
    u8 _758[0x4a];
    u8 field_7a2;
    u8 _7a3[0x15];
    u32 field_7b8;
    u8 _7bc[0x3c];
    u32 field_7f8;
};
PKMN_OFFSET_ASSERT(Unk_2444570, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_2444570, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2444570, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2444570, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_2444570, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2444570, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_2444570, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_2444570, field_6fc, 0x6fc);
PKMN_OFFSET_ASSERT(Unk_2444570, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_2444570, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_2444570, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_2444570, field_7a2, 0x7a2);
PKMN_OFFSET_ASSERT(Unk_2444570, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_2444570, field_7f8, 0x7f8);
struct Unk_14f0380_Self_750 {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_14f0380_Self_750, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f0380_Self_750, field_14, 0x14);
struct Unk_14f79b0_Result {
    Unk_14f0380_Local38* field_0;
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_10, 0x10);
Unk_14f0380_Local38* Unk_14f5fb0_split(const Unk_14f5fb0*, s32);
u32 Unk_14f5f10(void*, u32, u32);
u32 Unk_14f5c40(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);
u32 Unk_14f5ea0(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);
struct Unk_14f5490_Self;
void Unk_14f5630(Unk_14f5490_Self*, f32);
void Unk_14e1a30(u64, bool);
Unk_14f79b0_Result* Unk_14f7960_findUsed(Unk_14f7960*, s32);
void Unk_14e9160(Unk_239a418*, void*, bool);
void Unk_14f7e50(f32, void*, u32);
void Unk_14e1b60_set(Unk_14e1b60*, bool);

// 0x71014f0380
void Unk_14f0380(void* a0) {
    u64 v0 = static_cast<Unk_2444570*>(a0)->field_3c0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_2444570*>(a0)->field_3e0);
    }
    Unk_14f0380_Self_750* p0 = static_cast<Unk_2444570*>(a0)->field_750;
    Unk_14f0380_Local38 l1;
    Unk_14f0380_Local48 l0;
    l0.field_0 = Unk_14f5fb0_split(reinterpret_cast<const Unk_14f5fb0*>(p0),
                                   Unk_14f5f10(p0, p0->field_14, p0->field_10));
    u32 r0 = Unk_14f5c40(reinterpret_cast<const Unk_14f5fb0*>(p0),
                         reinterpret_cast<const Unk_14f5fb0_Pair*>(&l0));
    Unk_14f0380_Self_750* p1 = static_cast<Unk_2444570*>(a0)->field_750;
    l0.field_0 = Unk_14f5fb0_split(reinterpret_cast<const Unk_14f5fb0*>(p1),
                                   Unk_14f5ea0(reinterpret_cast<const Unk_14f5fb0*>(p1),
                                               reinterpret_cast<const Unk_14f5fb0_Pair*>(
                                                   static_cast<Unk_2444570*>(a0)->field_6fc)));
    u32 last = Unk_14f5c40(reinterpret_cast<const Unk_14f5fb0*>(p1),
                           reinterpret_cast<const Unk_14f5fb0_Pair*>(&l0));
    f32 v1 = static_cast<f32>(
        static_cast<s32>(static_cast<Unk_2444570*>(a0)->field_750->field_10 + (last - r0)));
    Unk_14f5630(reinterpret_cast<Unk_14f5490_Self*>(static_cast<Unk_2444570*>(a0)->field_730), v1);
    Unk_14e1a30(static_cast<Unk_2444570*>(a0)->field_720, false);
    if (static_cast<Unk_2444570*>(a0)->field_7b8 != static_cast<u32>(-1)) {
        Unk_14f79b0_Result* r1 = Unk_14f7960_findUsed(
            reinterpret_cast<Unk_14f7960*>(static_cast<Unk_2444570*>(a0)->field_6d8), -1);
        if (r1 != nullptr) {
            Unk_14f0380_Local38* p2 = r1->field_0;
            *reinterpret_cast<u64*>(&l1) = 0;
            l0.field_0 = &l1;
            l0.field_8 = p2;
            Unk_14e9160(static_cast<Unk_239a418*>(a0), &l0, false);
            Unk_14e1a30(*reinterpret_cast<u64*>(&l1), false);
            u64 v2 = static_cast<Unk_2444570*>(a0)->field_c0;
            if (v2 != 0) {
                u32 v3 = static_cast<Unk_2444570*>(a0)->field_7b8;
                Unk_14f0380_Local38* p3 = r1->field_0;
                void* p4 = static_cast<Unk_2444570*>(a0)->field_e0;
                u32 v4 = r1->field_10;
                l0.field_0 = p3;
                l1.field_0 = v3;
                u32 l2;
                l2 = v4;
                reinterpret_cast<void (*)(void*, void*, void*, void*)>(v2)(p4, &l1, &l0, &l2);
            }
        }
    }
    Unk_14f7e50(v1, static_cast<Unk_2444570*>(a0)->field_698,
                static_cast<Unk_2444570*>(a0)->field_7f8);
    if (static_cast<Unk_2444570*>(a0)->field_7a2 == 0) {
        static_cast<Unk_2444570*>(a0)->Unk_2444570::vf10();
    }
    Unk_14e1b60_set(static_cast<Unk_14e1b60*>(a0), true);
    static_cast<Unk_2444570*>(a0)->field_84 = false;
}
