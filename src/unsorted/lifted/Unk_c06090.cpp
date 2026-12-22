// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_bc7280;
struct Unk_c06460;
struct Unk_c06460_arg1;
struct Unk_c06470;
struct Unk_c06470_arg1;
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
struct Unk_c06090_Self {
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
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c06090_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c06090_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c06090_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c06090_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c06090_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c06090_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_c06090_Self, field_e0, 0xe0);
struct Unk_c06090_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c06090_Local28_0;
struct Unk_c06090_Local28 {
    Unk_c06090_Local28() {}
    Unk_c06090_Local28(const Unk_c06090_Local28&);
    Unk_c06090_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c06090_Local28, field_0, 0x0);
struct Unk_c06090_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x54];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_c06090_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c06090_Local28_0, field_a4, 0xa4);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
struct Unk_c06090_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c06090_S0, field_f8, 0xf8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_c06090_Local28 Unk_bea510(void*);
void Unk_c06340(void*) __attribute__((visibility("hidden")));
void Unk_c06450_update() __attribute__((visibility("hidden")));
void Unk_c06460_set(const Unk_c06460*, Unk_c06460_arg1*) __attribute__((visibility("hidden")));
void Unk_c06470_set(const Unk_c06470*, Unk_c06470_arg1*) __attribute__((visibility("hidden")));

// 0x7100c06090
bool Unk_c06090(void* a0) {
    Unk_c06090_Self* self = static_cast<Unk_c06090_Self*>(a0);
    void* p0;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p0 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_c06090_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(self->field_60));
    }
    Unk_c06090_Local28 l1 = Unk_bea510(p0);
    Unk_c06090_Local28_0* p1 = l1.field_0;
    bool v1;
    Unk_c06090_Local28_0* p4;
    if (p1 == nullptr || p1->field_a4 != 0) {
        u64 v0 = self->field_c8;
        Unk_c06090_Self** p2;
        if (v0 != 0) {
            self->field_d0 = 0;
            self->field_d8 = 0;
            self->field_c0 = 0;
            self->field_c8 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(
                reinterpret_cast<Unk_c06090_Self**>(self->field_e0));
            p2 = reinterpret_cast<Unk_c06090_Self**>(self->field_e0);
        } else {
            p2 = reinterpret_cast<Unk_c06090_Self**>(self->field_e0);
        }
        Unk_c06090_Local28_0* p3 = l1.field_0;
        *p2 = self;
        self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c06340));
        self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c06450_update));
        self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c06460_set));
        self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c06470_set));
        if (p3 == nullptr) {
            return true;
        }
        v1 = true;
        p4 = p3;
    } else {
        v1 = false;
        p4 = p1;
    }
    reinterpret_cast<Unk_c06090_Local28_0_48*>(&p4->field_48)->vf3();
    l1.field_0 = nullptr;
    return v1;
}
