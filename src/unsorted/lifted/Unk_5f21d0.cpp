// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_178dfa0_Queue;
struct Unk_178dfa0_Sync;
struct Unk_1790820_SwapChain;
struct Unk_17908d0_Sync;
struct Unk_5f8bc0_Self;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5f21d0_Self {
    u64 _0[0x1a];
    u64 field_d0;
    u8 field_d8[0x4];
    u32 field_dc;
    u8 field_e0[0x8];
    u64 field_e8;
    u8 _f0[0x630];
    u8 field_720[0x180];
    u8 field_8a0;
};
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_8a0, 0x8a0);
struct Unk_24ba728_Data_0 {
    u64 _0[0xe];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_70, 0x70);
struct Unk_5f32b0_Local48 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local48, field_14, 0x14);
struct Unk_5f32b0_Local60 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local60, field_14, 0x14);
struct Unk_5f32b0_Local78 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local78, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local78, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Local78, field_14, 0x14);
struct Unk_5f32b0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x8];
    u32 field_74;
    u8 _78[0x1c8];
    void* field_240;
    u8 _248[0x190];
    void* field_3d8;
    u8 _3e0[0x190];
    void* field_570;
    u8 _578[0x10];
    u32 field_588;
    u32 field_58c;
};
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_58c, 0x58c);
struct Unk_5f32b0_S0 {
    u64 _0[0x3];
};
u32 Unk_5f8c10(const Unk_5f8bc0_Self*, u32);
u32 Unk_5f8c90(const Unk_5f8bc0_Self*, u32);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_1790820(Unk_1790820_SwapChain*, s32*, const Unk_17908d0_Sync*, Unk_17908d0_Sync*);
void Unk_178e030(Unk_178dfa0_Queue*, const Unk_178dfa0_Sync*);
extern Unk_24ba728_Data_0* Unk_24ba728;
extern u64 Unk_27fc8f0;
extern s32 Unk_2777120;
void Unk_5fc870(void*, void*, void*, void*, void*, void*, void*);

// 0x71005f21d0
void Unk_5f21d0(void* a0, void* a1) {
    Unk_5f21d0_Self* self = static_cast<Unk_5f21d0_Self*>(a0);
    self->field_8a0 = 1;
    Unk_24ba728_Data_0* p0 = Unk_24ba728;
    u32 v0 = p0->field_70;
    u32 v1 = self->field_dc;
    if (v1 != v0) {
        u64 v2 = self->field_e8;
        u32 v3 = v0 != 0;
        u32 r0 = Unk_5f8c10(reinterpret_cast<const Unk_5f8bc0_Self*>(self), v3);
        u32 r1 = Unk_5f8c90(reinterpret_cast<const Unk_5f8bc0_Self*>(self), v3);
        u64 v4 = Unk_27fc8f0;
        reinterpret_cast<void (*)(u64, u32, u32, u32, u32)>(v4)(v2, 0, 0, r0, r1);
        self->field_dc = v0;
    }
    u64 r2 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    s32 v5 = Unk_2777120;
    u64 v6 = static_cast<u64>(v5) * 0x58;
    void* p1 = self->field_d8;
    Unk_1790820(reinterpret_cast<Unk_1790820_SwapChain*>(self->field_e0), static_cast<s32*>(p1),
                reinterpret_cast<const Unk_17908d0_Sync*>(self->field_720 + v6),
                reinterpret_cast<Unk_17908d0_Sync*>(
                    reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + v6) + 0x7d0));
    self->field_d0 =
        nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) - r2;
    s32 v7 = Unk_2777120;
    Unk_178e030(static_cast<Unk_178dfa0_Queue*>(a1),
                reinterpret_cast<const Unk_178dfa0_Sync*>(
                    reinterpret_cast<Unk_Stride<0x58>*>(self->field_720) + v7));
}

// 0x71005f32b0
Unk_5f32b0_S0 Unk_5f32b0(void* a0) {
    Unk_5f32b0_Self* self = static_cast<Unk_5f32b0_Self*>(a0);
    Unk_5f32b0_S0 result;
    Unk_5f32b0_Local48 l0;
    l0.field_0 = Unk_5f8c10(reinterpret_cast<const Unk_5f8bc0_Self*>(self), 0);
    l0.field_4 = Unk_5f8c90(reinterpret_cast<const Unk_5f8bc0_Self*>(self), 0);
    l0.field_8 = 1;
    l0.field_10 = self->field_588;
    l0.field_c = self->field_58c;
    l0.field_14 = self->field_74;
    Unk_5f32b0_Local60 l1;
    l1.field_0 = Unk_5f8c10(reinterpret_cast<const Unk_5f8bc0_Self*>(self), 1);
    l1.field_4 = Unk_5f8c90(reinterpret_cast<const Unk_5f8bc0_Self*>(self), 1);
    l1.field_8 = 1;
    l1.field_10 = self->field_588;
    l1.field_c = self->field_58c;
    l1.field_14 = self->field_68;
    Unk_5f32b0_Local78 l2;
    l2.field_0 = Unk_5f8c10(reinterpret_cast<const Unk_5f8bc0_Self*>(self), 2);
    l2.field_4 = Unk_5f8c90(reinterpret_cast<const Unk_5f8bc0_Self*>(self), 2);
    l2.field_8 = 1;
    l2.field_10 = self->field_588;
    l2.field_c = self->field_58c;
    l2.field_14 = self->field_74;
    {
        Unk_239a418_Ref<void> l3((self->field_240));
        Unk_239a418_Ref<void> l4((self->field_3d8));
        Unk_239a418_Ref<void> l5((self->field_570));
        Unk_5fc870(&result, &l3, &l4, &l5, &l0, &l1, &l2);
    }
    return result;
}
