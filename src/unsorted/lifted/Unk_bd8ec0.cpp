// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_27771c8;
struct Unk_5b9220_Motion;
struct Unk_bc6eb0;
struct Unk_bc7280;
struct Unk_bea9b0;
struct Unk_bea9b0_arg1;
struct Unk_bea9c0;
struct Unk_bea9c0_arg1;
struct Unk_bece00;
struct Unk_bece00_arg1;
struct Unk_bece10;
struct Unk_bece10_arg1;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_bd8ec0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u64 field_348;
};
PKMN_OFFSET_ASSERT(Unk_bd8ec0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bd8ec0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bd8ec0_Self_0, field_348, 0x348);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
struct Unk_bd8ec0_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bd8ec0_S0, field_f8, 0xf8);
struct Unk_bea400_Self {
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
PKMN_OFFSET_ASSERT(Unk_bea400_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bea400_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bea400_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bea400_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bea400_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bea400_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_bea400_Self, field_e0, 0xe0);
struct Unk_bea400_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bea400_Local28_0;
struct Unk_bea400_Local28 {
    Unk_bea400_Local28() {}
    Unk_bea400_Local28(const Unk_bea400_Local28&);
    Unk_bea400_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bea400_Local28, field_0, 0x0);
struct Unk_bea400_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x54];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_bea400_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bea400_Local28_0, field_a4, 0xa4);
struct Unk_bea400_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bea400_S0, field_f8, 0xf8);
struct Unk_bec900_Self {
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
PKMN_OFFSET_ASSERT(Unk_bec900_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bec900_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bec900_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bec900_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bec900_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bec900_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_bec900_Self, field_e0, 0xe0);
struct Unk_bec900_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bec900_Local28_0;
struct Unk_bec900_Local28 {
    Unk_bec900_Local28() {}
    Unk_bec900_Local28(const Unk_bec900_Local28&);
    Unk_bec900_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bec900_Local28, field_0, 0x0);
struct Unk_bec900_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x54];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_bec900_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bec900_Local28_0, field_a4, 0xa4);
struct Unk_bec900_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bec900_S0, field_f8, 0xf8);
struct Unk_bf0260_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf0260_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x54];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_bf0260_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bf0260_Local18_0, field_a4, 0xa4);
struct Unk_bf0260_Local18 {
    Unk_bf0260_Local18() {}
    Unk_bf0260_Local18(const Unk_bf0260_Local18&);
    Unk_bf0260_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bf0260_Local18, field_0, 0x0);
struct Unk_bf0260_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_bf0260_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bf0260_Self_0, field_90, 0x90);
struct Unk_bf0260_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf0260_S0, field_f8, 0xf8);
struct Unk_bc2290_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc6eb0>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>> {
    Unk_bc2290_Result_0** operator[](const s32&);
};
struct Unk_bc2290_Result_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23982a8;
struct Unk_bf29d0_Local38 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_bf29d0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf29d0_Local38, field_4, 0x4);
struct Unk_bf29d0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u8 field_348;
    u8 field_349[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf29d0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bf29d0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bf29d0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bf29d0_Self_0, field_349, 0x349);
struct Unk_bc2290_Result_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc2290_Result_0, field_48, 0x48);
struct Unk_bf29d0_S0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf29d0_S0, field_a0, 0xa0);
struct Unk_c055d0_Local28__0_498_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c055d0_Local28__0_498;
struct Unk_c055d0_Local28__0 {
    u64 _0[0x93];
    Unk_c055d0_Local28__0_498* field_498;
};
PKMN_OFFSET_ASSERT(Unk_c055d0_Local28__0, field_498, 0x498);
struct Unk_c055d0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2e8];
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c055d0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c055d0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c055d0_Self_0, field_380, 0x380);
struct Unk_c055d0_Local28__0_498 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c055d0_Local28__0_498, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c055d0_Local28__0_498, field_80, 0x80);
struct Unk_c055d0_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c055d0_S0, field_f8, 0xf8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_239a418_Ref<void> Unk_bd8f70(Unk_bc7280*);
void Unk_be96d0(void*, u64);
Unk_bea400_Local28 Unk_bea510(void*);
void Unk_bea820(void*) __attribute__((visibility("hidden")));
void Unk_bea9a0_update() __attribute__((visibility("hidden")));
void Unk_bea9b0_set(const Unk_bea9b0*, Unk_bea9b0_arg1*) __attribute__((visibility("hidden")));
void Unk_bea9c0_set(const Unk_bea9c0*, Unk_bea9c0_arg1*) __attribute__((visibility("hidden")));
Unk_bec900_Local28 Unk_beca10(void*);
void Unk_becd20(void*) __attribute__((visibility("hidden")));
void Unk_becdf0_update() __attribute__((visibility("hidden")));
void Unk_bece00_set(const Unk_bece00*, Unk_bece00_arg1*) __attribute__((visibility("hidden")));
void Unk_bece10_set(const Unk_bece10*, Unk_bece10_arg1*) __attribute__((visibility("hidden")));
Unk_bf0260_Local18 Unk_be2f70(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_59a930(void*, void*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
Unk_239a418_Ref<Unk_c055d0_Local28__0> Unk_be30e0(void*);
void Unk_5c51b0(void*, void*);

// 0x7100bd8ec0
void Unk_bd8ec0(void* a0) {
    Unk_bd8ec0_Self_0** self = static_cast<Unk_bd8ec0_Self_0**>(a0);
    Unk_bd8ec0_Self_0* p0 = *self;
    void* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bd8ec0_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    Unk_239a418_Ref<void> l1 = Unk_bd8f70(static_cast<Unk_bc7280*>(p1));
    void* p2 = l1.m_ptr;
    if (p2 == nullptr) {
        return;
    }
    Unk_be96d0(p2, p0->field_348);
}

// 0x7100bea400
bool Unk_bea400(void* a0) {
    Unk_bea400_Self* self = static_cast<Unk_bea400_Self*>(a0);
    void* p0;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p0 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bea400_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(self->field_60));
    }
    Unk_bea400_Local28 l1 = Unk_bea510(p0);
    Unk_bea400_Local28_0* p1 = l1.field_0;
    bool v1;
    Unk_bea400_Local28_0* p4;
    if (p1 == nullptr || p1->field_a4 != 0) {
        u64 v0 = self->field_c8;
        Unk_bea400_Self** p2;
        if (v0 != 0) {
            self->field_d0 = 0;
            self->field_d8 = 0;
            self->field_c0 = 0;
            self->field_c8 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(
                reinterpret_cast<Unk_bea400_Self**>(self->field_e0));
            p2 = reinterpret_cast<Unk_bea400_Self**>(self->field_e0);
        } else {
            p2 = reinterpret_cast<Unk_bea400_Self**>(self->field_e0);
        }
        Unk_bea400_Local28_0* p3 = l1.field_0;
        *p2 = self;
        self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea820));
        self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea9a0_update));
        self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea9b0_set));
        self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea9c0_set));
        if (p3 == nullptr) {
            return true;
        }
        v1 = true;
        p4 = p3;
    } else {
        v1 = false;
        p4 = p1;
    }
    reinterpret_cast<Unk_bea400_Local28_0_48*>(&p4->field_48)->vf3();
    l1.field_0 = nullptr;
    return v1;
}

// 0x7100bec900
bool Unk_bec900(void* a0) {
    Unk_bec900_Self* self = static_cast<Unk_bec900_Self*>(a0);
    void* p0;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p0 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bec900_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(self->field_60));
    }
    Unk_bec900_Local28 l1 = Unk_beca10(p0);
    Unk_bec900_Local28_0* p1 = l1.field_0;
    bool v1;
    Unk_bec900_Local28_0* p4;
    if (p1 == nullptr || p1->field_a4 != 0) {
        u64 v0 = self->field_c8;
        Unk_bec900_Self** p2;
        if (v0 != 0) {
            self->field_d0 = 0;
            self->field_d8 = 0;
            self->field_c0 = 0;
            self->field_c8 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(
                reinterpret_cast<Unk_bec900_Self**>(self->field_e0));
            p2 = reinterpret_cast<Unk_bec900_Self**>(self->field_e0);
        } else {
            p2 = reinterpret_cast<Unk_bec900_Self**>(self->field_e0);
        }
        Unk_bec900_Local28_0* p3 = l1.field_0;
        *p2 = self;
        self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_becd20));
        self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_becdf0_update));
        self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bece00_set));
        self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bece10_set));
        if (p3 == nullptr) {
            return true;
        }
        v1 = true;
        p4 = p3;
    } else {
        v1 = false;
        p4 = p1;
    }
    reinterpret_cast<Unk_bec900_Local28_0_48*>(&p4->field_48)->vf3();
    l1.field_0 = nullptr;
    return v1;
}

// 0x7100bf0260
u8 Unk_bf0260(void* a0) {
    Unk_bf0260_Self_0** self = static_cast<Unk_bf0260_Self_0**>(a0);
    Unk_bf0260_Self_0* p0 = *self;
    void* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bf0260_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    Unk_bf0260_Local18 l1 = Unk_be2f70(p1);
    Unk_bf0260_Local18_0* p2 = l1.field_0;
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u8 v0 = p2->field_a4;
    reinterpret_cast<Unk_bf0260_Local18_0_48*>(&p2->field_48)->vf3();
    return v0;
}

// 0x7100bf29d0
bool Unk_bf29d0(void* a0) {
    Unk_bf29d0_Self_0** self = static_cast<Unk_bf29d0_Self_0**>(a0);
    Unk_bf29d0_Self_0* p0 = *self;
    Unk_bc2290_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                  reinterpret_cast<Unk_bf29d0_S0*>(l0.m_ptr)->field_a0)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf2();
        }
    }
    u64 l1;
    Unk_23982a8* r0 = Unk_59bee0<Unk_23982a8>(reinterpret_cast<Unk_27771c8*>(p1),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf3();
    }
    if (r0 != nullptr) {
        Unk_bf29d0_Local38 l2;
        l2.field_0 = 1;
        l2.field_4 = 0;
        l1 = Unk_59a930(r0, &l2);
        u64* r1 = Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l1));
        u8 v0 = p0->field_348;
        u64 v5;
        if (v0 != 0) {
            u8* p2 = p0->field_349;
            u64 v1 = 0xcbf29ce484222645;
            u32 v2 = v0;
            do {
                u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
                u8 v4 = *p2;
                p2 = p2 + 1;
                v1 = v3;
                v2 = v4;
            } while (v2 != 0);
            v5 = v1;
        } else {
            v5 = 0xcbf29ce484222645;
        }
        if (*r1 == v5) {
            return true;
        }
    }
    return false;
}

// 0x7100c055d0
void Unk_c055d0(void* a0) {
    Unk_c055d0_Self_0** self = static_cast<Unk_c055d0_Self_0**>(a0);
    Unk_c055d0_Self_0* p0 = *self;
    void* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_c055d0_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    Unk_239a418_Ref<Unk_c055d0_Local28__0> l1 = Unk_be30e0(p1);
    Unk_c055d0_Local28__0_498* p2 = l1.m_ptr->field_498;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c055d0_Local28__0_498_48*>(&p2->field_48)->vf2();
    }
    void* p3 = p0->field_380;
    Unk_5c51b0(p2->field_80, p3);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c055d0_Local28__0_498_48*>(&p2->field_48)->vf3();
        return;
    }
}
