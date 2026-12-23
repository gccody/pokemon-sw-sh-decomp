// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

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
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_14eaaf0_Arg2_18;
struct Unk_14eaaf0_S0 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_14eaaf0_Arg2_18* field_28;
};
PKMN_OFFSET_ASSERT(Unk_14eaaf0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14eaaf0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14eaaf0_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14eaaf0_S0, field_28, 0x28);
struct Unk_14eaaf0_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_14eaaf0_Arg2_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14eaaf0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14eaaf0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14eaaf0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14eaaf0_Arg2, field_18, 0x18);
struct Unk_14eaaf0_Arg2_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14eaaf0_Arg2_18, field_48, 0x48);
struct Unk_14edce0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual f32 vf2();
    virtual void vf3();
};
struct Unk_14edce0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual float32x4_t vf9(void*, f32);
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
    virtual s32* vf24(void*, const char*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14edce0_Self_98, field_48, 0x48);
struct Unk_14edce0_Self {
    u64 _0[0x13];
    Unk_14edce0_Self_98* field_98;
    u8 _a0[0x5b0];
    u8 field_650[0x8];
    s32 field_658;
    s32 field_65c;
    f32 field_660;
    f32 field_664;
    f32 field_668;
    f32 field_66c;
};
PKMN_OFFSET_ASSERT(Unk_14edce0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14edce0_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_14edce0_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_14edce0_Self, field_65c, 0x65c);
PKMN_OFFSET_ASSERT(Unk_14edce0_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_14edce0_Self, field_664, 0x664);
PKMN_OFFSET_ASSERT(Unk_14edce0_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_14edce0_Self, field_66c, 0x66c);

// 0x71014eaaf0
void Unk_14eaaf0(u64 a0, u32 a1, void* a2) {
    Unk_14eaaf0_Arg2* p2_ = static_cast<Unk_14eaaf0_Arg2*>(a2);
    Unk_14eaaf0_S0* p0 = &reinterpret_cast<Unk_14eaaf0_S0*>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x1e0)[a1];
    p0->field_10 = p2_->field_0;
    p0->field_18 = p2_->field_8;
    p0->field_20 = p2_->field_10;
    Unk_Share(p0->field_28, p2_->field_18);
}

// 0x71014edce0
void Unk_14edce0(void* a0) {
    Unk_14edce0_Self* self = static_cast<Unk_14edce0_Self*>(a0);
    s32* r0 = Unk_239a418_Ref<Unk_14edce0_Self_98>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_14edce0_Self_98>&>(self->field_98))
                  .m_ptr->vf24(self->field_650, "ScrollStartX");
    s32* r1 = Unk_239a418_Ref<Unk_14edce0_Self_98>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_14edce0_Self_98>&>(self->field_98))
                  .m_ptr->vf24(self->field_650, "ScrollStartY");
    s32* r2 = Unk_239a418_Ref<Unk_14edce0_Self_98>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_14edce0_Self_98>&>(self->field_98))
                  .m_ptr->vf24(self->field_650, "ScrollSpaceX");
    s32* r3 = Unk_239a418_Ref<Unk_14edce0_Self_98>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_14edce0_Self_98>&>(self->field_98))
                  .m_ptr->vf24(self->field_650, "ScrollSpaceY");
    if (r0 == nullptr) {
        return;
    }
    if (r1 == nullptr) {
        return;
    }
    if (r2 == nullptr) {
        return;
    }
    if (r3 == nullptr) {
        return;
    }
    s32 v0 = *r0;
    Unk_14edce0_Self_98* p4 = self->field_98;
    self->field_660 = static_cast<f32>(v0);
    self->field_664 = static_cast<f32>(*r1);
    self->field_668 = static_cast<f32>(*r2);
    f32 v1 = static_cast<f32>(*r3);
    self->field_66c = v1;
    f32 v2;
    if (p4 != nullptr) {
        f32 r4 = reinterpret_cast<Unk_14edce0_Self_98_48*>(&p4->field_48)->vf2();
        v2 = r4;
    } else {
        v2 = v1;
    }
    float32x4_t r5 = p4->vf9(self->field_650, v2);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14edce0_Self_98_48*>(&p4->field_48)->vf3();
    }
    s32 v3 = static_cast<s32>(vgetq_lane_f32(r5, 0) / self->field_668);
    self->field_658 = v3 > 1 ? v3 : 1;
    s32 v4 = static_cast<s32>(vgetq_lane_f32(r5, 1) / self->field_66c);
    self->field_65c = v4 > 1 ? v4 : 1;
}
