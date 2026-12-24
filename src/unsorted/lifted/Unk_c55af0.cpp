// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_620d60;
namespace nn {
namespace os {
struct MutexType;
}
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
inline void* Unk_ByValue(T value) {
    return &value;
}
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
struct Unk_c55af0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
    virtual void vf3();
};
struct Unk_c55af0_Self_60;
struct Unk_c55af0_Self_68;
struct Unk_c55af0_Self_70;
struct Unk_c55af0_Self {
    u64 _0[0xc];
    Unk_c55af0_Self_60* field_60;
    Unk_c55af0_Self_68* field_68;
    Unk_c55af0_Self_70* field_70;
    s32 field_78;
    u32 field_7c;
    u8 field_80;
    u8 field_81;
    u8 _82[0x1];
    bool field_83;
    u8 _84[0x1];
    bool field_85;
    u8 _86[0x2];
    u32 field_88;
    u32 field_8c;
    u32 field_90;
    u8 _94[0xac44];
    u8 field_acd8[0x20];
    void* field_acf8;
    void* field_ad00;
    u8 _ad08[0x8];
    u64 field_ad10;
    s32 field_ad18;
};
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_acd8, 0xacd8);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_acf8, 0xacf8);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_ad00, 0xad00);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_ad10, 0xad10);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self, field_ad18, 0xad18);
struct Unk_c55af0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x490];
    u8 field_4e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c55af0_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c55af0_Self_60, field_4e0, 0x4e0);
struct Unk_c55af0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c55af0_Self_68, field_48, 0x48);
struct Unk_c55af0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c55af0_Self_70, field_48, 0x48);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_c54770(u64);
s32 Unk_eaf6b0(bool);
void Unk_c58430(void*);
u64 Unk_620d60_get(const Unk_620d60*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_c55e00(u64, void*, u64);
void Unk_ed3550(void*, void*, void*);
bool Unk_c560a0(void*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x7100c55af0
void Unk_c55af0(void* a0, u32 a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_c55af0_Self* self = static_cast<Unk_c55af0_Self*>(a0);
    Unk_c55af0_Self_60** p2_ = static_cast<Unk_c55af0_Self_60**>(a2);
    Unk_c55af0_Self_68** p3_ = static_cast<Unk_c55af0_Self_68**>(a3);
    Unk_c55af0_Self_70** p4_ = static_cast<Unk_c55af0_Self_70**>(a4);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_acd8));
    Unk_c54770(reinterpret_cast<u64>(self));
    Unk_Share(self->field_60, *p2_);
    Unk_Share(self->field_68, *p3_);
    Unk_Share(self->field_70, *p4_);
    self->field_ad10 = a5;
    u32 v0;
    s32 v1;
    if (self->field_81 != 0) {
        self->field_80 = 1;
        v0 = static_cast<u32>(-1);
        v1 = 1;
    } else {
        s32 v2 = self->field_ad18;
        s32 v3;
        if (v2 >= 7) {
            v3 = Unk_eaf6b0(self->field_85);
        } else {
            v3 = v2;
        }
        self->field_80 = 1;
        v0 = v3 < 1 ? 6 : static_cast<u32>(-1);
        v1 = v3;
    }
    u32 v4 = v0 + v1;
    self->field_8c = a1;
    self->field_78 = v1;
    self->field_7c = a1;
    self->field_88 = v4;
    self->field_90 = 0;
    Unk_c58430(self);
    u64 r0 = Unk_620d60_get(reinterpret_cast<const Unk_620d60*>(self->field_60->field_4e0));
    if (static_cast<u32>(r0) == 0) {
        if (a6 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_c55af0_Self_60* p6 = self->field_60;
        Unk_c55af0_Self_60* l0;
        l0 = p6;
        if (p6 != nullptr) {
            Unk_c55e00(reinterpret_cast<Unk_c55af0_Self_60_48*>(&p6->field_48)->vf2(), &l0, a6);
            reinterpret_cast<Unk_c55af0_Self_60_48*>(&p6->field_48)->vf3();
            l0 = nullptr;
        } else {
            Unk_c55e00(r0, &l0, a6);
        }
    }
    for (u32 i = 0; i < 2; ++i) {
        Unk_c55af0_Self_68* p7 = (&self->field_68)[i];
        if (p7 != nullptr) {
            Unk_ed3550(p7, Unk_ByValue(Unk_239a418_Ref<void>(self->field_acf8)),
                       Unk_ByValue(Unk_239a418_Ref<void>(self->field_ad00)));
        }
    }
    self->field_83 = Unk_c560a0(self);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_acd8));
}
