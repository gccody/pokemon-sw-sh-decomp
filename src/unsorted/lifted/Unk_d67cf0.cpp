// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_7c2da0;
struct Unk_c627e0;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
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
struct Unk_d67cf0_S5 {
    virtual void vf0();
};
struct Unk_d67cf0_S6;
struct Unk_d67cf0_S4 {
    u64 _0[0x1];
    Unk_d67cf0_S5* field_8;
    Unk_d67cf0_S6* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d67cf0_S4, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67cf0_S4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d67cf0_S4, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d67cf0_S4, field_20, 0x20);
struct Unk_d67cf0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d67cf0_Local98 {
    u64 field_0;
    u8 field_8[0x20];
    u8 field_28[0x10];
};
PKMN_OFFSET_ASSERT(Unk_d67cf0_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d67cf0_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67cf0_Local98, field_28, 0x28);
struct Unk_d67cf0_S0 {
    u64 _0[0x5];
    u64 field_28;
    u8 _30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d67cf0_S0, field_28, 0x28);
struct Unk_d67cf0_S1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x20];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_d67cf0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67cf0_S1, field_30, 0x30);
struct Unk_d67cf0_S2 {
    u64 field_0;
    u8 _8[0x30];
};
PKMN_OFFSET_ASSERT(Unk_d67cf0_S2, field_0, 0x0);
struct Unk_d67cf0_S3 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_d67cf0_S3, field_30, 0x30);
struct Unk_d67cf0_Self {
    u64 _0[0x26];
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_d67cf0_Self, field_130, 0x130);
struct Unk_d67cf0_S7 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d67cf0_S7, field_8, 0x8);
struct Unk_d68db0_Self {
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
    virtual u32 vf49(void*, u32);
    virtual void vf50(void*, u32);
    u8 _8[0x5a0];
    u32 field_5a8;
    u8 _5ac[0x174];
    u8 field_720;
    u8 field_721;
    bool field_722;
    u8 field_723;
};
PKMN_OFFSET_ASSERT(Unk_d68db0_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_d68db0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_d68db0_Self, field_721, 0x721);
PKMN_OFFSET_ASSERT(Unk_d68db0_Self, field_722, 0x722);
PKMN_OFFSET_ASSERT(Unk_d68db0_Self, field_723, 0x723);
bool Unk_7c2db0(void*, u32);
void Unk_7c2da0_set(Unk_7c2da0*);
void Unk_d68750(void*, u64, void*, void*);
extern void* Unk_27e06c0;
void Unk_c627e0_call(Unk_c627e0*, bool);
void Unk_cf21b0(void*, bool);
void Unk_d69b00(void*, u32, bool);
extern u8 Unk_27d9c90;

// 0x7100d67cf0
u32 Unk_d67cf0(void* a0, void* a1, u64 a2) {
    Unk_d67cf0_Self* self = static_cast<Unk_d67cf0_Self*>(a0);
    Unk_d67cf0_Local98 l0;
    u32 v0;
    u64 v1;
    u8 v2;
    Unk_d67cf0_S1* p0;
    void* p1;
    void* p2;
    u8 v3;
    Unk_d67cf0_S4* p3;
    u32 v4;
    void* p4;
label0:;
    v0 = false;
    v1 = 0;
    for (;;) {
    label1:;
        v2 = static_cast<u8*>(a1)[v1];
        if (static_cast<u64>(v2) != 7) {
        label2:;
            if (reinterpret_cast<Unk_ItemsAt<Unk_d67cf0_S0, 0x118>*>(self)->Unk_At(v2).field_28 !=
                0) {
            label3:;
                p0 = reinterpret_cast<Unk_d67cf0_S1*>(static_cast<u8*>(a1) + v1);
                if (p0->field_30 == 0) {
                label4:;
                    p1 = self->field_130;
                    p2 = p1;
                } else {
                label5:;
                    p2 = reinterpret_cast<void*>(a2);
                }
            label6:;
                if (p0->field_8 != reinterpret_cast<Unk_ItemsAt<Unk_d67cf0_S2, 0x150>*>(self)
                                       ->Unk_At(v2)
                                       .field_0 ||
                    p2 != reinterpret_cast<Unk_ItemsAt<Unk_d67cf0_S3, 0x118>*>(self)
                              ->Unk_At(v2)
                              .field_30) {
                label7:;
                    if (!Unk_7c2db0(
                            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x38>*>(self) + v2) +
                                0x160,
                            0)) {
                    label8:;
                        return 2;
                    }
                label9:;
                    v3 = static_cast<u8*>(a1)[v1];
                    if (!(static_cast<u64>(v3) < 7)) {
                    label10:;
                        abort();
                    }
                label11:;
                    p3 = reinterpret_cast<Unk_d67cf0_S4*>(
                        static_cast<Unk_Stride<0x20>*>(Unk_27e06c0) + v3);
                    p3->field_8->vf0();
                    p3->field_8 = nullptr;
                    p3->field_10->vf3(p3->field_18, p3->field_20, 8);
                    memset(reinterpret_cast<u8*>(p3) + 0x10, 0, 0x18);
                    l0.field_0 = 0;
                    memset(l0.field_8, 0, 0x30);
                    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(l0.field_28));
                    *reinterpret_cast<Unk_Block<0x38>*>(
                        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x38>*>(self) + v2) +
                        0x138) = *reinterpret_cast<Unk_Block<0x38>*>(&l0);
                    v4 = true;
                } else {
                label12:;
                    v4 = v0;
                }
            } else {
            label13:;
                v4 = reinterpret_cast<Unk_d67cf0_S7*>(static_cast<u8*>(a1) + v1)->field_8 == 0
                         ? v0
                         : true;
            }
        } else {
        label14:;
            v4 = v0;
        }
    label15:;
        if (v1 + 0x38 == 0x188) {
            break;
        }
    label16:;
        v0 = v4;
        v1 = v1 + 0x38;
    }
label17:;
    if (v4 == 1) {
    label18:;
        p4 = self->field_130;
        Unk_d68750(self, reinterpret_cast<u64>(a1), p4, reinterpret_cast<void*>(a2));
    label19:;
        return 1;
    }
label20:;
    return v4;
}

// 0x7100d68db0
void Unk_d68db0(void* a0) {
    Unk_d68db0_Self* self = static_cast<Unk_d68db0_Self*>(a0);
    u8 v0;
    u8 v1;
    s32 v2;
    u32 v3;
    u32 v4;
label0:;
    v0 = self->field_720;
    if (v0 != 0) {
    label1:;
        v1 = self->field_721;
        self->field_721 = v0;
        self->field_720 = 0;
        self->field_722 = false;
        v2 = v1 == 0 | v1 == 3;
        switch (v0) {
            case 1: {
            label2:;
                Unk_c627e0_call(reinterpret_cast<Unk_c627e0*>(self), true);
                Unk_cf21b0(self, false);
                if (self->field_5a8 != 3) {
                label3:;
                    self->field_722 = true;
                    v3 = self->vf49(&Unk_27d9c90, 0);
                label4:;
                    if (v3 == 2) {
                    label5:;
                        self->vf50(&Unk_27d9c90, 1);
                        return;
                    }
                label6:;
                    return;
                }
            label7:;
                v4 = 2;
            label8:;
                Unk_d69b00(self, v4, v2 != 0);
                return;
            }
            case 2: {
            label9:;
                Unk_c627e0_call(reinterpret_cast<Unk_c627e0*>(self), true);
                Unk_cf21b0(self, false);
                if (self->field_5a8 == 3) {
                label10:;
                    v4 = 2;
                    Unk_d69b00(self, v4, v2 != 0);
                    return;
                }
            label11:;
                v4 = 1;
                Unk_d69b00(self, v4, v2 != 0);
                return;
            }
            case 3: {
            label12:;
                Unk_c627e0_call(reinterpret_cast<Unk_c627e0*>(self), false);
                Unk_cf21b0(self, true);
                self->field_722 = true;
                v3 = self->vf49(&Unk_27d9c90, 0);
                if (v3 != 2) {
                    return;
                }
                self->vf50(&Unk_27d9c90, 1);
                return;
            }
            case 4:
            label13:;
                self->field_723 = 1;
            label14:;
                return;
            default:
            label15:;
                return;
            case 6:
            label16:;
                Unk_c627e0_call(reinterpret_cast<Unk_c627e0*>(self), true);
                Unk_cf21b0(self, false);
                return;
        }
    }
label17:;
}
