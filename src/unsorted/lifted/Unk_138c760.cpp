// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_138c7c0_T;
struct Unk_138c9e0_T;
struct Unk_138da80_T;
struct Unk_1391920_T;
struct Unk_1392430_T;
struct Unk_139a6e0;
struct Unk_24ba4e0_Type;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
struct Unk_1391860_Self {
    u64 _0[0xc];
    void* field_60;
    u16 field_68;
    u8 _6a[0x6];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1391860_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1391860_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1391860_Self, field_70, 0x70);
struct Unk_1398900_Local28;
struct Unk_1398900_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1398900_Local28 vf2();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_139a6e0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_139a6e0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1398900_Local28_0;
struct Unk_1398900_Local28 {
    Unk_1398900_Local28() {}
    Unk_1398900_Local28(const Unk_1398900_Local28&);
    Unk_1398900_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1398900_Local28, field_0, 0x0);
struct Unk_1398900_Self {
    u64 _0[0x16];
    u8 field_b0[0x8];
    Unk_1398900_Local28_0** field_b8;
    Unk_1398900_Local28_0** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_1398900_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1398900_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1398900_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1398900_Self, field_c8, 0xc8);
struct Unk_1398900_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1398900_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1398900_Local28_0, field_48, 0x48);
struct Unk_2433788;
struct Unk_1399d30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2433788* vf2(u64, u64);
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
};
struct Unk_2433788 {
    Unk_2433788(u64, void*);
    u64 _0[0x1];
    Unk_1399d30_Arg1* field_8;
    Unk_2433788* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x2aa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_2433788, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2433788, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2433788, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2433788, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2433788, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2433788, field_2fa, 0x2fa);
struct Unk_1399d30_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1399d30_Self {
    u64 _0[0x14];
    Unk_2433788* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1399d30_Self, field_a0, 0xa0);
struct Unk_1399e60_Self_a0 {
    u8 _0[0x2fa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_1399e60_Self_a0, field_2fa, 0x2fa);
struct Unk_1399e60_Self {
    u64 _0[0x14];
    Unk_1399e60_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1399e60_Self, field_a0, 0xa0);
struct Unk_2433928;
struct Unk_139a010_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2433928* vf2(u64, u64);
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
};
struct Unk_2433928 {
    Unk_2433928(u64, void*);
    u64 _0[0x1];
    Unk_139a010_Arg1* field_8;
    Unk_2433928* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x2aa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_2433928, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2433928, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2433928, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2433928, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2433928, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2433928, field_2fa, 0x2fa);
struct Unk_139a010_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_139a010_Self {
    u64 _0[0x15];
    Unk_2433928* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_139a010_Self, field_a8, 0xa8);
struct Unk_139a140_Self_a8 {
    u8 _0[0x2fa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_139a140_Self_a8, field_2fa, 0x2fa);
struct Unk_139a140_Self {
    u64 _0[0x15];
    Unk_139a140_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_139a140_Self, field_a8, 0xa8);
struct Unk_139a310_Self_20;
struct Unk_139a310_Self_38;
struct Unk_139a310_Self_40;
struct Unk_139a310_Self_58;
struct Unk_139a310_Self_60;
struct Unk_139a310_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_139a310_Self_20* field_20;
    u8 _28[0x10];
    Unk_139a310_Self_38* field_38;
    Unk_139a310_Self_40* field_40;
    u64 field_48;
    u64 field_50;
    Unk_139a310_Self_58* field_58;
    Unk_139a310_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_139a310_Self, field_78, 0x78);
struct Unk_139a310_Self_58 {
    virtual void vf0();
};
struct Unk_139a310_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_139a310_Self_38 {
    virtual void vf0();
};
struct Unk_139a310_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_139a310_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_2433428 {
    virtual ~Unk_2433428();
    Unk_2433428() {}
};
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f345b8 __attribute__((visibility("hidden")));
extern u8 Unk_1f345bc __attribute__((visibility("hidden")));
extern u8 Unk_1f345c0;
extern u8 Unk_1f345d0;
extern "C" void* memset(void*, int, unsigned long);
u32 Unk_174ff60(u64*, char*, u64, const char*, u64, s32);
extern "C" unsigned long strlen(const char*);
extern void* Unk_24330e0;
extern u8 Unk_1f346f0;
extern u8 Unk_1f346f4 __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5d0f90(void*, const void*, s32, s32);
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x710138c760
bool Unk_138c760(u64 a0) {
    u64 l0;
    l0 = a0;
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l1);
    u64 l2;
    l2 = 0x2964;
    return r0->Unk_13456e0<Unk_138c7c0_T>(*reinterpret_cast<u32*>(&Unk_1f345b8),
                                          *reinterpret_cast<Unk_138c7c0_T* const*>(&l0), *&l2);
}

// 0x710138c980
bool Unk_138c980(u64 a0) {
    u64 l0;
    l0 = a0;
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l1);
    u64 l2;
    l2 = 0x2955;
    return r0->Unk_13456e0<Unk_138c9e0_T>(*reinterpret_cast<u32*>(&Unk_1f345bc),
                                          *reinterpret_cast<Unk_138c9e0_T* const*>(&l0), *&l2);
}

// 0x710138da00
bool Unk_138da00(u32 a0, u64 a1) {
    u64 l0;
    l0 = a1;
    u64 v0;
    if (static_cast<s32>(a0) <= 3) {
        void* p0 = Unk_24ba4e0;
        s32 l1;
        l1 = 0;
        bool r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l1)
                      ->Unk_13456e0<Unk_138da80_T>(
                          *reinterpret_cast<u32*>(reinterpret_cast<u64>(&Unk_1f345c0) +
                                                  (static_cast<u64>(a0) << 2)),
                          *reinterpret_cast<Unk_138da80_T* const*>(&l0),
                          *reinterpret_cast<u64*>(reinterpret_cast<u64>(&Unk_1f345d0) +
                                                  (static_cast<u64>(a0) << 3)));
        v0 = r0;
    } else {
        v0 = 0;
    }
    return (static_cast<u32>(v0) & 1) != 0;
}

// 0x7101391860
void Unk_1391860(void* a0) {
    Unk_1391860_Self* self = static_cast<Unk_1391860_Self*>(a0);
    memset(&self->field_60, 0, 0xd50);
    void* p0 = Unk_24330e0;
    void* l0;
    if (Unk_174ff60(reinterpret_cast<u64*>(&l0), reinterpret_cast<char*>(self->field_70), 0x188,
                    static_cast<const char*>(p0), strlen(static_cast<const char*>(p0)), 0) == 0) {
        void* p1 = l0;
        self->field_68 = 0;
        self->field_60 = p1;
    }
    void* p2 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), *&l1);
    l0 = &self->field_60;
    u64 l2;
    l2 = 0xd50;
    r0->Unk_13456e0<Unk_1391920_T>(*reinterpret_cast<u32*>(&Unk_1f346f0),
                                   *reinterpret_cast<Unk_1391920_T* const*>(&l0), *&l2);
}

// 0x71013923d0
bool Unk_13923d0(u64 a0) {
    u64 l0;
    l0 = a0;
    void* p0 = Unk_24ba4e0;
    s32 l1;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l1);
    u64 l2;
    l2 = 0x3208;
    return r0->Unk_13456e0<Unk_1392430_T>(*reinterpret_cast<u32*>(&Unk_1f346f4),
                                          *reinterpret_cast<Unk_1392430_T* const*>(&l0), *&l2);
}

// 0x7101398900
Unk_1398900_Local28_0* Unk_1398900(void* a0, void* a1) {
    Unk_1398900_Self* self = static_cast<Unk_1398900_Self*>(a0);
    Unk_1398900_Arg1* p1_ = static_cast<Unk_1398900_Arg1*>(a1);
    Unk_1398900_Local28 l0 = p1_->vf2();
    Unk_1398900_Local28_0** p0 = self->field_b8;
    Unk_1398900_Local28_0** p1 = self->field_c0;
    if (p0 < p1) {
        u64 v0 = self->field_c8;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v0;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        Unk_1398900_Local28_0* p2 = l0.field_0;
        l0.field_0 = nullptr;
        *p0 = p2;
        u64 v4 = r0->field_80;
        r0->field_80 = v4 - 1;
        Unk_1398900_Local28_0** p3 = self->field_b8;
        self->field_b8 = p3 + 1;
    } else {
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_139a6e0>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_139a6e0>>>*>(
            self->field_b0)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_139a6e0>>(
                static_cast<Unk_239a418_Ref2<Unk_139a6e0>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_139a6e0>*>(&l0)));
    }
    Unk_1398900_Local28_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_1398900_Local28_0_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
        return reinterpret_cast<Unk_1398900_Local28_0*>(r1);
    }
    return p4;
}

// 0x7101399d30
void Unk_1399d30(void* a0, void* a1, void* a2) {
    Unk_1399d30_Self* self = static_cast<Unk_1399d30_Self*>(a0);
    Unk_1399d30_Arg1* p1_ = static_cast<Unk_1399d30_Arg1*>(a1);
    Unk_2433788* p0 = self->field_a0;
    if (p0 != nullptr) {
        if (!(__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1)) {
            return;
        }
    }
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2433788* r1 = p1_->vf2(0x360, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2433788(reinterpret_cast<u64>(self), a2);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x360;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1399d30_Self_a0_48*>(&r1->field_48)->vf2();
    }
    Unk_2433788* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1399d30_Self_a0_48*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    self->field_a0 = r1;
    Unk_5d0f90(r1, reinterpret_cast<const void*>("load hashdb"), -1, 0x10);
}

// 0x7101399e60
bool Unk_1399e60(void* a0) {
    Unk_1399e60_Self* self = static_cast<Unk_1399e60_Self*>(a0);
    Unk_1399e60_Self_a0* p0 = self->field_a0;
    if (p0 != nullptr) {
        return (__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1) != 0;
    }
    return false;
}

// 0x710139a010
void Unk_139a010(void* a0, void* a1, void* a2) {
    Unk_139a010_Self* self = static_cast<Unk_139a010_Self*>(a0);
    Unk_139a010_Arg1* p1_ = static_cast<Unk_139a010_Arg1*>(a1);
    Unk_2433928* p0 = self->field_a8;
    if (p0 != nullptr) {
        if (!(__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1)) {
            return;
        }
    }
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2433928* r1 = p1_->vf2(0x360, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2433928(reinterpret_cast<u64>(self), a2);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x360;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_139a010_Self_a8_48*>(&r1->field_48)->vf2();
    }
    Unk_2433928* p1 = self->field_a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_139a010_Self_a8_48*>(&p1->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    self->field_a8 = r1;
    Unk_5d0f90(r1, reinterpret_cast<const void*>("save hashdb"), -1, 0x10);
}

// 0x710139a140
bool Unk_139a140(void* a0) {
    Unk_139a140_Self* self = static_cast<Unk_139a140_Self*>(a0);
    Unk_139a140_Self_a8* p0 = self->field_a8;
    if (p0 != nullptr) {
        return (__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1) != 0;
    }
    return false;
}

// 0x710139a310
void Unk_139a310(void* a0) {
    Unk_139a310_Self* self = static_cast<Unk_139a310_Self*>(a0);
    new (self) Unk_2433428;
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
    Unk_139a310_Self_58* p0 = self->field_58;
    self->field_58 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        self->field_60->vf3(p0, self->field_68, self->field_70);
    }
    Unk_139a310_Self_38* p1 = self->field_38;
    self->field_38 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        self->field_40->vf3(p1, self->field_48, self->field_50);
    }
    u64 v0 = self->field_8;
    if (v0 == 0) {
        return;
    }
    self->field_10 = v0;
    self->field_20->vf3(v0, self->field_18 - v0, 8);
}
