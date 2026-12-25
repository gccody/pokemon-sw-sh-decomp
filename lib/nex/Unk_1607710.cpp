// Scope: common
#include <types.h>
#include <new>
#include <types.h>
struct Unk_15c42b0;
struct Unk_15ce600;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1607710_Arg6 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1607710_Arg6, field_10, 0x10);
struct Unk_1607710_Local80 {
    void* field_0;
    u64 field_8;
    void* field_10;
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1607710_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1607710_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1607710_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1607710_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1607710_Local80, field_20, 0x20);
struct Unk_1607710_Locala8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1607710_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1607710_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1607710_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1607710_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1607710_Locala8, field_20, 0x20);
struct Unk_1607710_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*, u32, void*);
};
struct Unk_1607710_S0 {
    u64 _0[0x20];
    Unk_1607710_S2* field_100;
    u8 _108[0x40];
};
PKMN_OFFSET_ASSERT(Unk_1607710_S0, field_100, 0x100);
struct Unk_1607710_Arg1_138;
struct Unk_1607710_Arg1 {
    u64 _0[0xc];
    u16 field_60;
    u8 _62[0x52];
    u8 field_b4[0x1d];
    u8 field_d1;
    u8 _d2[0x1e];
    u64 field_f0;
    u8 field_f8[0x40];
    Unk_1607710_Arg1_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_1607710_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1607710_Arg1, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_1607710_Arg1, field_d1, 0xd1);
PKMN_OFFSET_ASSERT(Unk_1607710_Arg1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1607710_Arg1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1607710_Arg1, field_138, 0x138);
struct Unk_1607710_S3 {
    u64 _0[0x5];
    u32 field_28;
    u8 _2c[0x11c];
};
PKMN_OFFSET_ASSERT(Unk_1607710_S3, field_28, 0x28);
struct Unk_1607710_Arg5 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1607710_Arg5, field_10, 0x10);
struct Unk_1607710_Arg1_138 {
    u64 _0[0x2];
    u8* field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1607710_Arg1_138, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1607710_Arg1_138, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1607710_Arg1_138, field_28, 0x28);
struct Unk_1607710_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1607710_S1, field_10, 0x10);
struct Unk_1607710_S4 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1607710_S4, field_10, 0x10);
struct Unk_1607710_Self {
    u64 _0[0x1];
    u8 field_8[0x9d0];
    u8 field_9d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1607710_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1607710_Self, field_9d8, 0x9d8);
u32* Unk_6a5230(void*);
u64 Unk_15ce600_get(const Unk_15ce600*);
u64 Unk_15c42b0_get(const Unk_15c42b0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern "C" void* memset(void*, int, unsigned long);
void Unk_1607a90(void*, u32, void*);
void Unk_1607c70(void*, void*, void*);
struct Unk_2452f68 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452f68() : field_8(0) {}
    u64 field_8;
    u8 field_10[0x14];
    bool Unk_Append(const void* data, u64 size) {
        if (size == 0) return true;
        u64 pos = field_8;
        u64 end = pos + size > pos ? pos + size : pos;
        if (end > 0x14) {
            Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/LiteBuffer.h", 0x4e, 0xe0000019, 0);
            return false;
        }
        field_8 = end;
        memcpy(field_10 + pos, data, size);
        return true;
    }
    void Unk_AppendU32(u32 v) { u8 b[8]; b[0] = v; b[1] = v >> 8; b[2] = v >> 16; b[3] = v >> 24; Unk_Append(b, 4); }
};
struct Unk_2452f28 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452f28()  { field_38 = false; field_8 = 0; }
    u64 field_8;
    Unk_2452f68 field_10;
    bool field_38;
};
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern u8 Unk_27f3b38;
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

// 0x7101607710
void Unk_1607710(u64 a0, u64 a1, u32 a2, u64 a3, u32 a4, u64 a5, void* a6) {
    Unk_1607710_Arg6* p6_ = static_cast<Unk_1607710_Arg6*>(a6);
    p6_->field_10 = 0x10;
    switch (a2) {
    case 4:
    case 5:
    case 6: {
        Unk_1607710_Local80 l0;
        Unk_1607710_Locala8 l1;
        Unk_1607710_S0* p0 = Unk_PseudoGlobal<Unk_1607710_S0>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + a4);
        Unk_1607710_S2* p1 = p0->field_100;
        if (p1 != nullptr) {
            l0.field_0 = reinterpret_cast<Unk_1607710_Arg1*>(a1)->field_b4;
            l0.field_8 = 0;
            l1.field_0 = 8;
            l1.field_8 = 0;
            if (a2 == 5 && a3 != 0) {
                l0.field_8 = Unk_15ce600_get(reinterpret_cast<const Unk_15ce600*>(a3));
                l1.field_8 = Unk_15c42b0_get(reinterpret_cast<const Unk_15c42b0*>(a3));
            }
            Unk_2452f28 l2;
            if ((reinterpret_cast<Unk_1607710_Arg1*>(a1)->field_60 & 0x1f) != 0x10 || !(reinterpret_cast<Unk_1607710_Arg1*>(a1)->field_d1 & 1)) {
                Unk_1607710_S3* p2 = Unk_PseudoGlobal<Unk_1607710_S3>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + a4);
                u32 v2 = p2->field_28;
                l2.field_10.Unk_AppendU32(v2);
            }
            if (a5 != 0) {
                u16 v3 = reinterpret_cast<Unk_1607710_Arg1*>(a1)->field_60;
                if ((v3 & 0x600) == 0 && (v3 & 0xf) != 0 && (v3 & 0xf) != 5) {
                    u64 v4 = reinterpret_cast<Unk_1607710_Arg5*>(a5)->field_10;
                    l2.field_10.Unk_Append(reinterpret_cast<const void*>(a5), v4);
                }
            }
            if (a2 == 6) { l0.field_10 = nullptr; l1.field_10 = 0; } else { l0.field_10 = l2.field_10.field_10; l1.field_10 = l2.field_10.field_8; }
            u64 v9 = reinterpret_cast<Unk_1607710_Arg1*>(a1)->field_f0;
            l0.field_18 = v9 == 0 ? nullptr : static_cast<void*>(reinterpret_cast<Unk_1607710_Arg1*>(a1)->field_f8);
            l1.field_18 = v9;
            Unk_1607710_Arg1_138* p3 = reinterpret_cast<Unk_1607710_Arg1*>(a1)->field_138;
            u64 v11;
            u64 v12;
            if (p3 != nullptr) {
                u64 v10 = p3->field_18;
                if (v10 != 0) {
                    v11 = reinterpret_cast<u64>(p3->field_10 + p3->field_28);
                    v12 = v10;
                } else {
                    v11 = 0;
                    v12 = 0;
                }
            } else {
                v11 = 0;
                v12 = 0;
            }
            l0.field_20 = v11;
            l1.field_20 = v12;
            p1->vf3(&l0, &l1, 5, p6_);
            p6_->field_10 = 0x10;
            return;
        }
        memset(p6_, 0xef, 0x10);
        return;
    }
    case 0:
        memset(p6_, 0xab, 0x10);
        return;
    case 1:
        Unk_1607a90(reinterpret_cast<void*>(a1), a4, p6_);
        return;
    case 7:
        Unk_1607c70(p6_, reinterpret_cast<Unk_1607710_Self*>(a0)->field_8, reinterpret_cast<Unk_1607710_Self*>(a0)->field_9d8);
        return;
    default:
        return;
    }
}
