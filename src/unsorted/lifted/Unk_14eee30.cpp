// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14f7960;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_14e8b30();
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_14eee30_Self_770_0 {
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
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14eee30_Self_770_0, field_50, 0x50);
struct Unk_14eee30_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x72];
    u8 field_82;
    u8 field_83;
    u8 _84[0x3bc];
    u64 field_440;
    u8 _448[0x18];
    u8 field_460[0x298];
    u64 field_6f8;
    u64 field_700;
    u64 field_708;
    bool field_710;
    u8 _711[0x7];
    void* field_718;
    u8 _720[0x50];
    Unk_14eee30_Self_770_0** field_770;
    u8 _778[0x28];
    u8 field_7a0;
    u8 _7a1[0x3f];
    u32 field_7e0;
};
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_14eee30_Self, field_7e0, 0x7e0);
struct Unk_14eee30_Self_770_0_50 {
    virtual void* vf0();
};
struct Unk_14eee30_S0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14eee30_S0, field_60, 0x60);
struct Unk_24458e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e8b30());
        return &type;
    }
};
struct Unk_14ef9c0_Self_98;
struct Unk_2445268_0 {
    virtual ~Unk_2445268_0() {}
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
    virtual s64 vf30(u32);
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    u8 _8[0x40];
};
struct Unk_2445268_48 {
    virtual ~Unk_2445268_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf48_5();
};
struct Unk_2445268_50 {
    virtual void vf50_0();
    virtual ~Unk_2445268_50() {}
    u8 _58[0x40];
    Unk_14ef9c0_Self_98* field_98;
};
struct Unk_2445268_a0 {
    virtual void vfa0_0();
    virtual void vfa0_1();
    virtual void vfa0_2();
    virtual s64 vf30(u32);
    virtual void vf31();
};
struct Unk_2445268_a8 {
    virtual ~Unk_2445268_a8() {}
    virtual void vfa8_2();
    virtual void vfa8_3();
    virtual void vfa8_4();
    virtual void vfa8_5();
    virtual void vfa8_6();
};
struct Unk_2445268 : Unk_2445268_0, Unk_2445268_48, Unk_2445268_50, Unk_2445268_a0, Unk_2445268_a8 {
    virtual s64 vf30(u32);
    ~Unk_2445268();
    u8 _b0[0x10];
    u64 field_c0;
    u8 _c8[0x18];
    u8 field_e0[0x5f8];
    u8 field_6d8[0xe0];
    u32 field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_2445268, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2445268, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2445268, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2445268, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_2445268, field_7b8, 0x7b8);
struct Unk_14ef9c0_Local48;
struct Unk_14ef9c0_Local58 {
    Unk_14ef9c0_Local48* field_0;
    Unk_14ef9c0_Local48* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14ef9c0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ef9c0_Local58, field_8, 0x8);
struct Unk_14ef9c0_Local48 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14ef9c0_Local48, field_0, 0x0);
struct Unk_14ef9c0_Local48_0 {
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
    virtual u64 vf29();
    u8 _8[0x80];
    Unk_14ef9c0_Local48* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14ef9c0_Local48_0, field_88, 0x88);
struct Unk_14ef9c0_Self_98 {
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
    virtual u64 vf10(void*, u32);
};
struct Unk_14f7960_Result {
    Unk_14ef9c0_Local48* field_0;
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14f7960_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f7960_Result, field_10, 0x10);
struct Unk_14f4530_S1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14f4530_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f4530_S1, field_8, 0x8);
struct Unk_14f4530_Self_40;
struct Unk_14f4530_Self {
    u32 _0[0x3];
    s32 field_c;
    s32 field_10;
    u8 _14[0x8];
    u32 field_1c;
    u8 _20[0x20];
    Unk_14f4530_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_14f4530_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14f4530_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f4530_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_14f4530_Self, field_40, 0x40);
struct Unk_14f4530_S0 {
    s64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14f4530_S0, field_0, 0x0);
struct Unk_14f4530_Self_40 {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_14f4530_Self_40, field_40, 0x40);
struct Unk_1504d70_Self {
    u64 _0[0x29];
    u32 field_148;
    u16 field_14c;
};
PKMN_OFFSET_ASSERT(Unk_1504d70_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1504d70_Self, field_14c, 0x14c);
void Unk_142a480(void*, u32);
void Unk_14eef90(void*);
void Unk_14e7360(void*, void*);
Unk_14f7960_Result* Unk_14f7960_setFirstFree(Unk_14f7960*, s32);
struct Unk_239a418;
void Unk_14e9160(Unk_239a418*, void*, bool);
void Unk_14e1a30(u64, bool);
Unk_14ef9c0_Local48** Unk_14f7960_findUsed(Unk_14f7960*, s32);
bool Unk_15052d0(void*, u32, u32);

// 0x71014eee30
void Unk_14eee30(void* a0) {
    Unk_14eee30_Self* self = static_cast<Unk_14eee30_Self*>(a0);
    if (self->field_7a0 == 0) {
        return;
    }
    if (self->field_82 == 0) {
        return;
    }
    if (self->field_83 == 0) {
        return;
    }
    Unk_142a480(self->field_718, 1);
    u32 v0 = self->field_7e0;
    if (v0 == 0) {
        Unk_14eee30_Self_770_0* p0 = *self->field_770;
        if (p0 != nullptr) {
            p0->vf11();
        }
    } else {
        if (v0 == 1) {
            Unk_14eef90(self);
        }
    }
    self->field_710 = false;
    self->field_708 = 0;
    self->field_700 = 0;
    self->field_6f8 = 0;
    Unk_14eee30_Self_770_0* p1 = *self->field_770;
    if (p1 == nullptr) {
        return;
    }
    Unk_14eee30_Self_770_0_50* p2 = reinterpret_cast<Unk_14eee30_Self_770_0_50*>(&p1->field_50);
    void* r0 = p2->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24458e0::Unk_GetType())) {
        return;
    }
    if (!reinterpret_cast<bool (*)(void*)>(
            (*reinterpret_cast<Unk_14eee30_S0**>(reinterpret_cast<u8*>(p2) - 0x50))->field_60)(
            reinterpret_cast<u8*>(p2) - 0x50)) {
        return;
    }
    Unk_14e7360(self->field_770, self->field_8);
    u64 v1 = self->field_440;
    if (v1 == 0) {
        return;
    }
    void* p3 = self->field_460;
    u32 l0;
    l0 = 0;
    reinterpret_cast<void (*)(void*, void*)>(v1)(p3, &l0);
}

// 0x71014ef9c0
s64 Unk_2445268::vf30(u32 a0) {
    Unk_14f7960_Result* r0 =
        Unk_14f7960_setFirstFree(reinterpret_cast<Unk_14f7960*>(field_6d8), a0);
    Unk_14ef9c0_Local48* p0 = r0->field_0;
    u32 l2;
    Unk_14ef9c0_Local48 l0;
    *reinterpret_cast<Unk_14ef9c0_Local48_0**>(&l0) = nullptr;
    Unk_14ef9c0_Local58 l1;
    l1.field_0 = &l0;
    l1.field_8 = p0;
    Unk_14e9160(reinterpret_cast<Unk_239a418*>(this), &l1, false);
    Unk_14ef9c0_Local48_0* p1 = *reinterpret_cast<Unk_14ef9c0_Local48_0**>(&l0);
    Unk_14e1a30(reinterpret_cast<u64>(p1), 1);
    u64 r1 = p1->vf29();
    u64 v0 = field_c0;
    s64 v2;
    if (v0 != 0) {
        Unk_14ef9c0_Local48* p2 = r0->field_0;
        u32 v1 = r0->field_10;
        void* p3 = field_e0;
        l1.field_0 = p2;
        l0.field_0 = a0;
        l2 = v1;
        u64 r2 = reinterpret_cast<u64 (*)(void*, void*, void*, void*)>(v0)(p3, &l0, &l1, &l2);
        v2 = r2;
    } else {
        v2 = r1;
    }
    u32 v3 = field_7b8;
    if (v3 == static_cast<u32>(-1)) {
        return v2;
    }
    Unk_14ef9c0_Local48** r3 = Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(field_6d8), v3);
    if (r3 == nullptr) {
        return 0;
    }
    Unk_14ef9c0_Local48* p4 = *r3;
    *reinterpret_cast<Unk_14ef9c0_Local48_0**>(&l0) = nullptr;
    l1.field_0 = &l0;
    l1.field_8 = p4;
    Unk_14e9160(reinterpret_cast<Unk_239a418*>(this), &l1, false);
    Unk_14ef9c0_Local48* p5 = (*reinterpret_cast<Unk_14ef9c0_Local48_0**>(&l0))->field_88;
    Unk_14ef9c0_Self_98* p6 = field_98;
    l1.field_0 = p5;
    return p6->vf10(&l1, 0);
}

// 0x71014f4530
void Unk_14f4530(u64 a0, u64 a1) {
    if (reinterpret_cast<Unk_14f4530_Self*>(a0)->field_10 < 1) {
        return;
    }
    s32 v0 = reinterpret_cast<Unk_14f4530_Self*>(a0)->field_c;
    s32 v1 = v0;
    s32 v2 = 0;
    do {
        s32 v3;
        if (v1 < 1) {
            v3 = v1;
        } else {
            s32 v4 = 0;
            s32 v5 = v1;
            do {
                u32 v6 = reinterpret_cast<Unk_14f4530_Self*>(a0)->field_1c;
                u32 v7;
                s32 v8;
                if (v6 != 0) {
                    v7 = reinterpret_cast<Unk_14f4530_Self*>(a0)->field_10 * v4;
                    v8 = v2;
                } else {
                    v7 = v5 * v2;
                    v8 = v4;
                }
                u64 v9 = static_cast<u64>(v7 + v8) << 4;
                void* p0 = reinterpret_cast<Unk_14f4530_Self*>(a0)->field_40->field_40;
                s32 v13;
                if (static_cast<Unk_14f4530_S0*>(p0)[v7 + v8].field_0 == static_cast<s64>(a1)) {
                    s32 v10;
                    u32 v11;
                    if (v6 != 0) {
                        v10 = v2;
                        v11 = reinterpret_cast<Unk_14f4530_Self*>(a0)->field_10 * v4;
                    } else {
                        v10 = v4;
                        v11 = v5 * v2;
                    }
                    Unk_14f4530_S1* p1 = &static_cast<Unk_14f4530_S1*>(p0)[v11 + v10];
                    p1->field_0 = 0;
                    p1->field_8 = 0;
                    s32 v12 = reinterpret_cast<Unk_14f4530_Self*>(a0)->field_c;
                    v13 = v12;
                } else {
                    v13 = v5;
                }
                s32 v14 = v4 + 1;
                v4 = v14;
                v5 = v13;
            } while (v4 < v5);
            v3 = v5;
        }
        s32 v15 = v2 + 1;
        v1 = v3;
        v2 = v15;
    } while (v2 < reinterpret_cast<Unk_14f4530_Self*>(a0)->field_10);
}

// 0x7101504d70
bool Unk_1504d70(void* a0, u32 a1, bool a2) {
    Unk_1504d70_Self* self = static_cast<Unk_1504d70_Self*>(a0);
    if (a1 == 2) {
        if (self->field_148 == 0x286) {
            return Unk_15052d0(self, static_cast<u32>(self->field_14c - 1) < 2, a2 & 1);
        }
        return Unk_15052d0(self, 0, a2 & 1);
    }
    s32 v0 = a1 != 0 ? 3 : 2;
    u32 v1;
    if (self->field_148 == 0x286) {
        v1 = static_cast<u32>(self->field_14c - 1) < 2 ? (a1 != 0 ? 5 : 4) : v0;
    } else {
        v1 = v0;
    }
    return Unk_15052d0(self, v1, a2 & 1);
}
