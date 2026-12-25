// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_1222a40;
struct Unk_1222a40_arg1;
struct Unk_1222a50;
struct Unk_1222a50_arg1;
struct Unk_122a360_Bound;
struct Unk_122a390;
struct Unk_122a3b0;
struct Unk_122a3d0_arg1;
struct Unk_eeb410;
template <typename>
struct Unk_239a418_Ref;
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
    T* Get() const { return m_ptr; }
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_1222db0_Self_68;
struct Unk_1222db0_Self {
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
    u8 _8[0x60];
    Unk_1222db0_Self_68* field_68;
    u8 _70[0x448];
    u32 field_4b8;
    u8 _4bc[0x14];
    struct {
        u64 field_4d0;
        u64 field_4d8;
        u64 field_4e0;
        u64 field_4e8;
    };
    Unk_1222db0_Self* field_4f0;
    u64 field_4f8;
    u64 field_500;
    u8 _508[0x70];
    u32 field_578;
};
PKMN_OFFSET_ASSERT(Unk_1222db0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1222db0_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_1222db0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_1222db0_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_1222db0_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_1222db0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1222db0_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_1222db0_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_1222db0_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_1222db0_Self, field_578, 0x578);
struct Unk_239a418_Type;
struct Unk_1222db0_Self_68_60_308;
struct Unk_1222db0_Self_68_60_370;
struct Unk_1222db0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_1222db0_Self_68_60_308* field_308;
    u8 _310[0x60];
    Unk_1222db0_Self_68_60_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_1222db0_Self_68_60, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_1222db0_Self_68_60, field_370, 0x370);
struct Unk_1222a50_Data;
struct Unk_1222db0_Local140;
struct Unk_1222db0_Localb0 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_1222a50_Data* field_18;
    Unk_1222db0_Local140* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1222db0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1222db0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1222db0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1222db0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1222db0_Localb0, field_20, 0x20);
struct Unk_1222a50_Data_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1222db0_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x68];
};
PKMN_OFFSET_ASSERT(Unk_1222db0_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1222db0_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1222db0_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1222db0_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1222db0_Local140, field_20, 0x20);
struct Unk_1222db0_Self_68 {
    u64 _0[0xc];
    Unk_1222db0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1222db0_Self_68, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x38];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_d0, 0xd0);
struct Unk_1222db0_Self_68_60_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1222db0_Self_68_60_370, field_48, 0x48);
struct Unk_1222a50_Data {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1222a50_Data, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_1222db0_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1222db0_Self_68_60_308, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_12231f0(void*);
void Unk_122a360_call(Unk_122a360_Bound*);
void Unk_122a380_update();
void Unk_122a390_set(const Unk_122a390*, Unk_122a390*);
void Unk_122a3b0_set(const Unk_122a3b0*, Unk_122a3b0*);
void Unk_1223540(void*);
void Unk_12238b0(void*);
void Unk_12118a0(void*);
u32 Unk_eeb410_getField0(const Unk_eeb410*);
void Unk_1128e20(void*);
Unk_239a418_Ref<void> Unk_e91100(void*);
float32x4_t Unk_972c70(f32, f32, f32);
void Unk_c5ad80(void*, u32, void*);
void Unk_122a3d0_call(void*, const Unk_122a3d0_arg1*) __attribute__((visibility("hidden")));
void Unk_122a3e0_update() __attribute__((visibility("hidden")));
void Unk_122a3f0_update() __attribute__((visibility("hidden")));
void Unk_122a400_update() __attribute__((visibility("hidden")));
void Unk_1222690(void*, void*);
void Unk_1222820_update();
void Unk_1222a40_set(const Unk_1222a40*, Unk_1222a40_arg1*);
void Unk_1222a50_set(const Unk_1222a50*, Unk_1222a50_arg1*);
void Unk_1157ef0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101222db0
void Unk_1222db0(void* a0) {
    Unk_1222db0_Self* self = static_cast<Unk_1222db0_Self*>(a0);
    Unk_12231f0(self);
    self->field_4b8 = 0;
    reinterpret_cast<Unk_Callable*>(&self->field_4d0)->~Unk_Callable();
    self->field_4f0 = self;
    self->field_4f8 = 0x90;
    self->field_500 = 1;
    self->field_4d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a360_call));
    self->field_4d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a380_update));
    self->field_4e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a390_set));
    self->field_4e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a3b0_set));
    Unk_1223540(self);
    Unk_12238b0(self);
    self->vf21();
    Unk_1222db0_Self_68_60* p1 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_12118a0(Unk_239a418_Ref<Unk_1222db0_Self_68_60_370>(p1->field_370).m_ptr);
    self->field_578 = Unk_eeb410_getField0(static_cast<const Unk_eeb410*>(Unk_24ba5a8->field_d0));
    Unk_1222db0_Localb0 l0;
    l0.field_0 = 0x804af2ac17449e9a;
    l0.field_8 = const_cast<char*>("Set_State_Camp_Eating");
    l0.field_10 = 0x15;
    l0.field_18 = nullptr;
    Unk_1128e20(&l0);
    Unk_1222a50_Data* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1222a50_Data_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_239a418_Ref<void> l1 =
        Unk_e91100(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(Unk_24ba5a8->field_90).m_ptr);
    float32x4_t r2 = Unk_972c70(0.0f, -1.0471976f, 0.0f);
    void* p7 = l1.m_ptr;
    *reinterpret_cast<float32x4_t*>(&l0) = Unk_Rotate(float32x4_t{0.0f, 0.0f, -1.0f, 0.0f}, r2);
    Unk_c5ad80(p7, 1, &l0);
    Unk_1222db0_Self_68_60* p8 = self->field_68->field_60;
    Unk_239a418_Type* r3 = p8->vf0();
    Unk_239a418_Type* r4 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p9 = r3;
    for (;;) {
        if (p9 == r4) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_239a418_Ref<Unk_1222db0_Self_68_60_308> p11(p8->field_308);
    Unk_1222db0_Local140 l2;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a3d0_call));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a3e0_update));
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a3f0_update));
    l0.field_20 = &l2;
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a400_update));
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1222690));
    l0.field_8 = reinterpret_cast<void*>(&Unk_1222820_update);
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1222a40_set));
    l0.field_18 = static_cast<Unk_1222a50_Data*>(reinterpret_cast<void*>(&Unk_1222a50_set));
    Unk_1157ef0(p11.m_ptr, &l0);
    void* p12 = l0.field_8;
    if (p12 != nullptr) {
        void* p13 = &l0.field_20;
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(p12)(p13);
    }
    u64 v1 = l2.field_8;
    if (v1 != 0) {
        void* p14 = l2.field_20;
        memset(&l2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p14);
    }
}
