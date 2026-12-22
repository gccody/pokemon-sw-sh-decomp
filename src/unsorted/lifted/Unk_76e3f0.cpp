// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_762da0;
struct Unk_765ad0;
struct Unk_769060;
struct Unk_76d640;
struct Unk_76d650;
struct Unk_76d6f0;
struct Unk_76d6f0_arg1;
struct Unk_76d9a0;
struct Unk_76d9b0;
struct Unk_76e7d0;
struct Unk_76e7d0_arg1;
struct Unk_76e810;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_76e3f0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x18];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_76e3f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76e3f0_Self, field_28, 0x28);
struct Unk_76e480_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x18];
    u8 field_28;
    u8 field_29;
};
PKMN_OFFSET_ASSERT(Unk_76e480_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76e480_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_76e480_Self, field_29, 0x29);
struct Unk_76ee40_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x18];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_76ee40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76ee40_Self, field_28, 0x28);
struct Unk_76eef0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x18];
    u32 field_28;
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_76eef0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76eef0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_76eef0_Self, field_2c, 0x2c);
struct Unk_76f2b0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x18];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_76f2b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f2b0_Self, field_28, 0x28);
struct Unk_76f360_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x18];
    u32 field_28;
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_76f360_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f360_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_76f360_Self, field_2c, 0x2c);
struct Unk_76f910_Local60 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u16 field_2c;
    u16 field_2e;
    u32 field_30;
    u16 field_34;
    u8 _36[0xe];
    u32 field_44;
    bool field_48;
    u8 _49[0x7];
};
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_76f910_Local60, field_48, 0x48);
struct Unk_76f910_Return {
    Unk_76f910_Return() {}
    Unk_76f910_Return(const Unk_76f910_Return&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_770910_Return_0;
struct Unk_770910_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_770910_Return_0* vf2(u64, u64);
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
};
struct Unk_770910_Return_0 {
    u64 _0[0x1];
    Unk_770910_Self* field_8;
    Unk_770910_Return_0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_770910_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_770910_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_770910_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_770910_Return_0, field_20, 0x20);
struct Unk_770910_Return {
    Unk_770910_Return() {}
    Unk_770910_Return(const Unk_770910_Return&);
    Unk_770910_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_770910_Return, field_0, 0x0);
struct Unk_77b1a0_Self_10;
struct Unk_77b1a0_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_77b1a0_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_77b1a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_77b1a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_77b1a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_77b1a0_Self, field_19, 0x19);
struct Unk_77b1a0_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_77b1a0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_77b1a0_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_77b1a0_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_77b1a0_Self_10, field_8, 0x8);
struct Unk_277a038_Data {
    u8 _0[0x1a];
    union {
        u8 field_1a;
        struct {
            u8 : 2, field_1a_2 : 2, : 4;
        };
    };
    u8 _1b[0x11];
    u32 field_2c;
    u32 field_30;
    bool field_34;
    bool field_35;
    u8 _36[0x2];
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_277a038_Data, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_277a038_Data, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_277a038_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_277a038_Data, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_277a038_Data, field_35, 0x35);
PKMN_OFFSET_ASSERT(Unk_277a038_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_277a038_Data, field_3c, 0x3c);
struct Unk_77b1a0_S0 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_77b1a0_S0, field_0, 0x0);
struct Unk_77f050_Self_10;
struct Unk_77f050_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_77f050_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_77f050_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_77f050_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_77f050_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_77f050_Self, field_19, 0x19);
struct Unk_77f050_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_77f050_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_77f050_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_77f050_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_77f050_Self_10, field_8, 0x8);
struct Unk_77f050_S0 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_77f050_S0, field_0, 0x0);
struct Unk_77f050_S1 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_77f050_S1, field_0, 0x0);
struct Unk_77f050_S2 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_77f050_S2, field_0, 0x0);
struct Unk_77f050_S3 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_77f050_S3, field_0, 0x0);
struct Unk_77f050_S4 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_77f050_S4, field_0, 0x0);
struct Unk_77f050_S5 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_77f050_S5, field_0, 0x0);
u32 Unk_76e810_getField8(const Unk_76e810*);
void Unk_76e7d0_call(const Unk_76e7d0*, Unk_76e7d0_arg1*);
u32 Unk_76d640_getField8(const Unk_76d640*);
u16 Unk_76d650_getFieldc(const Unk_76d650*);
void Unk_76d6f0_call(const Unk_76d6f0*, Unk_76d6f0_arg1*);
u32 Unk_76d9a0_getField8(const Unk_76d9a0*);
u16 Unk_76d9b0_getFieldc(const Unk_76d9b0*);
void Unk_76dc60(void*, void*);
Unk_76f910_Return Unk_76f990(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f650(void*, void*, void*);
void Unk_768120(void*, u32, u32);
void Unk_765ad0_call(const Unk_765ad0*);
void Unk_762da0_call(const Unk_762da0*);
void Unk_7634d0(u64, u32, u32);
void Unk_762e50(void*);
void Unk_769060_call(const Unk_769060*);
void Unk_762890(void*);
extern u32 Unk_2771620;
void Unk_770b80(void*, u32, u32);
u16 Unk_770a50(const void*, u32);
void Unk_770af0(void*, u32, u32);
extern u8 Unk_1f0c2e0 __attribute__((visibility("hidden")));
extern Unk_277a038_Data Unk_277a038;

// 0x710076e3f0
bool Unk_76e3f0(void* a0, u32 a1, void* a2) {
    Unk_76e3f0_Self* self = static_cast<Unk_76e3f0_Self*>(a0);
    if (self->field_28 == 0) {
        return false;
    }
    u64 v0 = 0;
    for (;;) {
        if (Unk_76e810_getField8(reinterpret_cast<const Unk_76e810*>(
                static_cast<Unk_Stride<0x1a0>*>(self->field_8) + v0)) == a1) {
            break;
        }
        if (v0 + 1 >= static_cast<u64>(self->field_28)) {
            return false;
        }
        v0 = v0 + 1;
    }
    Unk_76e7d0_call(
        reinterpret_cast<const Unk_76e7d0*>(static_cast<Unk_Stride<0x1a0>*>(self->field_8) + v0),
        static_cast<Unk_76e7d0_arg1*>(a2));
    return true;
}

// 0x710076e480
void Unk_76e480(void* a0, void* a1) {
    Unk_76e480_Self* self = static_cast<Unk_76e480_Self*>(a0);
    u32 r0 = Unk_76e810_getField8(static_cast<const Unk_76e810*>(a1));
    u8 v0 = self->field_28;
    if (v0 != 0) {
        u64 v1 = 0;
        u8 v2;
        do {
            void* p0 = self->field_8;
            if (Unk_76e810_getField8(reinterpret_cast<const Unk_76e810*>(
                    static_cast<Unk_Stride<0x1a0>*>(p0) + v1)) == r0) {
                return;
            }
            v2 = self->field_28;
            v1 = v1 + 1;
        } while (v1 < static_cast<u64>(v2));
    }
    u8 v3 = self->field_29;
    void* p1 = self->field_8;
    Unk_76e7d0_call(static_cast<const Unk_76e7d0*>(a1),
                    reinterpret_cast<Unk_76e7d0_arg1*>(static_cast<Unk_Stride<0x1a0>*>(p1) + v3));
    u8 v4 = self->field_29;
    u8 v5 = self->field_28;
    s32 v6 = v4 + 1;
    self->field_29 = v6 - static_cast<u32>(v6) / v5 * v5;
}

// 0x710076ee40
bool Unk_76ee40(void* a0, u32 a1, u16 a2, void* a3) {
    Unk_76ee40_Self* self = static_cast<Unk_76ee40_Self*>(a0);
    if (self->field_28 == 0) {
        return false;
    }
    u64 v0 = 0;
    for (;;) {
        u32 r0 = Unk_76d640_getField8(reinterpret_cast<const Unk_76d640*>(
            static_cast<Unk_Stride<0x118>*>(self->field_8) + v0));
        if (r0 == a1 && Unk_76d650_getFieldc(reinterpret_cast<const Unk_76d650*>(
                            static_cast<Unk_Stride<0x118>*>(self->field_8) + v0)) == a2) {
            break;
        }
        if (v0 + 1 >= static_cast<u64>(self->field_28)) {
            return false;
        }
        v0 = v0 + 1;
    }
    Unk_76d6f0_call(
        reinterpret_cast<const Unk_76d6f0*>(static_cast<Unk_Stride<0x118>*>(self->field_8) + v0),
        static_cast<Unk_76d6f0_arg1*>(a3));
    return true;
}

// 0x710076eef0
void Unk_76eef0(void* a0, void* a1) {
    Unk_76eef0_Self* self = static_cast<Unk_76eef0_Self*>(a0);
    u32 r0 = Unk_76d640_getField8(static_cast<const Unk_76d640*>(a1));
    u16 r1 = Unk_76d650_getFieldc(static_cast<const Unk_76d650*>(a1));
    u32 v0 = self->field_28;
    if (v0 != 0) {
        u64 v1 = 0;
        u32 v2;
        do {
            void* p0 = self->field_8;
            u32 r2 = Unk_76d640_getField8(
                reinterpret_cast<const Unk_76d640*>(static_cast<Unk_Stride<0x118>*>(p0) + v1));
            if (r2 == r0 && Unk_76d650_getFieldc(reinterpret_cast<const Unk_76d650*>(
                                static_cast<Unk_Stride<0x118>*>(self->field_8) + v1)) == r1) {
                return;
            }
            v2 = self->field_28;
            v1 = v1 + 1;
        } while (v1 < static_cast<u64>(v2));
    }
    u32 v3 = self->field_2c;
    void* p1 = self->field_8;
    Unk_76d6f0_call(static_cast<const Unk_76d6f0*>(a1),
                    reinterpret_cast<Unk_76d6f0_arg1*>(static_cast<Unk_Stride<0x118>*>(p1) + v3));
    u32 v4 = self->field_28;
    u32 v5 = self->field_2c;
    u32 v6 = v5 + 1;
    self->field_2c = v6 - v6 / v4 * v4;
}

// 0x710076f2b0
bool Unk_76f2b0(void* a0, u32 a1, u16 a2, void* a3) {
    Unk_76f2b0_Self* self = static_cast<Unk_76f2b0_Self*>(a0);
    if (self->field_28 == 0) {
        return false;
    }
    u64 v0 = 0;
    for (;;) {
        u32 r0 = Unk_76d9a0_getField8(reinterpret_cast<const Unk_76d9a0*>(
            static_cast<Unk_Stride<0x30>*>(self->field_8) + v0));
        if (r0 == a1 && Unk_76d9b0_getFieldc(reinterpret_cast<const Unk_76d9b0*>(
                            static_cast<Unk_Stride<0x30>*>(self->field_8) + v0)) == a2) {
            break;
        }
        if (v0 + 1 >= static_cast<u64>(self->field_28)) {
            return false;
        }
        v0 = v0 + 1;
    }
    Unk_76dc60(static_cast<Unk_Stride<0x30>*>(self->field_8) + v0, a3);
    return true;
}

// 0x710076f360
void Unk_76f360(void* a0, void* a1) {
    Unk_76f360_Self* self = static_cast<Unk_76f360_Self*>(a0);
    u32 r0 = Unk_76d9a0_getField8(static_cast<const Unk_76d9a0*>(a1));
    u16 r1 = Unk_76d9b0_getFieldc(static_cast<const Unk_76d9b0*>(a1));
    u32 v0 = self->field_28;
    if (v0 != 0) {
        u64 v1 = 0;
        u32 v2;
        do {
            void* p0 = self->field_8;
            u32 r2 = Unk_76d9a0_getField8(
                reinterpret_cast<const Unk_76d9a0*>(static_cast<Unk_Stride<0x30>*>(p0) + v1));
            if (r2 == r0 && Unk_76d9b0_getFieldc(reinterpret_cast<const Unk_76d9b0*>(
                                static_cast<Unk_Stride<0x30>*>(self->field_8) + v1)) == r1) {
                return;
            }
            v2 = self->field_28;
            v1 = v1 + 1;
        } while (v1 < static_cast<u64>(v2));
    }
    u32 v3 = self->field_2c;
    void* p1 = self->field_8;
    Unk_76dc60(a1, static_cast<Unk_Stride<0x30>*>(p1) + v3);
    u32 v4 = self->field_28;
    u32 v5 = self->field_2c;
    u32 v6 = v5 + 1;
    self->field_2c = v6 - v6 / v4 * v4;
}

// 0x710076f910
Unk_76f910_Return Unk_76f910(void* a0, u32 a1, u16 a2, u64 a3) {
    Unk_76f910_Local60 l0;
    l0.field_28 = a1;
    l0.field_10 = static_cast<u64>(-1);
    l0.field_18 = 0x3ffffffff;
    l0.field_30 = 0xffff00ff;
    l0.field_34 = 0x1ff;
    l0.field_44 = 0xffff;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4a) = 0x1000100;
    l0.field_0 = 0;
    l0.field_8 = false;
    l0.field_2c = 0;
    l0.field_48 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x3e) = static_cast<u32>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x36) = static_cast<u64>(-1);
    l0.field_2e = a2;
    l0.field_20 = a3;
    return Unk_76f990(a0, &l0);
}

// 0x7100770910
Unk_770910_Return Unk_770910(void* a0, void* a1) {
    Unk_770910_Self* self = static_cast<Unk_770910_Self*>(a0);
    Unk_770910_Return result;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(self);
    ++r0->field_80;
    Unk_770910_Return_0* r1 = self->vf2(0xb8, 8);
    if (r1 == nullptr) {
        self->vf23();
    }
    Unk_76f650(r1, self, a1);
    r1->field_8 = self;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    Unk_Retain(result.field_0, r1);
    Unk_768120(r1, 0x124, 0);
    Unk_765ad0_call(reinterpret_cast<const Unk_765ad0*>(r1));
    Unk_762da0_call(reinterpret_cast<const Unk_762da0*>(r1));
    Unk_7634d0(reinterpret_cast<u64>(r1), 8, 4);
    Unk_762e50(r1);
    Unk_769060_call(reinterpret_cast<const Unk_769060*>(r1));
    Unk_762890(r1);
    return result;
}

// 0x710077b1a0
void Unk_77b1a0(void* a0, u32 a1) {
    Unk_77b1a0_Self* self = static_cast<Unk_77b1a0_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_77b1a0_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_77b1a0_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_77b1a0_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_77b1a0_Self_10* p4 = self->field_10;
    Unk_277a038_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_277a038_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_77b1a0_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_0) +
            0x8);
    } else {
        p5 = &Unk_277a038;
    }
    p5->field_1a_2 = a1;
    if (self->field_18 != 0) {
        return;
    }
    if (self->field_19 != 0) {
        return;
    }
    Unk_77b1a0_Self_10* p6 = self->field_10;
    if (p6 != nullptr) {
        self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p6->field_8), 0x140);
        Unk_77b1a0_Self_10* p7 = self->field_10;
        Unk_770af0(p7->field_8, 0x140, p7->field_0);
    }
    void* p8 = self->field_8;
    if (p8 != nullptr) {
        Unk_77b1a0_Self_10* p9 = self->field_10;
        if (p9 != nullptr) {
            Unk_770af0(p8, 0x10, p9->field_0);
        }
    }
    self->field_18 = 1;
}

// 0x710077f050
void Unk_77f050(void* a0) {
    Unk_77f050_Self* self = static_cast<Unk_77f050_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_77f050_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_77f050_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_77f050_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_77f050_Self_10* p4 = self->field_10;
    Unk_277a038_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_277a038_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_77f050_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_0) +
            0x8);
    } else {
        p5 = &Unk_277a038;
    }
    p5->field_2c = 0;
    Unk_77f050_Self_10* p6 = self->field_10;
    Unk_277a038_Data* p7;
    if (!(p6->field_4 & 4)) {
        p7 = reinterpret_cast<Unk_277a038_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p6) +
                                  reinterpret_cast<Unk_77f050_S1*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p6->field_0) >> 0xd & 0x1f]
                                      .field_0) +
            0x8);
    } else {
        p7 = &Unk_277a038;
    }
    p7->field_30 = 0;
    Unk_77f050_Self_10* p8 = self->field_10;
    Unk_277a038_Data* p9;
    if (!(p8->field_4 & 4)) {
        p9 = reinterpret_cast<Unk_277a038_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p8) +
                                  reinterpret_cast<Unk_77f050_S2*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p8->field_0) >> 0xd & 0x1f]
                                      .field_0) +
            0x8);
    } else {
        p9 = &Unk_277a038;
    }
    p9->field_38 = 0;
    Unk_77f050_Self_10* p10 = self->field_10;
    Unk_277a038_Data* p11;
    if (!(p10->field_4 & 4)) {
        p11 = reinterpret_cast<Unk_277a038_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p10) +
                                  reinterpret_cast<Unk_77f050_S3*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p10->field_0) >> 0xd & 0x1f]
                                      .field_0) +
            0x8);
    } else {
        p11 = &Unk_277a038;
    }
    p11->field_3c = 0;
    Unk_77f050_Self_10* p12 = self->field_10;
    Unk_277a038_Data* p13;
    if (!(p12->field_4 & 4)) {
        p13 = reinterpret_cast<Unk_277a038_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p12) +
                                  reinterpret_cast<Unk_77f050_S4*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p12->field_0) >> 0xd & 0x1f]
                                      .field_0) +
            0x8);
    } else {
        p13 = &Unk_277a038;
    }
    p13->field_34 = false;
    Unk_77f050_Self_10* p14 = self->field_10;
    Unk_277a038_Data* p15;
    if (!(p14->field_4 & 4)) {
        p15 = reinterpret_cast<Unk_277a038_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p14) +
                                  reinterpret_cast<Unk_77f050_S5*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p14->field_0) >> 0xd & 0x1f]
                                      .field_0) +
            0x8);
    } else {
        p15 = &Unk_277a038;
    }
    p15->field_35 = false;
    if (self->field_18 != 0) {
        return;
    }
    if (self->field_19 != 0) {
        return;
    }
    Unk_77f050_Self_10* p16 = self->field_10;
    if (p16 != nullptr) {
        self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p16->field_8), 0x140);
        Unk_77f050_Self_10* p17 = self->field_10;
        Unk_770af0(p17->field_8, 0x140, p17->field_0);
    }
    void* p18 = self->field_8;
    if (p18 != nullptr) {
        Unk_77f050_Self_10* p19 = self->field_10;
        if (p19 != nullptr) {
            Unk_770af0(p18, 0x10, p19->field_0);
        }
    }
    self->field_18 = 1;
}
