// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_59a520;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d2f950_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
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
    u8 _8[0xa8];
    Unk_Vector field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d2f950_Self_70, field_b0, 0xb0);
struct Unk_d2f950_Self_c0;
struct Unk_d2f950_Self {
    u64 _0[0xe];
    Unk_d2f950_Self_70* field_70;
    u8 _78[0x8];
    f32 field_80;
    u8 _84[0xc];
    float32x4_t field_90;
    u8 _a0[0x8];
    f32 field_a8;
    u8 _ac[0x4];
    f32 field_b0;
    u8 _b4[0xc];
    void* field_c0;
    u8 _c8[0x28];
    float32x4_t field_f0;
    s32 field_100;
    u8 _104[0xc];
    Unk_Vector field_110;
};
PKMN_OFFSET_ASSERT(Unk_d2f950_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d2f950_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d2f950_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d2f950_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d2f950_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d2f950_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d2f950_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d2f950_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_d2f950_Self, field_110, 0x110);
struct Unk_d2f950_Self_c0_60;
struct Unk_d2f950_Self_c0 {
    u32 _0[0x15];
    u32 field_54;
    void* field_58;
    Unk_d2f950_Self_c0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d2f950_Self_c0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d2f950_Self_c0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d2f950_Self_c0, field_60, 0x60);
struct Unk_d2f950_Self_70_0 {
    u64 _0[0x30];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_d2f950_Self_70_0, field_180, 0x180);
struct Unk_d2f950_Self_c0_60_m8 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d2f950_Self_c0_60_m8, field_18, 0x18);
struct Unk_d2f950_Self_c0_60;
bool Unk_d24480(void*);
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
Unk_239a418_Type* Unk_b4a5e0();
void Unk_59a520_set(Unk_59a520*, bool);
extern f32 Unk_1f24fec;
extern f32 Unk_1f24ff0;
extern u8 Unk_27d9bd0;

inline bool Unk_d2f950_IsAlive(void* handle) {
    return handle != nullptr &&
           __atomic_load_n(&static_cast<Unk_239a418_Held*>(handle)->count, __ATOMIC_ACQUIRE) != 0;
}
inline Unk_239a418_Ref<Unk_59a520> Unk_d2f950_Adopt(void* handle) {
    Unk_239a418_Ref<Unk_59a520> ref;
    if (handle != nullptr)
        ref.m_ptr = Unk_LockWith<Unk_59a520, Unk_b4a5e0>(handle);
    return ref;
}
inline void Unk_d2f950_Set(void* const& handle, bool on) {
    if (Unk_d2f950_IsAlive(handle)) {
        Unk_239a418_Ref<Unk_59a520> object = Unk_d2f950_Adopt(handle);
        Unk_59a520_set(object.m_ptr, on);
    }
}
// 0x7100d2f950
void Unk_d2f950(void* a0) {
    Unk_d2f950_Self* self = static_cast<Unk_d2f950_Self*>(a0);
    Unk_d2f950_Self_70* p0 = self->field_70;
    bool r0;
    {
        r0 = Unk_d24480(Unk_Temporary(Unk_239a418_Ref<Unk_d2f950_Self_70>(p0->vf2())));
    }
    if (r0) {
        p0->vf48(&Unk_27d9bd0, self->field_80);
    } else {
        if (self->field_80 < Unk_1f24fec)
            self->field_80 = Unk_1f24fec;
        if (self->field_80 > Unk_1f24ff0)
            self->field_80 = Unk_1f24ff0;
        if (self->field_b0 > 0.0f)
            p0->vf48(&Unk_27d9bd0, Unk_1f24fec);
        else
            p0->vf48(&Unk_27d9bd0, self->field_80);
    }
    f32 v10 = self->field_a8;
    if (v10 > 0.0f) {
        float32x4_t v11 = vsetq_lane_f32(0.0f, self->field_90 - p0->field_b0.value, 1);
        f32 v12 = Unk_Length(v11);
        float32x4_t v14 = Unk_Normalize(v11);
        s32 v13 = static_cast<u32>(v12 / v10) + 1;

        self->field_100 = v13;
        self->field_f0 = v14 * vdupq_n_f32(v12 / static_cast<f32>(v13));
        Unk_d2f950_Set(self->field_c0, false);
    } else {
        Unk_d2f950_Set(self->field_c0, true);
    }
    self->field_110 = p0->field_b0;
}
