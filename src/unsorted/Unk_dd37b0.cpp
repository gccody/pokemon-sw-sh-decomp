// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_27771c8;
struct Unk_59a4f0;
struct Unk_e36820_Rotation;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag {};
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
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
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_dd37b0_Self_70;
struct Unk_dd37b0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    u8 field_6a;
    u8 _6b[0x5];
    Unk_dd37b0_Self_70* field_70;
    u8 _78[0x8];
    float32x4_t field_80;
    float32x4_t field_90;
    f32 field_a0;
    u8 _a4[0x28];
    f32 field_cc;
    f32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self, field_d0, 0xd0);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_dd37b0_Self_70 {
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
    virtual f32 vf47(void*, f32);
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
    virtual void vf62(u32);
    u8 _8[0x98];
    float32x4_t field_a0;
    u8 _b0[0x590];
    float32x4_t field_640;
    u8 _650[0x32];
    u8 field_682;
};
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self_70, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_dd37b0_Self_70, field_682, 0x682);
struct Unk_23982a8;
struct Unk_dd37b0_Local58__0_68 {
    u64 _0[0x9a];
    f32 field_4d0;
    u8 _4d4[0x294];
    f32 field_768;
};
PKMN_OFFSET_ASSERT(Unk_dd37b0_Local58__0_68, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_dd37b0_Local58__0_68, field_768, 0x768);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_dd37b0_Local58__0 {
    u64 _0[0xd];
    Unk_dd37b0_Local58__0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dd37b0_Local58__0, field_68, 0x68);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_59a4f0_setField40c(Unk_59a4f0*, f32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
float32x4_t Unk_971950(const Unk_e36820_Rotation&);
void Unk_c6ceb0(Unk_23dcdd0*, const u64&);
Unk_239a418_Ref<Unk_dd37b0_Local58__0> Unk_dcaa80();
extern Unk_27d6158_Data_0* Unk_27d6158;
extern u8 Unk_27d9cd0;

// 0x7100dd37b0
void Unk_dd37b0(void* a0) {
    Unk_dd37b0_Self* self = static_cast<Unk_dd37b0_Self*>(a0);
    Unk_dd37b0_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_60 = 1;
    self->field_6a = 1;
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
    Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
    Unk_27d6158_Data_0_b0_0** p4 = p2;
    void* p5;
    for (;;) {
        if (p4 == p3) {
            p5 = nullptr;
            break;
        }
        Unk_27d6158_Data_0_b0_0_50* p6 =
            reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p4)->field_50);
        void* r0 = p6->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e44b8::Unk_GetType())) {
            p4 = p4 + 1;
        } else {
            if (!(*p4)->vf17()) {
                p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p6) - 0x50);
                break;
            }
            p4 = p4 + 1;
        }
    }
    p0->vf62(0);
    {
        Unk_59a4f0_setField40c(
            reinterpret_cast<Unk_59a4f0*>(Unk_59bee0<Unk_23982a8>(
                reinterpret_cast<Unk_27771c8*>(p0), Unk_59bee0_Tag<Unk_23982a8>())),
            0.0f);
        Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(Unk_59bee0<Unk_23982a8>(
                                   static_cast<Unk_27771c8*>(p5), Unk_59bee0_Tag<Unk_23982a8>())),
                               0.0f);
        void* p7 = &p0->field_a0;
        p0->field_682 = 1;
        self->field_80 =
            vsetq_lane_f32(vgetq_lane_f32(Unk_971950(*static_cast<Unk_e36820_Rotation*>(p7)), 1),
                           vdupq_n_f32(0.0f), 1);
        self->field_90 =
            Unk_Normalize(Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, p0->field_a0));
        self->field_a0 = Unk_Length(p0->field_640);
        u64 l0 = 0x47ac155f7fee7841;
        Unk_c6ceb0(static_cast<Unk_23dcdd0*>(p5), l0);
        l0 = 0x73e9feb1a72e2f94;
        Unk_c6ceb0(static_cast<Unk_23dcdd0*>(p5), l0);
    }
    f32 r1 = p0->vf47(&Unk_27d9cd0, 0.0f);
    self->field_cc = r1;
    self->field_d0 = r1 < 0.0f ? -1.0f : 1.0f;
    Unk_239a418_Ref<Unk_dd37b0_Local58__0> l1 = Unk_dcaa80();
    Unk_dd37b0_Local58__0_68* p8 = l1.m_ptr->field_68;
    p8->field_768 = p8->field_4d0 + p8->field_768;
}
