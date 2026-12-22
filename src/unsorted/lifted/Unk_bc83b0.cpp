// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_236d838;
struct Unk_239a418_Handle;
struct Unk_bc6eb0;
struct Unk_bc7280;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_bc78a0_Self_58;
struct Unk_bc78a0_Self_68;
struct Unk_bc78a0_Self_b0;
struct Unk_bc78a0_Self_c0;
struct Unk_bc78a0_Self_f0;
struct Unk_bc78a0_Self_100_0;
struct Unk_bc78a0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bc78a0_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_bc78a0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_bc78a0_Self_100_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self_100_0, field_48, 0x48);
struct Unk_bc78a0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self_68, field_48, 0x48);
struct Unk_bc78a0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self_58, field_48, 0x48);
struct Unk_bc83b0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_bc83b0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_bc83b0_Self {
    Unk_bc83b0_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bc83b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bc83b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bc83b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_bc83b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bc83b0_Self, field_50, 0x50);
struct Unk_bc83b0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc83b0_Arg1_0, field_48, 0x48);
struct Unk_bca7e0_Return_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc6eb0>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>> {
    Unk_bca7e0_Return_0** operator[](const s32&);
};
struct Unk_bca7e0_Return {
    Unk_bca7e0_Return() {}
    Unk_bca7e0_Return(const Unk_bca7e0_Return&);
    Unk_bca7e0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bca7e0_Return, field_0, 0x0);
struct Unk_bca7e0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_bca7e0_Self {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_bca7e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bca7e0_Self, field_90, 0x90);
struct Unk_bca7e0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bca7e0_Return_0, field_48, 0x48);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
struct Unk_bca7e0_S1 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bca7e0_S1, field_a0, 0xa0);
struct Unk_bca7e0_S0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bca7e0_S0, field_a0, 0xa0);
struct Unk_bc2530_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc7280>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>> {
    Unk_bc2530_Result_0** operator[](const s32&);
};
struct Unk_bcae60_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b8];
    u64 field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_bcae60_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bcae60_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bcae60_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bcae60_Self_0, field_358, 0x358);
struct Unk_bc2530_Result_0 {
    u64 _0[0x24];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 _140[0x10];
    u64 field_150;
    u64 field_158;
    u8 _160[0x10];
    u64 field_170;
    u64 field_178;
    u8 _180[0x10];
    u64 field_190;
    u64 field_198;
};
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_198, 0x198);
struct Unk_bcae60_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bcae60_S0, field_f8, 0xf8);
struct Unk_bcb6b0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b8];
    u64 field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_bcb6b0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bcb6b0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bcb6b0_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bcb6b0_Self_0, field_358, 0x358);
struct Unk_bcb6b0_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bcb6b0_S0, field_f8, 0xf8);
struct Unk_bcd500_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b8];
    u64 field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_bcd500_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bcd500_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bcd500_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bcd500_Self_0, field_358, 0x358);
struct Unk_bcd500_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bcd500_S0, field_f8, 0xf8);
struct Unk_bd9470_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bd9470_Self_348;
struct Unk_bd9470_Self {
    u64 _0[0x69];
    Unk_bd9470_Self_348* field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x10];
    u64 field_370;
    u64 field_378;
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bd9470_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bd9470_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bd9470_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_bd9470_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_bd9470_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_bd9470_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_bd9470_Self, field_380, 0x380);
struct Unk_bd9470_Local50 {
    u8 field_0;
    u8 _1[0x1f];
};
PKMN_OFFSET_ASSERT(Unk_bd9470_Local50, field_0, 0x0);
struct Unk_bd9470_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bd9470_Self_348, field_48, 0x48);
struct Unk_bd9470_Local28 {
    Unk_bd9470_Local28() {}
    Unk_bd9470_Local28(const Unk_bd9470_Local28&);
    Unk_bd9470_Self_348* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bd9470_Local28, field_0, 0x0);
struct Unk_be44a0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b8];
    u64 field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_be44a0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_be44a0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be44a0_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_be44a0_Self_0, field_358, 0x358);
struct Unk_be44a0_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be44a0_S0, field_f8, 0xf8);
struct Unk_be7e40_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_be7e40_Self_58* field_58;
    u8 field_60[0x30];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
struct Unk_23d6678 : Unk_239a418 {
    ~Unk_23d6678();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_be7e40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be7e40_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be7e40_Self_58, field_48, 0x48);
struct Unk_be88f0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2c8];
    u64 field_360;
    u64 field_368;
};
PKMN_OFFSET_ASSERT(Unk_be88f0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_be88f0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be88f0_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_be88f0_Self_0, field_368, 0x368);
struct Unk_be88f0_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be88f0_S0, field_f8, 0xf8);
struct Unk_be99c0_Self_370;
struct Unk_be99c0_Self_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be99c0_Self_370, field_48, 0x48);
struct Unk_be9d90_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be9d90_Self_0_370;
struct Unk_be9d90_Self_0 {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2d8];
    Unk_be9d90_Self_0_370* field_370;
    u32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_be9d90_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be9d90_Self_0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_be9d90_Self_0, field_378, 0x378);
struct Unk_be9d90_Self_0_370 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_be9d90_Self_0_370, field_60, 0x60);
struct Unk_be9d90_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be9d90_S0, field_48, 0x48);
struct Unk_be9f80_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be9f80_Self_0 {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2e0];
    u32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_be9f80_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be9f80_Self_0, field_378, 0x378);
struct Unk_be9f80_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be9f80_S0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_bc8500(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_140bcf0(void*, void*, s32, u32);
Unk_bd9470_Local28 Unk_5cff50(Unk_236d838*, const char*);
Unk_bd9470_Self_348* Unk_5e6770();
void Unk_140bca0(void*, void*, bool);
void Unk_140b690(u64, void*, u32);
extern void* Unk_24ba100;
void Unk_be4540(void*);
void Unk_be8250(void*);
void Unk_14a8b80(void*, void*);
void Unk_14a8fd0(void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_be7e40_Self_58* p0 = static_cast<Unk_23d6678*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_be7e40_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23d6678*>(this)->field_58 = nullptr;
}

// 0x7100bc83b0
u64 Unk_bc83b0(void* a0, void* a1) {
    Unk_bc83b0_Self* self = static_cast<Unk_bc83b0_Self*>(a0);
    Unk_bc83b0_Arg1_0** p1_ = static_cast<Unk_bc83b0_Arg1_0**>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_bc83b0_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_bc83b0_Arg1_0* p2 = *p1_;
        static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        u64 v5;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_bc83b0_Arg1_0_48*>(&p2->field_48)->vf2();
            v5 = r1;
        } else {
            v5 = 0;
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return v5;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_bc83b0_Self_0* p3 = self->field_0;
    void* p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r2 = p3->vf2(v11 << 3, 8);
    return Unk_bc8500(self, r2, v11, p4, 1, p1_);
}

// 0x7100bca7e0
Unk_bca7e0_Return Unk_bca7e0(void* a0, u32 a1) {
    Unk_bca7e0_Self* self = static_cast<Unk_bca7e0_Self*>(a0);
    Unk_bca7e0_Return result;
    s32 l0;
    l0 = a1;
    if (static_cast<s32>(a1) >= 0) {
        {
            Unk_239a418_Ref<Unk_23d9690> l1 =
                self->field_90 != nullptr
                    ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(self->field_90))
                    : Unk_239a418_Ref<Unk_23d9690>();
            Unk_Retain(
                result.field_0,
                *reinterpret_cast<std::__1::unordered_map<
                     s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
                     Unk_2771620_Allocator<
                         std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                     reinterpret_cast<Unk_bca7e0_S0*>(l1.m_ptr)->field_a0)
                     ->operator[](*&l0));
        }
        return result;
    }
    {
        Unk_239a418_Ref<Unk_23d9690> l2 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        Unk_bca7e0_Return_0* p0 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                                       reinterpret_cast<Unk_bca7e0_S1*>(l2.m_ptr)->field_a0)
                                       ->operator[](*reinterpret_cast<s32*>(self->field_60));
        result.field_0 = p0;
        if (p0 == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_bca7e0_Return_0_48*>(&p0->field_48)->vf2();
    }
    return result;
}

// 0x7100bcae60
void Unk_bcae60(void* a0) {
    Unk_bcae60_Self_0** self = static_cast<Unk_bcae60_Self_0**>(a0);
    Unk_bcae60_Self_0* p0 = *self;
    Unk_bc2530_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bcae60_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    p0->field_358 = p1->field_128;
    p0->field_350 = p1->field_120;
}

// 0x7100bcb6b0
void Unk_bcb6b0(void* a0) {
    Unk_bcb6b0_Self_0** self = static_cast<Unk_bcb6b0_Self_0**>(a0);
    Unk_bcb6b0_Self_0* p0 = *self;
    Unk_bc2530_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bcb6b0_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    p0->field_358 = p1->field_178;
    p0->field_350 = p1->field_170;
}

// 0x7100bcd500
void Unk_bcd500(void* a0) {
    Unk_bcd500_Self_0** self = static_cast<Unk_bcd500_Self_0**>(a0);
    Unk_bcd500_Self_0* p0 = *self;
    Unk_bc2530_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bcd500_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    p0->field_358 = p1->field_138;
    p0->field_350 = p1->field_130;
}

// 0x7100bd9470
void Unk_bd9470(void* a0, void* a1) {
    Unk_bd9470_Self* self = static_cast<Unk_bd9470_Self*>(a0);
    Unk_bd9470_Local50 l0;
    Unk_140bcf0(a1, &l0, 0x20, 1);
    Unk_bd9470_Self_348* p1;
    if (l0.field_0 != 0) {
        Unk_bd9470_Local28 l1 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(&l0));
        Unk_bd9470_Self_348* p0 = l1.field_0;
        p1 = p0;
    } else {
        Unk_bd9470_Self_348* r0 = Unk_5e6770();
        if (r0 != nullptr) {
            reinterpret_cast<Unk_bd9470_Self_348_48*>(&r0->field_48)->vf2();
            p1 = r0;
        } else {
            p1 = nullptr;
        }
    }
    Unk_bd9470_Self_348* p2 = self->field_348;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bd9470_Self_348_48*>(&p2->field_48)->vf3();
        self->field_348 = nullptr;
    }
    void* p3 = &self->field_350;
    self->field_348 = p1;
    Unk_140bca0(a1, p3, 1);
    Unk_140bca0(a1, self->field_360, 1);
    self->field_378 = self->field_358;
    void* p4 = self->field_380;
    self->field_370 = self->field_350;
    Unk_140b690(reinterpret_cast<u64>(a1), p4, 1);
}

// 0x7100be44a0
void Unk_be44a0(void* a0) {
    Unk_be44a0_Self_0** self = static_cast<Unk_be44a0_Self_0**>(a0);
    Unk_be44a0_Self_0* p0 = *self;
    Unk_bc2530_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_be44a0_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    p0->field_358 = p1->field_158;
    p0->field_350 = p1->field_150;
    Unk_be4540(p0);
}

// 0x7100be7e40
Unk_23d6678::~Unk_23d6678() {
    Unk_be8250(field_90);
    Unk_be8250(field_60);
}

// 0x7100be88f0
void Unk_be88f0(void* a0) {
    Unk_be88f0_Self_0** self = static_cast<Unk_be88f0_Self_0**>(a0);
    Unk_be88f0_Self_0* p0 = *self;
    Unk_bc2530_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_be88f0_S0*>(l0.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    p0->field_368 = p1->field_198;
    p0->field_360 = p1->field_190;
}

// 0x7100be9d90
void Unk_be9d90(void* a0) {
    Unk_be9d90_Self_0** self = static_cast<Unk_be9d90_Self_0**>(a0);
    Unk_be9d90_Self_0* p0 = *self;
    Unk_be9d90_S0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90));
        p1 = reinterpret_cast<Unk_be9d90_S0**>(reinterpret_cast<u8*>(l0.m_ptr) +
                                               0x2c8)[static_cast<u8>(p0->field_378 + 0xe2)];
        if (p1 != nullptr) {
            reinterpret_cast<Unk_be9d90_S1*>(&p1->field_48)->vf2();
        }
    }
    {
        Unk_239a418_Ref<void> l1((p0->field_370->field_60));
        Unk_14a8b80(p1, &l1);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_be9d90_S1*>(&p1->field_48)->vf3();
}

// 0x7100be9f80
void Unk_be9f80(void* a0) {
    Unk_be9f80_Self_0** self = static_cast<Unk_be9f80_Self_0**>(a0);
    Unk_be9f80_Self_0* p0 = *self;
    Unk_be9f80_S0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90));
        p1 = reinterpret_cast<Unk_be9f80_S0**>(reinterpret_cast<u8*>(l0.m_ptr) +
                                               0x2c8)[static_cast<u8>(p0->field_378 + 0xe2)];
        if (p1 != nullptr) {
            reinterpret_cast<Unk_be9f80_S1*>(&p1->field_48)->vf2();
        }
    }
    Unk_14a8fd0(p1);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_be9f80_S1*>(&p1->field_48)->vf3();
}
