// Scope: common
#include <types.h>
struct Unk_106fd00;
struct Unk_106fd30;
struct Unk_106fd40;
struct Unk_1078400;
struct Unk_23a0e68;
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
struct Unk_fb8fe0_Self_160;
struct Unk_fb8fe0_Self {
    u64 _0[0x12];
    u8 field_90[0xd0];
    Unk_fb8fe0_Self_160* field_160;
    u16 field_168;
    u8 _16a[0x1e];
    u8 field_188;
    u8 field_189;
};
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Self, field_189, 0x189);
struct Unk_fb8fe0_Local60 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Local60, field_18, 0x18);
struct Unk_fb8fe0_Arg1 {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Arg1, field_10, 0x10);
struct Unk_1078400_Result {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1078400_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1078400_Result, field_4, 0x4);
struct Unk_fb8fe0_Self_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb8fe0_Self_160, field_48, 0x48);
Unk_1078400_Result* Unk_1078400_getField190Ptr(Unk_1078400*);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
u64 Unk_106fcf0(void*);
u32 Unk_106fd00_getField1c(const Unk_106fd00*);
u8 Unk_106fd30_getField24(const Unk_106fd30*);
u8 Unk_106fd40_getField25(const Unk_106fd40*);
void Unk_fb7340(void*, void*, u8, u8, u16, void*);

// 0x7100fb8fe0
void Unk_fb8fe0(void* a0, void* a1) {
    Unk_fb8fe0_Self* self = static_cast<Unk_fb8fe0_Self*>(a0);
    Unk_fb8fe0_Arg1* p1_ = static_cast<Unk_fb8fe0_Arg1*>(a1);
    if (p1_->field_0 == 0) {
        return;
    }
    Unk_1078400_Result* r0 =
        Unk_1078400_getField190Ptr(reinterpret_cast<Unk_1078400*>(p1_->field_10));
    if (r0->field_0 == 0) {
        return;
    }
    auto* data = r0->field_4;
    Unk_fb8fe0_Self_160* p0 = self->field_160;
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(p0),
                    reinterpret_cast<const u16*>(Unk_106fcf0(data)));
    self->field_188 = Unk_106fd00_getField1c(reinterpret_cast<const Unk_106fd00*>(data));
    self->field_189 = Unk_106fd30_getField24(reinterpret_cast<const Unk_106fd30*>(data));
    u8 r1 = Unk_106fd40_getField25(reinterpret_cast<const Unk_106fd40*>(data));
    self->field_168 = r1;
    Unk_239a418_Ref<Unk_fb8fe0_Self_160> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_fb8fe0_Self_160>&>(self->field_160));
    u16 v0 = self->field_168;
    u8 v1 = self->field_188;
    u8 v2 = self->field_189;
    Unk_fb8fe0_Local60 l0;
    l0.field_0 = 0;
    l0.field_4 = 0;
    l0.field_8 = 0;
    l0.field_c = 0;
    l0.field_10 = 0;
    l0.field_18 = static_cast<u32>(-1);
    void* p2 = self->field_90;
    {
        Unk_239a418_Ref<Unk_fb8fe0_Self_160> l1((p1.m_ptr));
        Unk_fb7340(p2, &l1, v1, v2, v0, &l0);
    }
}
