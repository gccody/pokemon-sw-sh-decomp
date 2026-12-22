// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_1272d40_Self {
    u64 _0[0x20];
    u8 field_100[0x5b0];
    u64 field_6b0;
    u8 _6b8[0x8];
    u8 field_6c0;
    u8 _6c1[0x7];
    u64 field_6c8;
    u8 _6d0[0x8];
    u32 field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_1272d40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1272d40_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_1272d40_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_1272d40_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_1272d40_Self, field_6d8, 0x6d8);
struct Unk_1272d40_Local30_0 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1272d40_Local30_0, field_58, 0x58);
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
Unk_239a418_Ref<Unk_1272d40_Local30_0> Unk_1272890(void*, void*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern u8 Unk_2428c78 __attribute__((visibility("hidden")));
extern u8 Unk_2428c48 __attribute__((visibility("hidden")));
extern u8 Unk_2428de0 __attribute__((visibility("hidden")));
extern u64 Unk_1b14200;
extern u8 Unk_2428c60 __attribute__((visibility("hidden")));

// 0x7101272d40
void Unk_1272d40(void* a0) {
    Unk_1272d40_Self* self = static_cast<Unk_1272d40_Self*>(a0);
    self->field_6d8 = 0;
    if (self->field_6c0 == 0) {
        self->field_6c8 = 0;
        self->field_6b0 =
            nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
        self->field_6c0 = 1;
    }
    void* p0 = self->field_100;
    u64 l1;
    {
        Unk_239a418_Ref<Unk_1272d40_Local30_0> l0 =
            Unk_1272890(&Unk_2428c78, &Unk_2428c48, &Unk_2428de0);
        Unk_1272d40_Local30_0* p1 = l0.m_ptr;
        l1 = *(p1 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p1->field_58));
        Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l1, 0.0f);
    }
    Unk_239a418_Ref<Unk_1272d40_Local30_0> l2 =
        Unk_1272890(&Unk_2428c78, &Unk_2428c60, &Unk_2428de0);
    Unk_1272d40_Local30_0* p2 = l2.m_ptr;
    l1 = *(p2 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p2->field_58));
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l1, 0.0f);
}
