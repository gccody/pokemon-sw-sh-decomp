// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1787360;
struct Unk_17e9010_Result;
struct Unk_5f2480_Self;
struct Unk_5f7190;
struct Unk_5faec0_Block;
struct Unk_681620;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_680440_Arg4 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x18];
    u8 field_40[0x60];
    u64 field_a0;
    u8 _a8[0x18];
    u8 field_c0[0x60];
    u64 field_120;
    u8 _128[0x18];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_680440_Arg4, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_680440_Arg4, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_680440_Arg4, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_680440_Arg4, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_680440_Arg4, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_680440_Arg4, field_140, 0x140);
struct Unk_684f90_Local50 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_684f90_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_684f90_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_684f90_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_684f90_Local50, field_18, 0x18);
struct Unk_684f90_Local90_8;
struct Unk_684f90_Self;
struct Unk_684f90_Local90 {
    u32 field_0;
    u8 _4[0x4];
    Unk_684f90_Local90_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_684f90_Self* field_30;
    bool field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_684f90_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_684f90_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_684f90_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_684f90_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_684f90_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_684f90_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_684f90_Local90, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_684f90_Local90, field_38, 0x38);
struct Unk_684f90_Self_2b8 {
    u64 _0[0x1e];
    u64 field_f0;
    Unk_684f90_Local90_8* field_f8;
    u64 field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_684f90_Self_2b8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_684f90_Self_2b8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_684f90_Self_2b8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_684f90_Self_2b8, field_108, 0x108);
struct Unk_684f90_Local90_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2773ff0_Data_0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_10, 0x10);
struct Unk_684f90_Self {
    u64 _0[0x57];
    Unk_684f90_Self_2b8* field_2b8;
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_684f90_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_684f90_Self, field_2c0, 0x2c0);
struct Unk_684f90_Local90_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_684f90_Local90_8, field_48, 0x48);
struct Unk_684f90_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_684f90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_684f90_Arg1, field_8, 0x8);
struct Unk_6872b0_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_6872b0_Self_8* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_246b2d8;
struct Unk_23a14a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a14a8 : Unk_236d378, Unk_23a14a8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23a14a8();
    u32 field_50;
    u8 _54[0x4];
    Unk_246b2d8* field_58;
    u8 _60[0x8];
    u64 field_68;
    u8 field_70[0x80];
    u8 field_f0[0x80];
    u8 field_170[0x30];
    u8 field_1a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_1a0, 0x1a0);
struct Unk_6872b0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_246b2d8 {
    Unk_246b2d8();
};
struct Unk_681620_Result_0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_681620_Result_0_0;
struct Unk_681620_Result {
    Unk_681620_Result_0_0** field_0;
    Unk_681620_Result_0_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_681620_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_681620_Result, field_8, 0x8);
struct Unk_681620_Result_0_0_60;
struct Unk_681620_Result_0_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u64 field_58;
    Unk_681620_Result_0_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_681620_Result_0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_681620_Result_0_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_681620_Result_0_0, field_60, 0x60);
struct Unk_681620_Result_0_0_60 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_681620_Result_0_0_60, field_60, 0x60);
struct Unk_236d4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4b8() {}
};
u32 Unk_680c40(void*);
u32 Unk_680c00(void*);
void Unk_1787360_set(Unk_1787360*);
u64 Unk_1789bd0_get(u64, void*);
u64 Unk_1789bc0_get(u64, void*);
Unk_684f90_Local90 Unk_5f2480(Unk_5f2480_Self*, s32, u64, s64);
void Unk_5f7130(Unk_5faec0_Block*);
u64 Unk_5f7190_call(const Unk_5f7190*);
void Unk_685ce0(u64, u64, void*);
void Unk_177a5c0(void*, void*, void*);
extern u8 Unk_2773708;
extern Unk_2773ff0_Data_0* Unk_27736f0;
extern u32 Unk_2771620;
Unk_681620_Result* Unk_681620_getField58Ptr(Unk_681620*);
void Unk_1798ad0(u64, void*, u64);
void* Unk_65d700();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba130;
extern void* Unk_236d888;
inline void* Unk_2771620_Top() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}
inline void* Unk_2771620_Current() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack != nullptr && stack->count != 0) {
        if (void* allocator = stack->items[stack->count - 1])
            return allocator;
    }
    return reinterpret_cast<void*>(Unk_65d700());
}
struct Unk_2771620_Vector {
    struct Allocator {
        Allocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
        void* field_0;
        u64 field_8;
        u32 field_10;
    };
    Unk_2771620_Vector() : field_0(0), field_8(0), field_10(0) {}
    explicit Unk_2771620_Vector(const Allocator& allocator)
        : field_0(0), field_8(0), field_10(0), field_18(allocator) {}
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Allocator field_18;
};
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_6872b0_Self_8* p0 = reinterpret_cast<Unk_6872b0_Self_8*>(Unk_2771620_Top());
    field_8 = p0;
}

// 0x7100680440
void Unk_680440(void* a0, void* a1, u32 a2, u32 a3, void* a4, f32 a5) {
    Unk_680440_Arg4* p4_ = static_cast<Unk_680440_Arg4*>(a4);
    if (p4_ != nullptr && (a2 != a3 || a3 == 1)) {
        if (a2 != a3 || a3 != 1) {
            u64 v1;
            void* p0;
            f32 v2;
            if (a2 == 0 && a3 - 1 <= 1) {
                u64 v0 = p4_->field_20;
                if (v0 == 0) {
                    return;
                }
                v1 = v0;
                reinterpret_cast<void (*)(void*, void*, f32)>(v1)(p4_->field_40, a1, v2);
                v2 = a5;
            } else {
                f32 v4;
                if (a2 - 1 > 1 || a3 != 3) {
                    if (a2 != 0 || a3 != 3) {
                        return;
                    }
                    u64 v3 = p4_->field_20;
                    if (v3 != 0) {
                        f32 r0 = reinterpret_cast<f32 (*)(void*, void*)>(v3)(p4_->field_40, a1);
                        v4 = r0;
                    } else {
                        v4 = a5;
                    }
                } else {
                    v4 = a5;
                }
                u64 v5 = p4_->field_120;
                if (v5 == 0) {
                    return;
                }
                v1 = v5;
                reinterpret_cast<void (*)(void*, void*, f32)>(v1)(p4_->field_140, a1, v2);
                v2 = v4;
            }
            return;
        }
        u64 v6 = p4_->field_a0;
        if (v6 != 0) {
            u32 r1 = Unk_680c40(a1);
            u32 r2 = Unk_680c00(a1);
            u32 v7 = r1 - r2;
            u32 r3 = Unk_680c00(a1);
            f32 v8 = static_cast<f32>(v7);
            f32 v9 = (a5 - static_cast<f32>(r3)) / v8;
            f32 l0;
            l0 = v9;
            u64 v10 = p4_->field_a0;
            reinterpret_cast<void (*)(void*, void*, void*, f32, f32)>(v10)(p4_->field_c0, a1, &l0,
                                                                           v9, v8);
        }
    }
}

// 0x7100684f90
void Unk_684f90(void* a0, void* a1) {
    Unk_684f90_Self* self = static_cast<Unk_684f90_Self*>(a0);
    Unk_684f90_Arg1* p1_ = static_cast<Unk_684f90_Arg1*>(a1);
    Unk_684f90_Local50 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&l0));
    l0.field_0 = 0x22;
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    Unk_684f90_Local90_8* p0 =
        reinterpret_cast<Unk_684f90_Local90_8*>(static_cast<u8*>(reinterpret_cast<void*>(v1)) + v0);
    u64 r0 = Unk_1789bd0_get(reinterpret_cast<u64>(&Unk_2773708), &l0);
    u64 v2 = reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(r0)) +
                                   reinterpret_cast<u64>(p0)) -
                 1 &
             -r0;
    u64 r1 = Unk_1789bc0_get(reinterpret_cast<u64>(&Unk_2773708), &l0);
    Unk_2773ff0_Data_0* p1 = Unk_27736f0;
    void* p2 = p1->field_10;
    Unk_684f90_Local90 l1 = Unk_5f2480(static_cast<Unk_5f2480_Self*>(p2), 0, v2, r1);
    Unk_684f90_Self_2b8* p3 = self->field_2b8;
    u64 v3 = *reinterpret_cast<u64*>(&l1);
    p3->field_f0 = v3;
    Unk_684f90_Local90_8* p4 = p3->field_f8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_684f90_Local90_8_48*>(&p4->field_48)->vf3();
        p3->field_f8 = nullptr;
    }
    Unk_684f90_Local90_8* p5 = l1.field_8;
    p3->field_f8 = p5;
    u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x10);
    p3->field_100 = v4;
    u64 v5 = l1.field_18;
    p3->field_108 = v5;
    *reinterpret_cast<u64*>(&l1) = 0;
    l1.field_8 = nullptr;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x10) = static_cast<u64>(-1);
    l1.field_18 = 0;
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(&l1));
    Unk_684f90_Local90_8* p6 = l1.field_8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_684f90_Local90_8_48*>(&p6->field_48)->vf3();
        l1.field_8 = nullptr;
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x38) = 0;
    l1.field_0 = 0x10;
    l1.field_28 = 0;
    l1.field_30 = nullptr;
    l1.field_20 = 0;
    Unk_684f90_Self_2b8* p7 = self->field_2b8;
    l1.field_18 = 0;
    u64 r2 = Unk_5f7190_call(reinterpret_cast<const Unk_5f7190*>(&p7->field_f0));
    Unk_684f90_Self_2b8* p8 = self->field_2b8;
    u64 v6 = p8->field_100;
    l1.field_8 = p0;
    l1.field_18 = r2;
    l1.field_20 = v6;
    l1.field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_685ce0));
    l1.field_10 = 2;
    l1.field_30 = self;
    l1.field_38 = false;
    Unk_177a5c0(self->field_2c0, &Unk_2773708, &l1);
}

// 0x71006872b0
Unk_23a14a8::Unk_23a14a8() : Unk_236d378() {
    field_50 = 0;
    memset(field_f0, 0, 0x20);
    memset(field_70, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d4b8;
    field_68 = 0;
    new (field_170) Unk_2771620_Vector();
    Unk_6872b0_Self_8* p1 = field_8;
    memset(field_1a0, 0, 0x20);
    void* r0 = p1->vf2(0x48, 8);
    Unk_246b2d8* r1 = new (r0) Unk_246b2d8();
    field_58 = r1;
    void* p2 = Unk_24ba130;
    Unk_681620_Result* r2 = Unk_681620_getField58Ptr(static_cast<Unk_681620*>(p2));
    Unk_681620_Result_0_0** p3 = r2->field_0;
    Unk_681620_Result_0_0** p4 = r2->field_8;
    if (p3 == p4) {
        return;
    }
    Unk_681620_Result_0_0** p5 = p3;
    do {
        Unk_681620_Result_0_0* p6 = *p5;
        bool v0;
        if (p6 == nullptr) {
            v0 = true;
        } else {
            reinterpret_cast<Unk_681620_Result_0_0_48*>(&p6->field_48)->vf2();
            v0 = false;
        }
        u64 v1 = p6->field_58;
        Unk_681620_Result_0_0_60* p7 = p6->field_60;
        void* p8 = *(p7 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p7->field_60));
        Unk_246b2d8* p9 = field_58;
        Unk_1798ad0(reinterpret_cast<u64>(p9), p8, v1);
        if (!v0) {
            reinterpret_cast<Unk_681620_Result_0_0_48*>(&p6->field_48)->vf3();
        }
        p5 = p5 + 1;
    } while (p4 != p5);
}
