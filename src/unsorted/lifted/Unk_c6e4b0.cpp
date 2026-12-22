// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_c6e4b0_Self_448;
struct Unk_c6e4b0_Self {
    u64 _0[0x89];
    Unk_c6e4b0_Self_448* field_448;
    Unk_c6e4b0_Self_448* field_450;
    u8 _458[0x50];
    u32 field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_c6e4b0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_c6e4b0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_c6e4b0_Self, field_4a8, 0x4a8);
struct Unk_23dc4a0;
struct Unk_c6e4b0_Self_448 {
    u64 _0[0x24];
    u64 field_120;
    u8 _128[0x58];
};
PKMN_OFFSET_ASSERT(Unk_c6e4b0_Self_448, field_120, 0x120);
struct Unk_c6e4b0_S0 {
    u64 _0[0x1];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2399bf0;
struct Unk_c6e790_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399bf0* vf2(u64, u64);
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
struct Unk_2399bf0 {
    Unk_2399bf0(u8);
    u64 _0[0x1];
    Unk_c6e790_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u8 _88[0x4];
    u8 field_8c[0xc];
    u64 field_98;
    u64 field_a0;
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_a8, 0xa8);
struct Unk_2418ad0_0 {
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
    u8 _8[0x40];
};
struct Unk_2418ad0_48 {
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
struct Unk_2418ad0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2418ad0 : Unk_2418ad0_0, Unk_2418ad0_48, Unk_2418ad0_50 {
    void vf0();
    Unk_2418ad0() {}
};
void Unk_c64ad0(u64, u32, bool);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_c52c40(u64, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
void Unk_1116c70(void*);
extern u32 Unk_2771620;

// 0x7100c6e4b0
void Unk_c6e4b0(void* a0, u32 a1) {
    Unk_c6e4b0_Self* self = static_cast<Unk_c6e4b0_Self*>(a0);
    Unk_c6e4b0_Self_448* p0 = self->field_448;
    Unk_c6e4b0_Self_448* p1 = self->field_450;
    self->field_4a8 = a1;
    if (p0 != p1) {
        Unk_c6e4b0_Self_448* p2 = p0;
        do {
            u64 v0 = p2->field_120;
            if (v0 != 0) {
                Unk_c64ad0(v0, a1, 1);
            }
            p2 = p2 + 1;
        } while (p1 != p2);
    }
    Unk_c6e4b0_S0 l0;
    Unk_23dc4a0* r0 = Unk_59bee0<Unk_23dc4a0>(reinterpret_cast<Unk_27771c8*>(self),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23dc4a0>*>(&l0));
    if (r0 == nullptr) {
        return;
    }
    Unk_c52c40(reinterpret_cast<u64>(r0), static_cast<u64>(a1));
}

// 0x7100c6e790
Unk_2399bf0* Unk_c6e790(void*, void* a1, void* a2, void* a3) {
    Unk_c6e790_Arg1* p1_ = static_cast<Unk_c6e790_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2399bf0* r1 = p1_->vf2(0xb0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = *p2_;
    u32 v2 = *p3_;
    new (r1) Unk_2399bf0(5);
    new (r1) Unk_2418ad0;
    r1->field_78 = 0;
    r1->field_80 = 0;
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(r1->field_8c),
               static_cast<nn::os::EventClearMode>(1), false);
    r1->field_98 = 0;
    r1->field_a0 = v1;
    r1->field_a8 = v2;
    r1->field_78 = 1;
    Unk_1116c70(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
