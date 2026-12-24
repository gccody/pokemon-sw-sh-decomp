// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_d20d30_Request;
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
struct Unk_d94540_Local80_38;
struct Unk_d94540_Local80 {
    u64 field_0;
    u64 field_8;
    f32 field_10;
    u8 _14[0x4];
    u16 field_18;
    bool field_1a;
    u8 _1b[0x1];
    u32 field_1c;
    u64 field_20;
    const char* field_28;
    u64 field_30;
    Unk_d94540_Local80_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_d94540_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d94540_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d94540_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d94540_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d94540_Local80, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_d94540_Local80, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_d94540_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d94540_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d94540_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d94540_Local80, field_38, 0x38);
struct Unk_d25bd0_Result {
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
    virtual void vf48(void*, f32);
    virtual void vf49();
    virtual void vf50(void*, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    u8 _8[0xa8];
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0xe0];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_1a0, 0x1a0);
struct Unk_d94540_Self_88;
struct Unk_d94540_Self {
    u64 _0[0x11];
    Unk_d94540_Self_88* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_d94540_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d94540_Self, field_90, 0x90);
struct Unk_d94540_Local80_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d94540_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
    u8 _c0[0x410];
    float32x4_t field_4d0;
    u8 _4e0[0x14];
    f32 field_4f4;
    u8 _4f8[0xc];
    u32 field_504;
};
PKMN_OFFSET_ASSERT(Unk_d94540_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d94540_Self_88, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d94540_Self_88, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_d94540_Self_88, field_4f4, 0x4f4);
PKMN_OFFSET_ASSERT(Unk_d94540_Self_88, field_504, 0x504);
struct Unk_d94540_Local80_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d94540_Local80_38, field_48, 0x48);
float32x4_t Unk_972c70(f32, f32, f32);
f32 Unk_990590(f32, f32);
Unk_d25bd0_Result* Unk_d25bd0();
void Unk_d20d30(const s64&, const Unk_d20d30_Request&);
void Unk_c94420(void*);
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fe8;
extern u8 Unk_27dc6d0;
extern u8 Unk_27dc5d0;

// 0x7100d94540
void Unk_d94540(void* a0) {
    Unk_d94540_Self* self = static_cast<Unk_d94540_Self*>(a0);
    Unk_239a418_Ref<Unk_d94540_Self_88> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_d94540_Self_88>&>(self->field_88));
    float32x4_t v0 = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f},
                                Unk_972c70(p0.m_ptr->field_4f4, 0.0f, 0.0f));
    float32x4_t v1 = p0.m_ptr->field_4d0;
    float32x4_t v2 = p0.m_ptr->field_b0;
    f32 r0 = Unk_990590(-vgetq_lane_f32(v0, 0), -vgetq_lane_f32(v0, 2));
    Unk_d94540_Local80 l0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0x4120000000000000;
    l0.field_20 = 0xcbf29ce484222645;
    l0.field_18 = 0;
    l0.field_1a = false;
    l0.field_1c = 0;
    l0.field_28 = "";
    l0.field_30 = 0;
    l0.field_38 = nullptr;
    if (self->field_88->field_504 == 3) {
        Unk_d25bd0_Result* r1 = Unk_d25bd0();
        u64 v3 = r1->field_b0;
        u64 v4 = r1->field_b8;
        l0.field_0 = v3;
        l0.field_8 = v4;
    } else {
        *reinterpret_cast<float32x4_t*>(&l0) = v1 + v2 + v0 * vdupq_n_f32(43.0f);
    }
    l0.field_10 = r0;
    l0.field_18 = 1;
    Unk_d20d30(static_cast<s64>(Unk_d25bd0()->field_1a0),
               *reinterpret_cast<Unk_d20d30_Request*>(&l0));
    u32 v5 = self->field_88->field_504;
    if (v5 - 1 <= 2) {
        u32 v6 = v5 == 2 ? v5 : v5 == 3 ? v5 : 1;
        Unk_d25bd0_Result* r2 = Unk_d25bd0();
        r2->vf48(&Unk_27d9bd0, Unk_1f24fe8);
        r2->vf50(&Unk_27dc6d0, v6);
        r2->vf54(&Unk_27dc5d0);
        Unk_c94420(self->field_88);
        self->field_90 = 0;
    }
    Unk_d94540_Local80_38* p1 = l0.field_38;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d94540_Local80_38_48*>(&p1->field_48)->vf3();
        l0.field_38 = nullptr;
    }
}
