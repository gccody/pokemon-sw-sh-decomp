// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_106dc30;
struct Unk_10758d0;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_b4c060;
struct Unk_d68980;
struct Unk_ee72b0_Owner;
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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d68660_Local38_0;
struct Unk_d68660_Local38 {
    Unk_d68660_Local38() {}
    Unk_d68660_Local38(const Unk_d68660_Local38&);
    Unk_d68660_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d68660_Local38, field_0, 0x0);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d68660_Local38_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_d68660_Local38_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d68660_Local38_0_58, field_60, 0x60);
struct Unk_d68660_Local38_0_1a8;
struct Unk_d68660_Local38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(float32x4_t, float32x4_t);
    u8 _8[0x50];
    Unk_d68660_Local38_0_58* field_58;
    u8 _60[0x148];
    Unk_d68660_Local38_0_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_d68660_Local38_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d68660_Local38_0, field_1a8, 0x1a8);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x8];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_d68660_Local38_0_1a8 {
    u64 _0[0x1c];
    float32x4_t field_e0;
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_d68660_Local38_0_1a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d68660_Local38_0_1a8, field_f0, 0xf0);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_d688a0_Self {
    u64 _0[0x6f];
    u32 field_378;
    u8 _37c[0x244];
    u8 field_5c0[0x28];
    u64 field_5e8;
    u32 field_5f0;
    u8 _5f4[0x34];
    u8 field_628[0x90];
    bool field_6b8;
    u8 _6b9[0x7];
    u64 field_6c0;
    u64 field_6c8;
    u64 field_6d0;
    u64 field_6d8;
    u64 field_6e0;
    u32 field_6e8;
    u8 _6ec[0x4];
    u8 field_6f0[0x30];
    u64 field_720;
    u8 field_728;
};
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_d688a0_Self, field_728, 0x728);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
template <>
struct std::__1::vector<Unk_d68980, Unk_2771620_Allocator<Unk_d68980>> {
    void reserve(u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23ecd18_0 {
    virtual ~Unk_23ecd18_0();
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
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    u8 _8[0x40];
};
struct Unk_23ecd18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ecd18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ecd18 : Unk_23ecd18_0, Unk_23ecd18_48, Unk_23ecd18_50 {
    ~Unk_23ecd18();
    Unk_23ecd18() {}
};
struct Unk_d69970_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d69970_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d69970_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d69970_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d69970_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d69970_Arg1, field_20, 0x20);
struct Unk_d69970_Self_6c0;
struct Unk_d69970_Self {
    u64 _0[0xd8];
    Unk_d69970_Self_6c0* field_6c0;
    Unk_d69970_Self_6c0* field_6c8;
};
PKMN_OFFSET_ASSERT(Unk_d69970_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_d69970_Self, field_6c8, 0x6c8);
struct Unk_d69970_Self_6c0;
struct Unk_d69ce0_Local28_0;
struct Unk_d69ce0_Local28 {
    Unk_d69ce0_Local28() {}
    Unk_d69ce0_Local28(const Unk_d69ce0_Local28&);
    Unk_d69ce0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d69ce0_Local28, field_0, 0x0);
struct Unk_d69ce0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d69ce0_Local40;
struct Unk_d69ce0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d69ce0_Local40 vf2();
};
struct Unk_d69ce0_Local40_0;
struct Unk_d69ce0_Local40 {
    Unk_d69ce0_Local40() {}
    Unk_d69ce0_Local40(const Unk_d69ce0_Local40&);
    Unk_d69ce0_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d69ce0_Local40, field_0, 0x0);
struct Unk_d69ce0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d69ce0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d69ce0_Local28_0, field_48, 0x48);
struct Unk_d69ce0_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d69ce0_Local40_0, field_48, 0x48);
struct Unk_d6aeb0_Self_70 {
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual Unk_d6aeb0_Self_70* vf48(void*, f32);
};
struct Unk_d6aeb0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0xc];
    Unk_d6aeb0_Self_70* field_70;
    u8 _78[0x28];
    f32 field_a0;
    u8 _a4[0x1c];
    float32x4_t field_c0;
    u8 _d0[0x10];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_d6aeb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d6aeb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d6aeb0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d6aeb0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d6aeb0_Self, field_e0, 0xe0);
struct Unk_d6b480_Self_70_408_0_60 {
    virtual void* vf0();
};
struct Unk_d6b480_Self_70;
struct Unk_d6b480_Self {
    u64 _0[0xe];
    Unk_d6b480_Self_70* field_70;
    u8 _78[0x9];
    u8 field_81;
    u8 _82[0xe];
    float32x4_t field_90;
    u8 _a0[0x10];
    float32x4_t field_b0;
    u8 _c0[0x20];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_d6b480_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d6b480_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_d6b480_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d6b480_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d6b480_Self, field_e0, 0xe0);
struct Unk_d6b480_Self_70_408_0;
struct Unk_d6b480_Self_70 {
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void*, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    u8 _8[0x400];
    Unk_d6b480_Self_70_408_0** field_408;
    Unk_d6b480_Self_70_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_d6b480_Self_70, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_d6b480_Self_70, field_410, 0x410);
struct Unk_d6b480_Self_70_408_0 {
    u64 _0[0xc];
    Unk_d6b480_Self_70_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d6b480_Self_70_408_0, field_60, 0x60);
Unk_d68660_Local38 Unk_ee7920(const Unk_ee72b0_Owner*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_ceeb40(void*, void*, void*, void*);
void Unk_106dc30_set(Unk_106dc30*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_10758d0_set(Unk_10758d0*);
extern u32 Unk_2771620;
Unk_d69ce0_Local28 Unk_b4c060_call(const Unk_b4c060*);
void Unk_b97e40(void*, void*, bool);
extern f32 Unk_1f24ff0;
extern f32 Unk_1f24fe8;
extern u8 Unk_27d9bd0;
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType();
};
u64 Unk_59b250(Unk_59b250_Model*);
bool Unk_5b9400(const Unk_5b9220_Motion&);
bool Unk_cf15b0(void*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
extern u8 Unk_27dc6d0;
extern u32 Unk_1f25000;
extern u8 Unk_27dc5d0;

// 0x7100d68660
bool Unk_d68660(void*, void* a1, void* a2) {
    float32x4_t** p1_ = static_cast<float32x4_t**>(a1);
    float32x4_t** p2_ = static_cast<float32x4_t**>(a2);
    float32x4_t* p0 = *p1_;
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    float32x4_t* p2 = *p2_;
    Unk_24ba5a8_Data_0_88* p3 = p1->field_88;
    Unk_d68660_Local38 l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p3->field_48)->vf2();
        new (&l0) Unk_d68660_Local38(Unk_ee7920(reinterpret_cast<const Unk_ee72b0_Owner*>(p3)));
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p3->field_48)->vf3();
    } else {
        new (&l0) Unk_d68660_Local38(Unk_ee7920(nullptr));
    }
    Unk_d68660_Local38_0* p4 = l0.field_0;
    if (p4 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_Vector&>(*p0) = reinterpret_cast<Unk_Vector&>(p4->field_1a8->field_f0);
    float32x4_t v0 = p4->field_1a8->field_e0;
    float32x4_t v1 = *p0;
    float32x4_t v2 = v0 - v1;
    *p2 = v2;
    Unk_d68660_Local38_0_58* p5 = p4->field_58;
    if (__atomic_fetch_sub(&p5->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p5->field_60 = 0;
        p4->vf3(v2, v1);
    }
    l0.field_0 = nullptr;
    return true;
}

// 0x7100d688a0
void Unk_d688a0(void* a0, void* a1, void* a2, void* a3) {
    Unk_d688a0_Self* self = static_cast<Unk_d688a0_Self*>(a0);
    Unk_ceeb40(self, a1, a2, a3);
    new (self) Unk_23ecd18;
    Unk_106dc30_set(reinterpret_cast<Unk_106dc30*>(self->field_5c0));
    self->field_5e8 = 0;
    self->field_5f0 = 1;
    new (reinterpret_cast<Unk_b6f8c0*>(self->field_628)) Unk_b6f8c0();
    self->field_6b8 = false;
    self->field_6d0 = 0;
    self->field_6c8 = 0;
    self->field_6c0 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    self->field_6d8 = v3;
    self->field_6e0 = 0;
    self->field_6e8 = 0;
    Unk_10758d0_set(reinterpret_cast<Unk_10758d0*>(self->field_6f0));
    self->field_720 = 0xff00000000000000;
    self->field_728 = -1;
    reinterpret_cast<std::__1::vector<Unk_d68980, Unk_2771620_Allocator<Unk_d68980>>*>(
        &self->field_6c0)
        ->reserve(0x100);
    self->field_378 |= 0x400;
}

// 0x7100d69970
bool Unk_d69970(void* a0, void* a1) {
    Unk_d69970_Self* self = static_cast<Unk_d69970_Self*>(a0);
    Unk_d69970_Arg1* p1_ = static_cast<Unk_d69970_Arg1*>(a1);
    Unk_d69970_Self_6c0* p0 = self->field_6c0;
    Unk_d69970_Self_6c0* p1 = self->field_6c8;
    if (p0 == p1) {
        return false;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x18);
    u32 v1 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) - 0x10);
    u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x28);
    p1_->field_18 = v0;
    u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x20);
    p1_->field_8 = v2;
    p1_->field_10 = v3;
    p1_->field_0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x30);
    p1_->field_20 = v1;
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(p1_) + 0x10) =
        vsetq_lane_f32(0.0f, *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(p1_) + 0x10), 1);
    return true;
}

// 0x7100d69ce0
u64 Unk_d69ce0(void* a0, bool a1) {
    Unk_d69ce0_Self* self = static_cast<Unk_d69ce0_Self*>(a0);
    Unk_d69ce0_Local28 l0 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_d69ce0_Local28_0* p0 = l0.field_0;
    Unk_d69ce0_Local28_0* l1;
    l1 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d69ce0_Local28_0_48*>(&p0->field_48)->vf2();
    }
    Unk_d69ce0_Local40_0* l3;
    Unk_d69ce0_Local40 l2 = self->vf2();
    Unk_d69ce0_Local40_0* p1 = l2.field_0;
    l2.field_0 = nullptr;
    l3 = p1;
    Unk_b97e40(&l1, &l3, (a1 & 1) != 0);
    Unk_d69ce0_Local40_0* p2 = l3;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d69ce0_Local40_0_48*>(&p2->field_48)->vf3();
        l3 = nullptr;
    }
    Unk_d69ce0_Local40_0* p3 = l2.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d69ce0_Local40_0_48*>(&p3->field_48)->vf3();
        l2.field_0 = nullptr;
    }
    Unk_d69ce0_Local28_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d69ce0_Local28_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d69ce0_Local28_0* p5 = l0.field_0;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_d69ce0_Local28_0_48*>(&p5->field_48)->vf3();
    l0.field_0 = nullptr;
    return r0;
}

// 0x7100d6aeb0
Unk_d6aeb0_Self_70* Unk_d6aeb0(void* a0) {
    Unk_d6aeb0_Self* self = static_cast<Unk_d6aeb0_Self*>(a0);
    Unk_d6aeb0_Self_70* p0 = self->field_70;
    u32 v0 = self->field_60;
    if (v0 != 3) {
        f32* p1;
        if (v0 != 1) {
            if (v0 != 2) {
                return p0;
            }
            p1 = &Unk_1f24ff0;
        } else {
            p1 = &Unk_1f24fe8;
        }
        return p0->vf48(&Unk_27d9bd0, *p1);
    }
    u64 r0 = reinterpret_cast<u64>(p0->vf48(&Unk_27d9bd0, Unk_1f24fe8));
    self->field_c0 = vsetq_lane_f32(self->field_a0, self->field_c0, 1);
    self->field_e0 = 0;
    return reinterpret_cast<Unk_d6aeb0_Self_70*>(r0);
}

// 0x7100d6b480
void Unk_d6b480(void* a0) {
    Unk_d6b480_Self* self = static_cast<Unk_d6b480_Self*>(a0);
    Unk_d6b480_Self_70* p0 = self->field_70;
    Unk_d6b480_Self_70_408_0** p1 = p0->field_408;
    Unk_d6b480_Self_70_408_0_60* p3;
    bool v0;
    if (p1 != p0->field_410) {
        Unk_d6b480_Self_70_408_0* p2 = *p1;
        if (p2 != nullptr) {
            p3 = p2->field_60;
            if (p3 != nullptr) {
                void* r0 = p3->vf0();
                void* r1 = Unk_23982a8::Unk_GetType();
                v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1));
            } else {
                v0 = false;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    void* p4;
    if (!v0) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<u8*>(p3) - 0x50;
    }
    u64 l0;
    l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(p4));
    u32 v1 = self->field_e0;
    u32 v2;
    if (v1 != 2) {
        if (v1 == 0) {
            if (Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l0))) {
                return;
            }
            if (!Unk_cf15b0(p0)) {
                return;
            }
            p0->vf50(&Unk_27dc6d0, Unk_1f25000);
            p0->vf54(&Unk_27dc5d0);
            v2 = self->field_e0 + 1;
        } else {
            if (v1 != 1) {
                return;
            }
            if (Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l0))) {
                return;
            }
            float32x4_t v3 = self->field_b0 - self->field_90;
            float32x4_t v4 = v3 * v3;
            float32x2_t v5 = vget_high_f32(v4) + vget_low_f32(v4);
            if (self->field_81 == 6 && !(vget_lane_f32(vpadd_f32(v5, v5), 0) > 0.01f)) {
                return;
            }
            if (!Unk_cf15b0(p0)) {
                ++self->field_e0;
                if (Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l0))) {
                    return;
                }
                if (*Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0)) == 0x305fb82128551508) {
                    p0->vf50(&Unk_27dc6d0, Unk_1f25000);
                    p0->vf54(&Unk_27dc5d0);
                    return;
                }
                if (!Unk_cf15b0(p0)) {
                    return;
                }
                v2 = static_cast<u32>(-1);
            } else {
                v2 = static_cast<u32>(-1);
            }
        }
        self->field_e0 = v2;
        return;
    }
    if (Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l0))) {
        return;
    }
    if (*Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0)) == 0x305fb82128551508) {
        p0->vf50(&Unk_27dc6d0, Unk_1f25000);
        p0->vf54(&Unk_27dc5d0);
        return;
    }
    if (!Unk_cf15b0(p0)) {
        return;
    }
    v2 = static_cast<u32>(-1);
    self->field_e0 = v2;
}
