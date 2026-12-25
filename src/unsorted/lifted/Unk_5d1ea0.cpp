// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_2399590;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_5d1ea0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d1ea0_Self_128;
struct Unk_2399590 {
    void Unk_5d1ea0(Unk_239a418_Ref<Unk_2399590>);
    u8 _0[0x128];
    Unk_5d1ea0_Self_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_2399590, field_128, 0x128);
template <>
struct Unk_239a418_Ref<Unk_2399590> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_5d1ea0_Self_128* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2399590>, field_0, 0x0);
struct Unk_5d1ea0_Self_128 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0xe0];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_5d1ea0_Self_128, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5d1ea0_Self_128, field_130, 0x130);
struct Unk_5d3f50_Self_0;
struct Unk_5d3f50_Self_8;
struct Unk_5d3f50_Self_10;
struct Unk_5d3f50_Self_18;
struct Unk_5d3f50_Self_20;
struct Unk_5d3f50_Self_d8;
struct Unk_5d3f50_Self_108;
struct Unk_5d3f50_Self_138;
struct Unk_5d3f50_Self {
    Unk_5d3f50_Self_0* field_0;
    Unk_5d3f50_Self_8* field_8;
    Unk_5d3f50_Self_10* field_10;
    Unk_5d3f50_Self_18* field_18;
    Unk_5d3f50_Self_20* field_20;
    u8 field_28[0x24];
    u8 field_4c[0x14];
    u8 field_60[0x60];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    Unk_5d3f50_Self_d8* field_d8;
    u8 _e0[0x10];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    Unk_5d3f50_Self_108* field_108;
    u8 _110[0x10];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    Unk_5d3f50_Self_138* field_138;
    u8 _140[0x21];
    u8 field_161;
};
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self, field_161, 0x161);
struct Unk_5d3f50_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5d3f50_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d3f50_Self_138 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5d3f50_Self_108 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5d3f50_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5d3f50_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d3f50_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d3f50_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d3f50_S0 {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_5d3f50_S0, field_10, 0x10);
struct Unk_5d3f50_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self_0, field_48, 0x48);
struct Unk_5d3f50_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self_8, field_48, 0x48);
struct Unk_5d3f50_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self_20, field_48, 0x48);
struct Unk_5d3f50_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self_18, field_48, 0x48);
struct Unk_5d3f50_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d3f50_Self_10, field_48, 0x48);
template <>
struct std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5d4c20_Self {
    u8 _0[0x28];
    u8 field_28[0xc8];
    u8 field_f0[0x8];
    u64* field_f8;
    u64* field_100;
    u64 field_108;
    u8 _110[0x10];
    u8 field_120[0x8];
    u64* field_128;
    u64* field_130;
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_5d4c20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5d4c20_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5d4c20_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5d4c20_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5d4c20_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_5d4c20_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5d4c20_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_5d4c20_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_5d4c20_Self, field_138, 0x138);
void Unk_5d1f00(void*, u64);
struct Unk_5d3890 {
    void Unk_5d40d0();
};
void Unk_5d0e50(void*);
struct Unk_5d5980 {
    ~Unk_5d5980();
};
void Unk_5cf8d0(nn::os::LightEventType*);
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
bool IsMutexLockedByCurrentThread(const nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71005d1ea0
void Unk_2399590::Unk_5d1ea0(Unk_239a418_Ref<Unk_2399590> a0) {
    Unk_5d1ea0_Self_128* p0 = field_128;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5d1ea0_Self_128_48*>(&p0->field_48)->vf3();
        field_128 = nullptr;
    }
    Unk_5d1ea0_Self_128* p1 = (&a0)->field_0;
    (&a0)->field_0 = nullptr;
    field_128 = p1;
    p1->field_130 &= ~8;
    Unk_5d1f00(this, reinterpret_cast<u64>(field_128));
}

// 0x71005d3f50
Unk_5d3f50_Self_0* Unk_5d3f50(u64 a0) {
    reinterpret_cast<Unk_5d3890*>(a0)->Unk_5d40d0();
    u8 v0 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_161;
    u64 v1 = static_cast<u64>(v0) << 3;
    do {
        Unk_5d0e50(
            reinterpret_cast<Unk_5d3f50_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1)
                ->field_10);
        v1 = v1 + 8;
    } while (v1 != 0x18);
    Unk_5d3f50_Self_0* p0 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_0;
    reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_0 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5d3f50_Self_0_48*>(&p0->field_48)->vf3();
    }
    Unk_5d3f50_Self_8* p1 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_8;
    reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_8 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5d3f50_Self_8_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_5d3890*>(a0)->Unk_5d40d0();
    u64 v2 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_120;
    if (v2 != 0) {
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_128 = v2;
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_138->vf3(
            v2, reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_130 - v2, 8);
    }
    u64 v3 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_f0;
    if (v3 != 0) {
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_f8 = v3;
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_108->vf3(
            v3, reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_100 - v3, 8);
    }
    u64 v4 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_c0;
    if (v4 != 0) {
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_c8 = v4;
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_d8->vf3(
            v4, reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_d0 - v4, 8);
    }
    reinterpret_cast<Unk_5d5980*>(reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_60)->~Unk_5d5980();
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_4c));
    nn::os::FinalizeMutex(
        reinterpret_cast<nn::os::MutexType*>(reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_28));
    Unk_5d3f50_Self_20* p2 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_20;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5d3f50_Self_20_48*>(&p2->field_48)->vf3();
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_20 = nullptr;
    }
    Unk_5d3f50_Self_18* p3 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5d3f50_Self_18_48*>(&p3->field_48)->vf3();
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_18 = nullptr;
    }
    Unk_5d3f50_Self_10* p4 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_5d3f50_Self_10_48*>(&p4->field_48)->vf3();
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_10 = nullptr;
    }
    Unk_5d3f50_Self_8* p5 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_5d3f50_Self_8_48*>(&p5->field_48)->vf3();
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_8 = nullptr;
    }
    Unk_5d3f50_Self_0* p6 = reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_0;
    if (p6 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5d3f50_Self_0_48*>(&p6->field_48)->vf3();
        reinterpret_cast<Unk_5d3f50_Self*>(a0)->field_0 = nullptr;
        return reinterpret_cast<Unk_5d3f50_Self_0*>(r0);
    }
    return p6;
}

// 0x71005d4c20
void Unk_5d4c20(void* a0, Unk_2399590* a1) {
    Unk_5d4c20_Self* self = static_cast<Unk_5d4c20_Self*>(a0);
    u64 l0;
    l0 = reinterpret_cast<u64>(a1);
    if (nn::os::IsMutexLockedByCurrentThread(
            reinterpret_cast<const nn::os::MutexType*>(self->field_28))) {
        u64* p0 = self->field_128;
        u64* p1 = self->field_130;
        if (p0 != p1) {
            u64 v0 = self->field_138;
            u32 v1 = Unk_2771620;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v2 = r0->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v2] = v0;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 + 1;
            u64 v4 = l0;
            *p0 = v4;
            u64 v5 = r0->field_80;
            r0->field_80 = v5 - 1;
            u64* p2 = self->field_128;
            self->field_128 = p2 + 1;
        } else {
            reinterpret_cast<std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>*>(
                self->field_120)
                ->__push_back_slow_path<Unk_2399590* const&>(
                    *reinterpret_cast<Unk_2399590* const*>(&l0));
        }
        return;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u64* p3 = self->field_f8;
    u64* p4 = self->field_100;
    if (p3 != p4) {
        u64 v6 = self->field_108;
        u32 v7 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v7});
        u64 v8 = r1->field_80;
        if (v8 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v8] = v6;
        u64 v9 = r1->field_80;
        r1->field_80 = v9 + 1;
        u64 v10 = l0;
        *p3 = v10;
        u64 v11 = r1->field_80;
        r1->field_80 = v11 - 1;
        u64* p5 = self->field_f8;
        self->field_f8 = p5 + 1;
    } else {
        reinterpret_cast<std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>*>(
            self->field_f0)
            ->__push_back_slow_path<Unk_2399590* const&>(
                *reinterpret_cast<Unk_2399590* const*>(&l0));
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
}
