// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c4ef0_Poke;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_95be10_Self {
    u32 _0[0x5c9];
    u32 field_1724;
    u8 _1728[0xb];
    bool field_1733;
    u8 _1734[0xc];
    u64 field_1740;
    u64 field_1748;
};
PKMN_OFFSET_ASSERT(Unk_95be10_Self, field_1724, 0x1724);
PKMN_OFFSET_ASSERT(Unk_95be10_Self, field_1733, 0x1733);
PKMN_OFFSET_ASSERT(Unk_95be10_Self, field_1740, 0x1740);
PKMN_OFFSET_ASSERT(Unk_95be10_Self, field_1748, 0x1748);
struct Unk_95be10_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_95be10_S0 {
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_95be10_S0, field_48, 0x48);
struct Unk_95be10_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_95be10_Local70;
struct Unk_95be10_S2 {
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual Unk_95be10_Local70 vf68();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_95be10_S2, field_48, 0x48);
struct Unk_95be10_S4 {
    u32 _0[0x5bf];
    u32 field_16fc;
    u8 _1700[0x4];
    u32 field_1704;
};
PKMN_OFFSET_ASSERT(Unk_95be10_S4, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_95be10_S4, field_1704, 0x1704);
struct Unk_95be10_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_95be10_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_95be10_S5, field_48, 0x48);
struct Unk_95be10_Local70 {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x13];
};
PKMN_OFFSET_ASSERT(Unk_95be10_Local70, field_c, 0xc);
u8 Unk_981b70(Unk_23c4ef0_Poke*);
void Unk_95a2a0(void*, u32, bool);

// 0x710095be10
void Unk_95be10(void* a0, const u32* a1, u32 a2) {
    Unk_95be10_Self* self = static_cast<Unk_95be10_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1704) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x170c) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1714) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x171c) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16fc) = 0xff000000ff;
    self->field_1724 = 0xff;
    self->field_1740 = 0x400000004;
    self->field_1748 = 0x400000004;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x1731) = 0;
    self->field_1733 = false;
    if (!(static_cast<s32>(a2) < 1)) {
        bool v1 = false;
        s32 v2 = 0;
        for (s32 v0 = 0; v0 < static_cast<s32>(a2); ++v0) {
            u32 v3 = const_cast<u32*>(a1)[static_cast<u32>(v0)];
            u32* p0 = &const_cast<u32*>(a1)[static_cast<u32>(v0)];
            Unk_95be10_S0* p1;
            if (v3 == 0xff) {
                p1 = nullptr;
            } else {
                Unk_95be10_S0* p2 =
                    reinterpret_cast<Unk_ItemsAt<Unk_95be10_S0*, 0x548>*>(self)->Unk_At(v3);
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_95be10_S1*>(&p2->field_48)->vf2();
                    p1 = p2;
                } else {
                    p1 = nullptr;
                }
            }
            bool v7;
            if (p1->vf50()) {
                u32 v4 = *p0;
                Unk_95be10_S2* p3;
                if (v4 == 0xff) {
                    p3 = nullptr;
                } else {
                    Unk_95be10_S2* p4 =
                        reinterpret_cast<Unk_ItemsAt<Unk_95be10_S2*, 0x548>*>(self)->Unk_At(v4);
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_95be10_S3*>(&p4->field_48)->vf2();
                        p3 = p4;
                    } else {
                        p3 = nullptr;
                    }
                }
                Unk_95be10_Local70 l0 = p3->vf68();
                u8 v5 = l0.field_c;
                u32 v6 = v5 != 0;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_95be10_S3*>(&p3->field_48)->vf3();
                    v7 = v6 != 0;
                } else {
                    v7 = v6 != 0;
                }
            } else {
                v7 = false;
            }
            if (p1 != nullptr) {
                reinterpret_cast<Unk_95be10_S1*>(&p1->field_48)->vf3();
            }
            s32 v12;
            bool v13;
            if (v7) {
                u32 v8 = *p0;
                Unk_95be10_S4* p5 =
                    reinterpret_cast<Unk_95be10_S4*>(reinterpret_cast<Unk_Stride<0x4>*>(self) + v2);
                p5->field_1704 = v8;
                u32 v9 = *p0;
                p5->field_16fc = v9;
                u32 v10 = *p0;
                Unk_95be10_S5* p7;
                v12 = v2 + 1;
                if (v10 != 0xff) {
                    Unk_95be10_S5* p6 =
                        reinterpret_cast<Unk_ItemsAt<Unk_95be10_S5*, 0x548>*>(self)->Unk_At(v10);
                    p7 = p6;
                } else {
                    p7 = nullptr;
                }
                u8 v11;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_95be10_S6*>(&p7->field_48)->vf2();
                    u8 r0 = Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p7));
                    reinterpret_cast<Unk_95be10_S6*>(&p7->field_48)->vf3();
                    v11 = r0;
                } else {
                    v11 = Unk_981b70(nullptr);
                }
                v13 = (v1 | v11 != 0) != 0;
            } else {
                v12 = v2;
                v13 = v1;
            }
            v1 = v13;
            v2 = v12;
        }
        if (v2 > 0) {
            Unk_95a2a0(self, v1 ? 0xe9 : 2, false);
        }
    }
}
