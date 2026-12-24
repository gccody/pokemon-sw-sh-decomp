// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_24510d8 {
    virtual ~Unk_24510d8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24510d8(u32);
    u8 _8[0x4];
};
struct Unk_2450b98 : Unk_24510d8 {
    virtual void vf5();
    virtual void vf6();
    ~Unk_2450b98();
    Unk_2450b98(u32, u64);
    u16 field_c;
    bool field_e;
    u8 _f[0x1];
    s64 field_10;
    u8 field_18;
    u8 _19[0x7];
    u64 field_20;
    u64 field_28;
    u8 field_30;
    u8 _31[0xf];
    u16 field_40;
};
PKMN_OFFSET_ASSERT(Unk_2450b98, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2450b98, field_40, 0x40);
struct Unk_15d9240_Local38 {
    Unk_15d9240_Local38() {}
    Unk_15d9240_Local38(const Unk_15d9240_Local38&);
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_15d9240_Local38, field_0, 0x0);
struct Unk_15d9240_S1;
struct Unk_15d9240_S0 {
    u64 _0[0x2];
    Unk_15d9240_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d9240_S0, field_10, 0x10);
struct Unk_15d9240_S1 {
    u64 _0[0x1d];
    s64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_15d9240_S1, field_e8, 0xe8);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0x3];
    u8 field_18[0x88];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_15d9240_S2 {
    u64 _0[0x28];
    u32 field_140;
    u8 _144[0x4];
};
PKMN_OFFSET_ASSERT(Unk_15d9240_S2, field_140, 0x140);
struct Unk_27f3770_Data_18_0_10;
struct Unk_27f3770_Data_18_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_18_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_18_0, field_10, 0x10);
struct Unk_15d9240_S3 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_15d9240_S3, field_10, 0x10);
struct Unk_27f3770_Data_18_0_10 {
    u64 _0[0x35];
    u8 field_1a8[0x8];
    u8 field_1b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_18_0_10, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_18_0_10, field_1b0, 0x1b0);
struct Unk_15d9240_S4 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d9240_S4, field_10, 0x10);
struct Unk_2452af8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452af8() {}
};
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
Unk_15d9240_Local38 Unk_15b8d60();
u32 Unk_15baeb0(u32);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
extern u8 Unk_27f3b38;
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}
// The calling context's instance of a pseudo-global variable
template <class T>
inline T* Unk_PseudoGlobal(void* variable) {
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            return *reinterpret_cast<T**>(static_cast<u8*>(variable) + 0x10) + index;
        }
    }
    return reinterpret_cast<T*>(static_cast<u8*>(variable) + 0x18);
}

// 0x71015d9240
Unk_2450b98::Unk_2450b98(u32 a0, u64 a1) : Unk_24510d8(a0) {
    Unk_15d9240_S0* p0;
    Unk_15d9240_S1* p1;
    s64 v0;
    s64 v1;
    void** p2;
    u32 v2;
    Unk_27f3770_Data_a0* p3;
    void* p4;
    Unk_27f3770_Data_18_0* p5;
    Unk_27f3770_Data_18_0_10* p6;
    Unk_27f3770_Data_18_0_10* p7;
    Unk_15d9240_S2* p8;
    u32 v3;
    u32 v4;
    u32 v5;
    Unk_27f3770_Data_18_0** p9;
    Unk_27f3770_Data_18_0* p10;
    field_c = 0;
    field_e = false;
    new (reinterpret_cast<u8*>(this) + 0x38) Unk_2452af8;
    field_28 = 0;
    field_18 = -1;
    field_40 = 0;
    field_10 = a1;
    if (a1 == 0) {
        p0 = Unk_GetInstance<Unk_15d9240_S0, 0x18>();
        if (p0 != nullptr) {
            p1 = p0->field_10;
            if (p1 != nullptr) {
                v0 = p1->field_e8;
                v1 = v0;
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
        field_10 = v1;
    }
    if (Unk_27f3838 != 0) {
        p2 = &Unk_27f3830;
        v2 = Unk_Get(*Unk_6a5230(Unk_27f3830));
        if (v2 != 0) {
            p3 = Unk_27f3770.field_a0;
            p4 = p3->field_0;
            if (static_cast<u64>(static_cast<s64>(p3->field_8 - reinterpret_cast<u64>(p4)) >> 3) <= static_cast<u64>(v2)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                p5 = nullptr;
                label0:;
                if (p5 != nullptr) {
                    p6 = p5->field_10;
                    p7 = p6;
                } else {
                    p7 = nullptr;
                }
                p8 = Unk_PseudoGlobal<Unk_15d9240_S2>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + a0);
                field_20 = *(p8->field_140 - 1 < 2 ? reinterpret_cast<u64*>(p7->field_1b0) : reinterpret_cast<u64*>(p7->field_1a8));
                {
                    Unk_15d9240_Local38 l0 = Unk_15b8d60();
                    v4 = l0.field_0;
                }
                field_30 = Unk_15baeb0(0xff) + v4;
                Unk_15d9240_Local38 l1 = Unk_15b8d60();
                v5 = l1.field_0;
                field_40 = Unk_15baeb0(0xffff) + v5;
                return;
            }
            p9 = reinterpret_cast<Unk_27f3770_Data_18_0**>(reinterpret_cast<Unk_15d9240_S4*>(static_cast<u64*>(p4)[v2])->field_10);
        } else {
            p9 = reinterpret_cast<Unk_27f3770_Data_18_0**>(Unk_27f3770.field_18);
        }
        label1:;
        p10 = *p9;
        p5 = p10;
        goto label0;
    }
    p9 = reinterpret_cast<Unk_27f3770_Data_18_0**>(Unk_27f3770.field_18);
    goto label1;
}
