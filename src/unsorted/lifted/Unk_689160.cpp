// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_239b2b0_Self;
struct Unk_2774000;
struct Unk_6893f0;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_689160_Local190_8;
struct Unk_60fdb0_Item {
    Unk_60fdb0_Item(void*, u32, u32);
    Unk_60fdb0_Item() {}
    u64 _0[0x1];
    Unk_689160_Local190_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x70];
};
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_b0, 0xb0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_689160_Local70_0;
struct Unk_689160_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_689160_Local70_0* vf2(u64, u64);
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
struct Unk_689160_Local70_0 {
    u64 _0[0x1];
    Unk_689160_Self_8* field_8;
    Unk_689160_Local70_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_689160_Local70_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_689160_Local70_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_689160_Local70_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_689160_Local70_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_689160_Local70_0, field_48, 0x48);
struct Unk_689160_Local190_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_6893f0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6893f0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_689160_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_689160_Self {
    u64 _0[0x1];
    Unk_689160_Self_8* field_8;
    u8 _10[0xa0];
    u8 field_b0[0x8];
    Unk_689160_Local70_0** field_b8;
    Unk_689160_Local70_0** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_689160_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_689160_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_689160_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_689160_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_689160_Self, field_c8, 0xc8);
struct Unk_689160_Arg1 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_689160_Arg1, field_8, 0x8);
struct Unk_689160_Local190_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_689160_Local190_8, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_2399d08_0 {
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
    void* field_8;
    u8 _10[0x38];
};
struct Unk_2399d08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399d08_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399d08 : Unk_2399d08_0, Unk_2399d08_48, Unk_2399d08_50 {
    void vf0();
    Unk_2399d08(u8);
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_2399d08, field_8, 0x8);
struct Unk_68d370_Self_f8;
struct Unk_23a1c98;
struct Unk_23a19c8 : Unk_2399d08 {
    void vf0();
    Unk_23a19c8(void*);
    u32 field_70;
    u8 _74[0x84];
    Unk_68d370_Self_f8* field_f8;
    u8 _100[0x8];
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 _130[0x60];
    u8 field_190[0x80];
    u64 field_210;
    const char* field_218;
    u8 field_220[0x10];
    u64 field_230;
    const char* field_238;
    u64 field_240;
    u8 field_248[0x18];
    float32x4_t field_260;
    Unk_23a1c98* field_270;
    bool field_278;
    u8 _279[0x2];
    u8 field_27b;
};
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_27b, 0x27b);
struct Unk_68d370_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a1c98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1c98, field_48, 0x48);
struct Unk_68d370_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68d370_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68d370_Self_f8, field_48, 0x48);
struct Unk_23c14a0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14a0() {}
};
struct Unk_239b8d8_0 {
    virtual ~Unk_239b8d8_0() {}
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
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    u8 _8[0x40];
};
struct Unk_239b8d8_48 {
    virtual ~Unk_239b8d8_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_239b8d8_50 {
    virtual void vf6();
    virtual ~Unk_239b8d8_50() {}
};
struct Unk_239b8d8 : Unk_239b8d8_0, Unk_239b8d8_48, Unk_239b8d8_50 {
    ~Unk_239b8d8();
    u8 _58[0x58];
};
struct Unk_699b40_Self_b0;
struct Unk_699b40_Self_210;
struct Unk_699b40_Self_8a0;
struct Unk_699b40_Self_8b0;
struct Unk_23a20c8 : Unk_239b8d8 {
    ~Unk_23a20c8();
    virtual void vf15();
    virtual void vf16();
    static void operator delete(void*) {}
    Unk_699b40_Self_b0* field_b0;
    u8 _b8[0x78];
    void* field_130;
    u8 _138[0xd8];
    Unk_699b40_Self_210* field_210;
    u8 _218[0x8];
    u8 field_220[0x1f0];
    u8 field_410[0x48];
    u64 field_458;
    u8 _460[0x100];
    u64 field_560;
    u8 _568[0xa8];
    u8 field_610[0x48];
    u64 field_658;
    u8 _660[0x100];
    u64 field_760;
    u8 _768[0xa8];
    u8 field_810[0x10];
    u8 field_820[0x8];
    u64 field_828;
    u8 field_830[0x10];
    u8 field_840[0x60];
    Unk_699b40_Self_8a0* field_8a0;
    u8 _8a8[0x8];
    Unk_699b40_Self_8b0* field_8b0;
};
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_828, 0x828);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_8b0, 0x8b0);
struct Unk_699b40_Self_8b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699b40_Local230 {
    u64 _0[0x3e];
};
struct Unk_699b40_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void* vf7(u32, u32);
};
struct Unk_699b40_Local230__0;
template <>
struct Unk_239a418_Ref<Unk_2774000> {
    Unk_699b40_Local230__0* m_ptr;
    u8 _8[0x1e8];
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2774000>, m_ptr, 0x0);
struct Unk_699b40_Local230__0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_699b40_Self_8a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699b40_Self_210_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699b40_Self_8b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699b40_Self_8b0, field_48, 0x48);
struct Unk_699b40_Self_8a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699b40_Self_8a0, field_48, 0x48);
struct Unk_699b40_Self_210 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699b40_Self_210, field_48, 0x48);
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
s32 Unk_5fb390(Unk_239b2b0_Self*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_239c738 {
    explicit Unk_239c738(const Unk_60fdb0_Item&);
};
void Unk_60e130(void*, void*);
extern u32 Unk_2771620;
void Unk_69c1f0(void*, void*);
void* Unk_5fd030(u64);
Unk_699b40_Local230 Unk_5f32b0(void*);
void Unk_69c280(void*, void*);
void Unk_682dd0(void*);
void Unk_69c3b0(void*, void*);
void Unk_69c2f0(void*, void*);
void Unk_69c350(void*, void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
extern void* Unk_2778af0;

// 0x7100689160
void Unk_689160(void* a0, void* a1, u64 a2) {
    Unk_689160_Self* self = static_cast<Unk_689160_Self*>(a0);
    Unk_689160_Arg1* p1_ = static_cast<Unk_689160_Arg1*>(a1);
    Unk_689160_Local70_0* l1;
    s32 r0;
    s32 v0;
    Unk_689160_Self_8* p0;
    Unk_17e9010_Result* r1;
    u64 v1;
    Unk_689160_Local70_0* r2;
    Unk_689160_Local190_8* p1;
    Unk_689160_Local190_8* p2;
    u64 v2;
    u64 v3;
    Unk_689160_Local190_8* p3;
    Unk_689160_Local70_0** p4;
    u64 v4;
    Unk_17e9010_Result* r3;
    u64 v5;
    Unk_689160_Local70_0* p5;
    s32 v6;
    r0 = Unk_5fb390(static_cast<Unk_239b2b0_Self*>(p1_->field_8));
    if (r0 >= 1) {
        v0 = 0;
        do {
            p0 = self->field_8;
            Unk_60fdb0_Item l0(p1_, v0, 0x3f);
            r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            v1 = r1->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
            ++r1->field_80;
            r2 = p0->vf2(0x8f0, 0x10);
            if (r2 == nullptr) {
                p0->vf23();
            }
            new (r2) Unk_239c738(l0);
            r2->field_8 = p0;
            r2->field_10 = r2;
            r2->field_18 = 0x8f0;
            r2->field_20 = 0x10;
            --r1->field_80;
            Unk_Retain(l1, r2);
            p1 = l0.field_8;
            new (&l0) Unk_236d1b8;
            if (p1 == nullptr) {
                l0.field_8 = nullptr;
                goto label0;
            }
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), &l0);
            p2 = l0.field_8;
            l0.field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_689160_Local190_8_48*>(&p2->field_48)->vf3();
            }
        label0:;
            v2 = l0.field_98;
            if (v2 != 0) {
                memset(l0.field_90, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v2)(l0.field_b0);
            }
            v3 = l0.field_18;
            if (v3 != 0) {
                memset(l0.field_10, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v3)(l0.field_30);
            }
            p3 = l0.field_8;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_689160_Local190_8_48*>(&p3->field_48)->vf3();
                l0.field_8 = nullptr;
            }
            p4 = self->field_b8;
            if (p4 < self->field_c0) {
                v4 = self->field_c8;
                r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                v5 = r3->field_80;
                if (v5 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r3)[v5] = v4;
                ++r3->field_80;
                p5 = l1;
                *p4 = p5;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_689160_Local70_0_48*>(&p5->field_48)->vf2();
                }
                --r3->field_80;
                ++self->field_b8;
            } else {
                reinterpret_cast<
                    std::__1::vector<Unk_239a418_Ref2<Unk_6893f0>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6893f0>>>*>(
                    self->field_b0)
                    ->__push_back_slow_path<const Unk_239a418_Ref2<Unk_6893f0>&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_6893f0>*>(&l1));
            }
            Unk_Release(l1);
            v6 = v0 + 1;
            v0 = v6;
        } while (v0 < r0);
    }
    Unk_60e130(self, reinterpret_cast<void*>(a2));
}

// 0x710068d370
Unk_23a19c8::Unk_23a19c8(void* a0) : Unk_2399d08(3) {
    Unk_68d370_Self_f8** p1_ = static_cast<Unk_68d370_Self_f8**>(a0);
    Unk_68d370_Self_f8* p0 = *p1_;
    field_f8 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_68d370_Self_f8_48*>(&p0->field_48)->vf2();
    }
    memset(field_190, 0, 0x20);
    field_120 = 0;
    field_128 = 0;
    new (reinterpret_cast<u8*>(this) + 0x100) Unk_23c14a0;
    field_108 = 0;
    field_210 = 0xcbf29ce484222645;
    field_218 = "";
    field_230 = 0xcbf29ce484222645;
    field_238 = "";
    memset(field_220, 0, 0x10);
    field_270 = nullptr;
    field_278 = false;
    memset(field_248, 0, 0x10);
    field_240 = 0;
    field_110 = 0;
    field_118 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(this) + 0x279) = 0x101;
    field_27b = 1;
    Unk_23a1c98* r0 = Unk_New().Create<Unk_23a1c98>(static_cast<Unk_239a418_Allocator*>(field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_68d370_Self_270_48*>(&r0->field_48)->vf2();
    }
    Unk_23a1c98* p1 = field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_68d370_Self_270_48*>(&p1->field_48)->vf3();
        field_270 = nullptr;
    }
    field_270 = r0;
    field_70 = 0;
    field_260 = vdupq_n_f32(0.0f);
}

// 0x7100699b40
Unk_23a20c8::~Unk_23a20c8() {
    Unk_699b40_Self_8b0* p0 = field_8b0;
    field_8b0 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_699b40_Self_8b0_48*>(&p0->field_48)->vf3();
    }
    void* p1 = Unk_2778af0;
    Unk_69c1f0(p1, Unk_5fd030(reinterpret_cast<u64>(field_220)));
    void* p2 = field_130;
    void* p3 = Unk_2778af0;
    {
        Unk_699b40_Local230 l0 = Unk_5f32b0(p2);
        Unk_69c280(p3, Unk_5fd030(reinterpret_cast<u64>(&l0)));
        Unk_682dd0(&l0);
    }
    Unk_699b40_Self_b0* p4 = field_b0;
    void* p5 = Unk_2778af0;
    Unk_69c3b0(p5, p4->vf7(0, 0));
    void* p6 = field_410;
    if (field_458 != 0 || field_560 != 0) {
        void* p7 = Unk_2778af0;
        Unk_69c2f0(p7, Unk_5fd030(reinterpret_cast<u64>(p6)));
    }
    void* p8 = field_610;
    if (field_658 != 0 || field_760 != 0) {
        void* p9 = Unk_2778af0;
        Unk_69c350(p9, Unk_5fd030(reinterpret_cast<u64>(p8)));
    }
    Unk_699b40_Self_8b0* p10 = field_8b0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_699b40_Self_8b0_48*>(&p10->field_48)->vf3();
        field_8b0 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x810) Unk_239a820;
    Unk_699b40_Self_8a0* p11 = field_8a0;
    if (p11 != nullptr) {
        Unk_239a418_Ref<Unk_2774000> l1 =
            Unk_Lock<Unk_2774000>(reinterpret_cast<Unk_239a418_Handle*>(p11));
        Unk_699b40_Local230__0* p12 = l1.m_ptr;
        if (p12 != nullptr) {
            p12->vf7(field_810);
        }
        Unk_699b40_Self_8a0* p13 = field_8a0;
        field_8a0 = nullptr;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_699b40_Self_8a0_48*>(&p13->field_48)->vf3();
        }
        Unk_699b40_Local230__0* p14 = l1.m_ptr;
        if (p14 != nullptr) {
            p14->vf3();
            l1.m_ptr = nullptr;
        }
        Unk_699b40_Self_8a0* p15 = field_8a0;
        if (p15 == nullptr) {
            u64 v0 = field_828;
            if (v0 != 0) {
                void* p16 = field_840;
                memset(field_830, 0, 0x10);
                memset(field_820, 0, 0x10);
                reinterpret_cast<void (*)(void*)>(v0)(p16);
            }
            Unk_682dd0(p8);
            Unk_682dd0(p6);
            Unk_682dd0(field_220);
            Unk_699b40_Self_210* p17 = field_210;
            if (p17 != nullptr) {
                reinterpret_cast<Unk_699b40_Self_210_48*>(&p17->field_48)->vf3();
                field_210 = nullptr;
            }
            return;
        }
        reinterpret_cast<Unk_699b40_Self_8a0_48*>(&p15->field_48)->vf3();
    }
    field_8a0 = nullptr;
    u64 v1 = field_828;
    if (v1 != 0) {
        void* p18 = field_840;
        memset(field_830, 0, 0x10);
        memset(field_820, 0, 0x10);
        reinterpret_cast<void (*)(void*)>(v1)(p18);
    }
    Unk_682dd0(p8);
    Unk_682dd0(p6);
    Unk_682dd0(field_220);
    Unk_699b40_Self_210* p19 = field_210;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_699b40_Self_210_48*>(&p19->field_48)->vf3();
        field_210 = nullptr;
    }
}
