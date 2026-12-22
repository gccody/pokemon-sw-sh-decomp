// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_bc7280;
struct Unk_bf3bd0;
struct Unk_bf3bd0_arg1;
struct Unk_bf3be0;
struct Unk_bf3be0_arg1;
struct Unk_bf3bf0;
struct Unk_bf3c10;
struct Unk_bf3c10_arg1;
struct Unk_bf3c20;
struct Unk_bf3c20_arg1;
struct Unk_bf3ca0;
struct Unk_bf3ca0_arg1;
struct Unk_bf3cb0;
struct Unk_bf3cb0_arg1;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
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
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc7280>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>> {
    void** operator[](const s32&);
};
struct Unk_bf3140_Self {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x28];
    struct {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
    };
    u8 field_e0[0x60];
    struct {
        u64 field_140;
        u64 field_148;
        u64 field_150;
        u64 field_158;
    };
    u8 field_160[0x160];
    struct {
        u64 field_2c0;
        u64 field_2c8;
        u64 field_2d0;
        u64 field_2d8;
    };
    u8 field_2e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_bf3140_Self, field_2e0, 0x2e0);
struct Unk_bf3140_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf3140_Local28_0;
struct Unk_bf3140_Local28 {
    Unk_bf3140_Local28() {}
    Unk_bf3140_Local28(const Unk_bf3140_Local28&);
    Unk_bf3140_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bf3140_Local28, field_0, 0x0);
struct Unk_bf3140_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x54];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_bf3140_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bf3140_Local28_0, field_a4, 0xa4);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
struct Unk_bf3140_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf3140_S0, field_f8, 0xf8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_bf3140_Local28 Unk_bea510(void*);
void Unk_bf3780(void*) __attribute__((visibility("hidden")));
void Unk_bf3a00_update() __attribute__((visibility("hidden")));
void Unk_bf3bd0_set(const Unk_bf3bd0*, Unk_bf3bd0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf3be0_set(const Unk_bf3be0*, Unk_bf3be0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf3bf0_call(const Unk_bf3bf0*) __attribute__((visibility("hidden")));
void Unk_bf3c00_update() __attribute__((visibility("hidden")));
void Unk_bf3c10_set(const Unk_bf3c10*, Unk_bf3c10_arg1*) __attribute__((visibility("hidden")));
void Unk_bf3c20_set(const Unk_bf3c20*, Unk_bf3c20_arg1*) __attribute__((visibility("hidden")));
void Unk_bf3c30(void*) __attribute__((visibility("hidden")));
void Unk_bf3c90_update() __attribute__((visibility("hidden")));
void Unk_bf3ca0_set(const Unk_bf3ca0*, Unk_bf3ca0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf3cb0_set(const Unk_bf3cb0*, Unk_bf3cb0_arg1*) __attribute__((visibility("hidden")));

// 0x7100bf3140
bool Unk_bf3140(void* a0) {
    Unk_bf3140_Self* self = static_cast<Unk_bf3140_Self*>(a0);
    void* p0;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p0 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bf3140_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(self->field_60));
    }
    Unk_bf3140_Local28 l1 = Unk_bea510(p0);
    Unk_bf3140_Local28_0* p1 = l1.field_0;
    bool v3;
    Unk_bf3140_Local28_0* p6;
    if (p1 == nullptr || p1->field_a4 != 0) {
        u64 v0 = self->field_c8;
        Unk_bf3140_Self** p2;
        if (v0 != 0) {
            self->field_d0 = 0;
            self->field_d8 = 0;
            self->field_c0 = 0;
            self->field_c8 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(
                reinterpret_cast<Unk_bf3140_Self**>(self->field_e0));
            p2 = reinterpret_cast<Unk_bf3140_Self**>(self->field_e0);
        } else {
            p2 = reinterpret_cast<Unk_bf3140_Self**>(self->field_e0);
        }
        *p2 = self;
        self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3780));
        self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3a00_update));
        u64 v1 = self->field_148;
        self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3bd0_set));
        self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3be0_set));
        Unk_bf3140_Self** p3;
        if (v1 != 0) {
            self->field_150 = 0;
            self->field_158 = 0;
            self->field_140 = 0;
            self->field_148 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(
                reinterpret_cast<Unk_bf3140_Self**>(self->field_160));
            p3 = reinterpret_cast<Unk_bf3140_Self**>(self->field_160);
        } else {
            p3 = reinterpret_cast<Unk_bf3140_Self**>(self->field_160);
        }
        *p3 = self;
        self->field_140 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3bf0_call));
        self->field_148 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3c00_update));
        u64 v2 = self->field_2c8;
        self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3c10_set));
        self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3c20_set));
        Unk_bf3140_Self** p4;
        if (v2 != 0) {
            self->field_2d0 = 0;
            self->field_2d8 = 0;
            self->field_2c0 = 0;
            self->field_2c8 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(
                reinterpret_cast<Unk_bf3140_Self**>(self->field_2e0));
            p4 = reinterpret_cast<Unk_bf3140_Self**>(self->field_2e0);
        } else {
            p4 = reinterpret_cast<Unk_bf3140_Self**>(self->field_2e0);
        }
        *p4 = self;
        self->field_2c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3c30));
        self->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3c90_update));
        self->field_2d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3ca0_set));
        self->field_2d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf3cb0_set));
        Unk_bf3140_Local28_0* p5 = l1.field_0;
        if (p5 == nullptr) {
            return true;
        }
        v3 = true;
        p6 = p5;
    } else {
        v3 = false;
        p6 = p1;
    }
    reinterpret_cast<Unk_bf3140_Local28_0_48*>(&p6->field_48)->vf3();
    l1.field_0 = nullptr;
    return v3;
}
