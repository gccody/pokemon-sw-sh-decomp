// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_23f4660_Name;
struct Unk_23a0e68;
struct Unk_67bdc0;
struct Unk_93cbb0;
struct Unk_93cbc0;
struct Unk_93cbe0;
struct Unk_93cc30;
struct Unk_e83430;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_93b600_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x50];
    void* field_620;
    u8 _628[0x4];
    u32 field_62c;
    u32 field_630;
    u32 field_634;
    void* field_638;
    u8 _640[0x1];
    u8 field_641;
    u8 _642[0x47];
    u8 field_689;
    u8 _68a[0x6];
    u64 field_690;
    u64 field_698;
    u8 _6a0[0x8];
    u8 field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_62c, 0x62c);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_641, 0x641);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_689, 0x689);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_93b600_Self, field_6a8, 0x6a8);
struct Unk_93b600_Arg2 {
    u8 _0[0x1];
    bool field_1;
    u8 _2[0x2];
    u32 field_4;
    bool field_8;
    u8 field_9;
    u8 field_a;
};
PKMN_OFFSET_ASSERT(Unk_93b600_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_93b600_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_93b600_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_93b600_Arg2, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_93b600_Arg2, field_a, 0xa);
struct Unk_67bdb0_Result {
    u16 field_0;
    u16 field_2;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67bdb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67bdb0_Result, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_67bdb0_Result, field_4, 0x4);
struct Unk_23c4ef0_Owner {
    void Unk_952f90(u32, bool);
};
struct Unk_952f90_S3 {
    u64 _0[0x78];
    u64 field_3c0;
    u64 field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_952f90_S3, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_952f90_S3, field_3c8, 0x3c8);
struct Unk_952f90_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_952f90_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x370];
    float32x4_t field_3c0;
    u8 _3d0[0x70];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_952f90_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_952f90_S1, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_952f90_S1, field_440, 0x440);
struct Unk_952f90_S0 {
    u64 _0[0x78];
    u64 field_3c0;
    u64 field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_952f90_S0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_952f90_S0, field_3c8, 0x3c8);
struct Unk_952f90_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_952f90_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_952f90_Local30, field_8, 0x8);
struct Unk_95ae30_Local70_0;
struct Unk_95ae30_Local70_20;
struct Unk_95ae30_Local70 {
    Unk_95ae30_Local70_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_95ae30_Local70_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_95ae30_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_95ae30_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_95ae30_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_95ae30_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_95ae30_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_95ae30_Local70, field_28, 0x28);
struct Unk_17e90d0_Result {
    u8 _0[0x1];
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17e90d0_Result, field_1, 0x1);
struct Unk_95ae30_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x444];
    void* field_4e8;
    u8 _4f0[0x1209];
    bool field_16f9;
    u8 _16fa[0x6ce];
    u64 field_1dc8;
};
PKMN_OFFSET_ASSERT(Unk_95ae30_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_95ae30_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_95ae30_Self, field_16f9, 0x16f9);
PKMN_OFFSET_ASSERT(Unk_95ae30_Self, field_1dc8, 0x1dc8);
struct Unk_95ae30_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_95ae30_Local70_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_95ae30_Arg1_0;
struct Unk_95ae30_Arg1 {
    Unk_95ae30_Arg1_0* field_0;
    u8 _8[0x10];
    u64 field_18;
    u8 _20[0x8];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_95ae30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_95ae30_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_95ae30_Arg1, field_28, 0x28);
struct Unk_95ae30_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_95ae30_Local70_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_95ae30_Local70_0, field_60, 0x60);
struct Unk_95ae30_Local70_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_95ae30_Local70_20, field_48, 0x48);
struct Unk_95ae30_Arg1_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_95ae30_Arg1_0, field_60, 0x60);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
Unk_67bdb0_Result* Unk_67bdb0_getField58(const Unk_23a0e68*);
u32 Unk_93b7e0(void*, void*, void*);
u32 Unk_93cbf0(void*);
bool Unk_93cbe0_call(const Unk_93cbe0*, void*);
void Unk_93cbb0_call(const Unk_93cbb0*);
void Unk_93cbc0_call(const Unk_93cbc0*, u64);
void Unk_93cc30_call(const Unk_93cc30*, u64);
void Unk_93b8e0(void*, bool, bool);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_9495a0(void*, u32, void*, void*, u32);
void Unk_9f9080(void*, void*);
Unk_95ae30_Local70 Unk_96d3a0(void*, void*, u32);
extern "C" char* strrchr(const char*, int);
extern void* Unk_236d888;

// 0x710093b600
void Unk_93b600(void* a0, void* a1, void* a2) {
    Unk_93b600_Self* self = static_cast<Unk_93b600_Self*>(a0);
    Unk_93b600_Arg2* p2_ = static_cast<Unk_93b600_Arg2*>(a2);
    if (self->field_689 != 0) {
        return;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    u32 r0 = Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(a1));
    bool v6;
    if (r0 != 0) {
        Unk_67bdb0_Result* r1 = Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(a1));
        if (r1->field_0 == 0x10) {
            u16 v0 = r1->field_2;
            if (static_cast<u64>(v0) != 0) {
                u64 v1 = 0;
                for (;;) {
                    if (reinterpret_cast<u16*>(r1->field_4)[v1] == 0xbe06) {
                        u16 v4 = 0x10;
                        u32 v2 = 1;
                        u64 v3 = 1;
                        for (;;) {
                            u32 v5 = v4 == 0xa ? v2 + 1 : v2;
                            if (v3 >= r0) {
                                if (v5 != 2 || Unk_93b7e0(r1, self->field_638, a1) >
                                                   Unk_93cbf0(self->field_620)) {
                                    v6 = 0;
                                    break;
                                }
                                v6 =
                                    Unk_93cbe0_call(static_cast<const Unk_93cbe0*>(self->field_620),
                                                    self->field_638);
                                break;
                            }
                            u16 v7 = reinterpret_cast<u16*>(r1)[v3];
                            if (v5 == 1 && (v7 & 0xfffe) == 0xbe00) {
                                v6 = 0;
                                break;
                            }
                            v2 = v5;
                            v3 = v3 + 1;
                            v4 = v7;
                        }
                        break;
                    }
                    if (v1 + 1 >= v0) {
                        v6 = 0;
                        break;
                    }
                    v1 = v1 + 1;
                }
            } else {
                v6 = 0;
            }
        } else {
            v6 = 0;
        }
    } else {
        v6 = r0;
    }
    Unk_93cbb0_call(static_cast<const Unk_93cbb0*>(self->field_620));
    u8 v8 = p2_->field_9;
    void* p0 = self->field_620;
    self->field_641 = v8;
    void* p2;
    if (v6 & 1) {
        void* p1 = self->field_638;
        Unk_93cbc0_call(static_cast<const Unk_93cbc0*>(p0), reinterpret_cast<u64>(p1));
    } else {
        Unk_93cbc0_call(static_cast<const Unk_93cbc0*>(p0), reinterpret_cast<u64>(a1));
    }
    Unk_93cc30_call(static_cast<const Unk_93cc30*>(self->field_620),
                    static_cast<u64>(self->field_634));
    Unk_93b8e0(self, p2_->field_1, p2_->field_8);
    self->field_630 = p2_->field_4;
    if (p2_->field_a != 0 && self->field_6a8 == 0) {
        u64 v9 = self->field_690;
        if (v9 != 0xcbf29ce484222645 && v9 != 0) {
            void* p3 = &self->field_690;
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), p3);
        }
        u64 v10 = self->field_698;
        if (v10 != 0xcbf29ce484222645 && v10 != 0) {
            void* p4 = &self->field_698;
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), p4);
        }
        self->field_6a8 = 1;
    }
    self->field_5cc = 2;
    self->field_62c = 0;
    self->field_689 = 1;
}

// 0x7100952f90
void Unk_23c4ef0_Owner::Unk_952f90(u32 a0, bool) {
    Unk_952f90_Local30 l0;
    s32 l1;
    Unk_9495a0(this, a0, &l0, &l1, 0);
    float32x4_t v0 = vsetq_lane_f32(static_cast<f32>(l1), vdupq_n_f32(0.0f), 1);
    if (a0 == 0xff) {
        static_cast<Unk_952f90_S0*>(nullptr)->field_3c8 = l0.field_8;
        static_cast<Unk_952f90_S0*>(nullptr)->field_3c0 = l0.field_0;
    } else {
        Unk_952f90_S1** p0 =
            &reinterpret_cast<Unk_ItemsAt<Unk_952f90_S1*, 0x580>*>(this)->Unk_At(a0);
        Unk_952f90_S1* p1 = *p0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_952f90_S2*>(&p1->field_48)->vf2();
        }
        reinterpret_cast<Unk_Vector&>(p1->field_3c0) =
            reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(&l0));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_952f90_S2*>(&p1->field_48)->vf3();
        }
        Unk_952f90_S1* p2 = *p0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_952f90_S2*>(&p2->field_48)->vf2();
            p2->field_440 = v0;
            reinterpret_cast<Unk_952f90_S2*>(&p2->field_48)->vf3();
            return;
        }
    }
    static_cast<Unk_952f90_S1*>(nullptr)->field_440 = v0;
}

// 0x710095ae30
void Unk_95ae30(void* a0, const Unk_23f4660_Name* a1, bool a2) {
    Unk_95ae30_Self* self = static_cast<Unk_95ae30_Self*>(a0);
    Unk_95ae30_Arg1* p1_ = reinterpret_cast<Unk_95ae30_Arg1*>(const_cast<Unk_23f4660_Name*>(a1));
    bool v0 = a2;
    Unk_9f9080(self->field_4e8, p1_);
    void* l0;
    Unk_95ae30_Local70 l1;
    if (p1_->field_18 != 0) {
        Unk_95ae30_Arg1_0* p0 = p1_->field_0;
        l0 = *(p0 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p0->field_60));
        new (&l1) Unk_95ae30_Local70(Unk_96d3a0(&l0, const_cast<char*>(""), p1_->field_28));
    } else {
        l1.field_28 = 0;
        l1.field_0 = nullptr;
        l1.field_8 = 0xcbf29ce484222645;
        l1.field_10 = "";
        l1.field_18 = 0;
        l1.field_20 = nullptr;
    }
    bool v1;
    Unk_17e90d0_Result* p2;
    if (l1.field_18 != 0) {
        Unk_95ae30_Local70_0* p1 = l1.field_0;
        char* r0 =
            strrchr(static_cast<const char*>(
                        *(p1 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p1->field_60))),
                    0x2f);
        v1 = false;
        p2 = reinterpret_cast<Unk_17e90d0_Result*>(r0);
    } else {
        char* r1 = strrchr(l1.field_10, 0x2f);
        v1 = true;
        p2 = reinterpret_cast<Unk_17e90d0_Result*>(r1);
    }
    u64 v2 = Unk_Hash(
        static_cast<const char*>(p2 == nullptr ? nullptr : static_cast<void*>(p2->field_1)));
    self->field_1dc8 = v2;
    self->field_a0 = 1;
    self->field_16f9 = v0;
    if (!v1) {
        Unk_95ae30_Local70_0* p3 = l1.field_0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_95ae30_Local70_0_48*>(&p3->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    }
    Unk_95ae30_Local70_20* p4 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_95ae30_Local70_20_48*>(&p4->field_48)->vf3();
    l1.field_20 = nullptr;
}
