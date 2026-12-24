// Scope: common
#include <types.h>
struct Unk_17c1710_Self_238 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17c1710_Self_238, field_28, 0x28);
struct Unk_17c1710_Self_150;
struct Unk_17c1710_Self {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x138];
    Unk_17c1710_Self_150* field_150;
    u8 _158[0xe0];
    Unk_17c1710_Self_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17c1710_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17c1710_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_17c1710_Self, field_238, 0x238);
struct Unk_17c1710_S0 {
    u8 _0[0x7e1];
    u8 field_7e1;
};
PKMN_OFFSET_ASSERT(Unk_17c1710_S0, field_7e1, 0x7e1);
struct Unk_17c1710_S2 {
    u64 _0[0x10];
    Unk_17c1710_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_17c1710_S2, field_80, 0x80);
struct Unk_17c1710_S3 {
    u8 _0[0x7e1];
    u8 field_7e1;
};
PKMN_OFFSET_ASSERT(Unk_17c1710_S3, field_7e1, 0x7e1);
struct Unk_17c1710_S5 {
    u64 _0[0x10];
    Unk_17c1710_S5* field_80;
};
PKMN_OFFSET_ASSERT(Unk_17c1710_S5, field_80, 0x80);
struct Unk_17c1710_Self_150_238 {
    u64 _0[0x11];
    s32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_17c1710_Self_150_238, field_88, 0x88);
struct Unk_17c1710_Self_150 {
    u32 _0[0x1];
    u8 field_4;
    u8 _5[0x7b];
    Unk_17c1710_Self_150* field_80;
    u8 _88[0x1b0];
    Unk_17c1710_Self_150_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17c1710_Self_150, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17c1710_Self_150, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17c1710_Self_150, field_238, 0x238);
struct Unk_17c1710_S1 {
    u64 _0[0x2];
    Unk_17c1710_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17c1710_S1, field_10, 0x10);
struct Unk_17c1710_S4 {
    u64 _0[0x2];
    Unk_17c1710_S3* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17c1710_S4, field_10, 0x10);
void Unk_17c15a0(void*, void*, void*, u32, bool, u64, void*, u64, u64);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
// 0x71017c1710
void Unk_17c1710(void* a0, u64 a1, u32 a2, bool a3, u64 a4, void* a5, u64 a6, u64 a7) {
    Unk_17c1710_Self* self = static_cast<Unk_17c1710_Self*>(a0);
    if (self->field_238->field_28 == 0 && self->field_14 == 0x3f) {
        return;
    }
    Unk_17c1710_Self_150* p0 = self->field_150;
    Unk_17c1710_Self_150* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        Unk_17c1710_Self_150* p11;
        if (p1->field_4 != 0) {
            Unk_17c1710_Self_150_238* p2 = p1->field_238;
            if (p2->field_88 >= 1) {
                s64 v0 = 0;
                Unk_17c1710_Self_150* p3 = p1;
                Unk_17c1710_Self_150_238* p4 = p2;
                do {
                    Unk_17c1710_Self_150_238* p9;
                    Unk_17c1710_Self_150* p10;
                    if (reinterpret_cast<Unk_Items<Unk_17c1710_S1*, 0x90>*>(p4)->Unk_At(v0)->field_10->field_7e1 == 1) {
                        Unk_17c1710_S2* p5 = reinterpret_cast<Unk_Items<Unk_17c1710_S2*, 0x440>*>(p3)->Unk_At(v0);
                        if (p5 != nullptr) {
                            Unk_17c1710_S2* p6 = p5;
                            do {
                                Unk_17c1710_S2* p7 = p6->field_80;
                                Unk_17c15a0(self, reinterpret_cast<void*>(a1), p6, a2, a3, a4, a5, a6, a7);
                                p6 = p7;
                            } while (p6 != nullptr);
                            Unk_17c1710_Self_150_238* p8 = p1->field_238;
                            p9 = p8;
                            p10 = p1;
                        } else {
                            p9 = p4;
                            p10 = p3;
                        }
                    } else {
                        p9 = p4;
                        p10 = p3;
                    }
                    v0 = v0 + 1;
                    p3 = p10;
                    p4 = p9;
                } while (v0 < p4->field_88);
                p11 = p3;
            } else {
                p11 = p1;
            }
        } else {
            p11 = p1;
        }
        Unk_17c15a0(self, reinterpret_cast<void*>(a1), p11, a2, a3, a4, a5, a6, a7);
        Unk_17c1710_Self_150* p21;
        if (p11->field_4 != 0) {
            Unk_17c1710_Self_150_238* p12 = p11->field_238;
            if (p12->field_88 >= 1) {
                s64 v1 = 0;
                Unk_17c1710_Self_150* p13 = p11;
                Unk_17c1710_Self_150_238* p14 = p12;
                do {
                    Unk_17c1710_Self_150_238* p19;
                    Unk_17c1710_Self_150* p20;
                    if (reinterpret_cast<Unk_Items<Unk_17c1710_S4*, 0x90>*>(p14)->Unk_At(v1)->field_10->field_7e1 == 0) {
                        Unk_17c1710_S5* p15 = reinterpret_cast<Unk_Items<Unk_17c1710_S5*, 0x440>*>(p13)->Unk_At(v1);
                        if (p15 != nullptr) {
                            Unk_17c1710_S5* p16 = p15;
                            do {
                                Unk_17c1710_S5* p17 = p16->field_80;
                                Unk_17c15a0(self, reinterpret_cast<void*>(a1), p16, a2, a3, a4, a5, a6, a7);
                                p16 = p17;
                            } while (p16 != nullptr);
                            Unk_17c1710_Self_150_238* p18 = p1->field_238;
                            p19 = p18;
                            p20 = p1;
                        } else {
                            p19 = p14;
                            p20 = p13;
                        }
                    } else {
                        p19 = p14;
                        p20 = p13;
                    }
                    v1 = v1 + 1;
                    p13 = p20;
                    p14 = p19;
                } while (v1 < p14->field_88);
                p21 = p13;
            } else {
                p21 = p11;
            }
        } else {
            p21 = p11;
        }
        Unk_17c1710_Self_150* p22 = p21->field_80;
        p1 = p22;
    }
}
