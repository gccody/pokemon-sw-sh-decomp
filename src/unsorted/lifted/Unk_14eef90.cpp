// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <string.h>
#include <types.h>

struct Unk_14e1b60;
struct Unk_14f5fb0;
struct Unk_14f7960;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_14ff1d0_Table;
struct Unk_14ff1d0_Table : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u64 field_6() const { return GetField<u64>(6, 0); }
    u64 field_8() const { return GetField<u64>(8, 0); }
    u64 field_a() const { return GetField<u64>(10, 0); }
    u64 field_c() const { return GetField<u64>(12, 0); }
    u64 field_e() const { return GetField<u64>(14, 0); }
    u64 field_10() const { return GetField<u64>(16, 0); }
    u64 field_12() const { return GetField<u64>(18, 0); }
    u64 field_14() const { return GetField<u64>(20, 0); }
    u64 field_16() const { return GetField<u64>(22, 0); }
    u64 field_18() const { return GetField<u64>(24, 0); }
    u64 field_1a() const { return GetField<u64>(26, 0); }
    u64 field_1c() const { return GetField<u64>(28, 0); }
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_14eef90_Self_b0;
struct Unk_14eef90_Self_718;
struct Unk_14eef90_Self_750;
struct Unk_14eef90_Self {
    u32 _0[0x21];
    u8 field_84;
    u8 _85[0x2b];
    Unk_14eef90_Self_b0* field_b0;
    u8 _b8[0x288];
    u64 field_340;
    u8 _348[0x18];
    u8 field_360[0x338];
    void* field_698;
    u8 _6a0[0x18];
    void* field_6b8;
    u8 _6c0[0x18];
    u8 field_6d8[0x40];
    Unk_14eef90_Self_718* field_718;
    u8 _720[0x8];
    u32 field_728;
    u8 _72c[0x24];
    Unk_14eef90_Self_750* field_750;
    u8 _758[0x88];
    u32 field_7e0;
    u8 _7e4[0x1c];
    u32 field_800;
};
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_14eef90_Self, field_800, 0x800);
struct Unk_14eef90_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(u32);
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();
};
struct Unk_14f1690_Local30;
struct Unk_14f79b0_Result {
    Unk_14f1690_Local30* field_0;
    u8 _8[0x4];
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_10, 0x10);
struct Unk_14eef90_Self_718 {
    u64 _0[0xc];
    s32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14eef90_Self_718, field_60, 0x60);
struct Unk_14eef90_Self_750 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14eef90_Self_750, field_10, 0x10);
struct Unk_14f1690_Local40 {
    Unk_14f1690_Local30* field_0;
    Unk_14f1690_Local30* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14f1690_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f1690_Local40, field_8, 0x8);
struct Unk_14f1690_Local30 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14f1690_Local30, field_0, 0x0);
struct Unk_14f1690_Self_720_98;
struct Unk_14f1690_Self_720 {
    u64 _0[0x13];
    Unk_14f1690_Self_720_98* field_98;
    u8 _a0[0x10];
    u64 field_b0;
    u8 _b8[0x91];
    u8 field_149;
    u8 _14a[0x6];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_14f1690_Self_720, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14f1690_Self_720, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14f1690_Self_720, field_149, 0x149);
PKMN_OFFSET_ASSERT(Unk_14f1690_Self_720, field_150, 0x150);
struct Unk_14f1690_Self_720_98 {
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
    virtual void vf12(void*);
};
struct Unk_14f1690_Local30_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    u8 _8[0x80];
    Unk_14f1690_Local30* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14f1690_Local30_0, field_88, 0x88);
struct Unk_14f1690_Self_98 {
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
    virtual void vf10(void*, u32);
};
struct Unk_14f1690_Self_718 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14f1690_Self_718, field_60, 0x60);
struct Unk_14f1690_Self {
    u64 _0[0x13];
    Unk_14f1690_Self_98* field_98;
    u8 _a0[0x20];
    u64 field_c0;
    u8 _c8[0x18];
    u8 field_e0[0x5f8];
    u8 field_6d8[0x40];
    Unk_14f1690_Self_718* field_718;
    Unk_14f1690_Self_720* field_720;
    u8 _728[0x90];
    u32 field_7b8;
    u8 _7bc[0x4];
    u8 field_7c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14f1690_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14f1690_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14f1690_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14f1690_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14f1690_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_14f1690_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_14f1690_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_14f1690_Self, field_7c0, 0x7c0);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_24461b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
    u8 _68[0x20];
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_24461b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24461b0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24461b0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24461b0, field_90, 0x90);
struct Unk_14ff1d0_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14ff1d0_Local80 {
    Unk_24461b0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Local80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Local80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Local80, field_48, 0x48);
struct Unk_14ff1d0_Arg2 {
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
    virtual void vf26(void*);
};
struct Unk_14ff1d0_Self {
    u64 _0[0xc];
    const Unk_14ff1d0_Table* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14ff1d0_Self, field_60, 0x60);
struct Unk_24454f0_List;
void Unk_14efbc0(Unk_24454f0_List*);
bool Unk_14efd30(void*);
void Unk_14efe40(Unk_24454f0_List*);
void Unk_14f6790(f32, f32, struct Unk_24454f0_Panes*);
Unk_14f79b0_Result* Unk_14f7960_findUsed(Unk_14f7960*, s32);
s32 Unk_14f58b0(const Unk_14f5fb0*, s32);
void Unk_14f7e50(f32, void*, u32);
bool Unk_14effe0(Unk_24454f0_List*);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
void Unk_14e9160(Unk_239a418*, void*, bool);
void Unk_14e1a30(u64, bool);
void Unk_14ff650(void*, void*);

// 0x71014eef90
void Unk_14eef90(void* a0) {
    Unk_14eef90_Self* self = static_cast<Unk_14eef90_Self*>(a0);
    u32 v0 = self->field_728;
    switch (v0) {
        case 0:
            Unk_14efbc0(reinterpret_cast<Unk_24454f0_List*>(self));
            self->field_728 = 1;
            return;
        case 1:
            if (!Unk_14efd30(self)) {
                return;
            }
            self->field_728 = 2;
            return;
        case 2:
            Unk_14efe40(reinterpret_cast<Unk_24454f0_List*>(self));
            self->field_728 = 3;
            return;
        case 3:
            Unk_14f6790(0.0f, 0.0f, reinterpret_cast<Unk_24454f0_Panes*>(self->field_6b8));
            if (self->field_718->field_60 != 0) {
                return;
            }
            if (self->field_b0->vf10() != 0) {
                u32 v1 = 0;
                u32 v2 = 0;
                do {
                    u32 v3;
                    if (!self->field_b0->vf7(v2)) {
                        Unk_14f79b0_Result* r0 = Unk_14f7960_findUsed(
                            reinterpret_cast<Unk_14f7960*>(self->field_6d8), v2);
                        if (r0 != nullptr) {
                            r0->field_c = v1;
                            v3 = v1 + 1;
                        } else {
                            v3 = v1 + 1;
                        }
                    } else {
                        v3 = v1;
                    }
                    v1 = v3;
                    v2 = v2 + 1;
                } while (v2 < self->field_b0->vf10());
            }
            self->field_728 = 4;
            return;
        case 4: {
            u32 r1 = self->field_b0->vf10();
            u64 v5 = self->field_340;
            if (v5 != 0) {
                reinterpret_cast<void (*)(void*)>(v5)(self->field_360);
            }
            u32 r2 = self->field_b0->vf10();
            s32 r3 = Unk_14f58b0(reinterpret_cast<const Unk_14f5fb0*>(self->field_750), r1);
            s32 r4 = Unk_14f58b0(reinterpret_cast<const Unk_14f5fb0*>(self->field_750), r2);
            if (self->field_750->field_10 > r4 && r4 < r3) {
                void* p0 = self->field_698;
                Unk_14f7e50(static_cast<f32>(r4), p0, Unk_Get(self->field_800));
            }
            self->field_728 = 5;
            return;
        }
        case 5:
            if (!Unk_14effe0(reinterpret_cast<Unk_24454f0_List*>(self))) {
                return;
            }
            self->field_728 = 6;
            return;
        default:
            return;
        case 6:
            self->field_84 = 1;
            Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
            self->field_7e0 = 0;
            return;
    }
}

// 0x71014f1690
bool Unk_14f1690(void* a0) {
    Unk_14f1690_Self* self = static_cast<Unk_14f1690_Self*>(a0);
    u32 l2;
    Unk_14f1690_Local30 l0;
    Unk_14f1690_Local40 l1;
    Unk_14f79b0_Result* r0;
    Unk_14f1690_Local30* p0;
    u64 v0;
    u32 v1;
    Unk_14f1690_Local30* p1;
    void* p2;
    u32 v2;
    Unk_14f1690_Self_720* p3;
    void* p4;
    u64 v3;
    Unk_14f79b0_Result* r1;
    u64 v4;
    Unk_14f1690_Local30* p5;
    u32 v5;
    u32 v6;
    void* p6;
    Unk_14f1690_Local30* p7;
    Unk_14f1690_Local30_0* p8;
    Unk_14f1690_Self_98* p9;
    Unk_14f1690_Local30* p10;
label0:;
    if (self->field_718->field_60 != 0) {
    label1:;
    label2:;
        return false;
    }
label3:;
    if (self->field_7b8 != static_cast<u32>(-1)) {
    label4:;
        r0 = Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8), -1);
        if (r0 != nullptr) {
        label5:;
            p0 = r0->field_0;
            *reinterpret_cast<Unk_14f1690_Local30_0**>(&l0) = nullptr;
            l1.field_0 = &l0;
            l1.field_8 = p0;
            Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l1, false);
            Unk_14e1a30(reinterpret_cast<u64>(*reinterpret_cast<Unk_14f1690_Local30_0**>(&l0)),
                        false);
            v0 = self->field_c0;
            if (v0 != 0) {
            label6:;
                v1 = self->field_7b8;
                p1 = r0->field_0;
                p2 = self->field_e0;
                v2 = r0->field_10;
                l1.field_0 = p1;
                l0.field_0 = v1;
                l2 = v2;
                reinterpret_cast<void (*)(void*, void*, void*, void*)>(v0)(p2, &l0, &l1, &l2);
            }
        }
    }
label7:;
    p3 = self->field_720;
    p3->field_150 = 0;
    p3->field_149 = 1;
    p4 = &p3->field_b0;
    v3 = p3->field_b0;
    if (v3 != 0xcbf29ce484222645 && v3 != 0) {
    label8:;
        p3->field_98->vf12(p4);
    }
label9:;
    r1 = Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8), self->field_7b8);
    if (r1 != nullptr) {
    label10:;
        v4 = self->field_c0;
        if (v4 != 0) {
        label11:;
            p5 = r1->field_0;
            v5 = r1->field_c;
            v6 = r1->field_10;
            p6 = self->field_e0;
            l1.field_0 = p5;
            l0.field_0 = v5;
            l2 = v6;
            reinterpret_cast<void (*)(void*, void*, void*, void*)>(v4)(p6, &l0, &l1, &l2);
        }
    label12:;
        p7 = r1->field_0;
        *reinterpret_cast<Unk_14f1690_Local30_0**>(&l0) = nullptr;
        l1.field_0 = &l0;
        l1.field_8 = p7;
        Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l1, false);
        p8 = *reinterpret_cast<Unk_14f1690_Local30_0**>(&l0);
        p8->vf7(self->field_7c0);
        p9 = self->field_98;
        l1.field_0 = p8->field_88;
        p10 = p8->field_88;
        p9->vf10(&l1, 1);
    label13:;
        return true;
    }
label14:;
label15:;
    return true;
}

// 0x71014ff1d0
Unk_24461b0* Unk_14ff1d0(void* a0, void* a1, void* a2) {
    Unk_14ff1d0_Self* self = static_cast<Unk_14ff1d0_Self*>(a0);
    Unk_14ff1d0_Arg2* p2_ = static_cast<Unk_14ff1d0_Arg2*>(a2);
    const Unk_14ff1d0_Table* p0 = self->field_60;
    u64 v0 = p0->field_4();
    Unk_24461b0* r0 = Unk_New().Create<Unk_24461b0>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14ff1d0_Local80_0_48*>(&r0->field_48)->vf2();
    }
    r0->field_60 = v0;
    Unk_14ff1d0_Local80 l0;
    l0.field_0 = r0;
    p2_->vf26(&l0);
    Unk_Release(l0.field_0);
    const Unk_14ff1d0_Table* p1 = self->field_60;
    u64 v1 = p1->field_6();
    u64 v2 = p1->field_8();
    r0->field_88 = v1;
    r0->field_90 = v2;
    memset(&l0, 0, 0x50);
    const Unk_14ff1d0_Table* p2 = self->field_60;
    Unk_24461b0* p3 = reinterpret_cast<Unk_24461b0*>(p2->field_a());
    l0.field_0 = p3;
    u64 v3 = p2->field_c();
    l0.field_8 = v3;
    u64 v4 = p2->field_e();
    l0.field_10 = v4;
    u64 v5 = p2->field_10();
    l0.field_18 = v5;
    u64 v6 = p2->field_12();
    l0.field_20 = v6;
    u64 v7 = p2->field_14();
    l0.field_28 = v7;
    u64 v8 = p2->field_16();
    l0.field_30 = v8;
    u64 v9 = p2->field_18();
    l0.field_38 = v9;
    u64 v10 = p2->field_1a();
    l0.field_40 = v10;
    u64 v11 = p2->field_1c();
    l0.field_48 = v11;
    Unk_14ff650(r0, &l0);
    return r0;
}
