// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_6bab40;
struct Unk_6bb230;
template <typename>
struct Unk_2771620_Allocator;
namespace gflnet {
namespace p2p {
namespace sync {
namespace ping {
namespace pb {
struct PingSynced;
}
}  // namespace ping
}  // namespace sync
}  // namespace p2p
}  // namespace gflnet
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6b9030_Arg1;
struct Unk_23a3638_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_23a3638_Base(Unk_239a418_Allocator*, u8);
    Unk_6b9030_Arg1* field_8;
    u8 field_10;
    u8 _11[0x7];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_23a3638_Base, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a3638_Base, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a3638_Base, field_18, 0x18);
struct Unk_23a3638 : Unk_23a3638_Base {
    void vf0();
    Unk_23a3638(Unk_239a418_Allocator*,
                u8,
                const std::__1::vector<u64, Unk_2771620_Allocator<u64>>&);
    u8 field_20[0x30];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    Unk_6b9030_Arg1* field_68;
    u64 field_70;
    u32 field_78;
    u8 _7c[0x4];
    bool field_80;
    u8 _81[0xf];
    Unk_6b9030_Arg1* field_90;
    u64 field_98;
    u8 _a0[0x20];
    u64 field_c0;
    u8 _c8[0x8];
    Unk_6b9030_Arg1* field_d0;
    u64 field_d8;
    u8 _e0[0x20];
    u64 field_100;
    u8 _108[0x8];
    void* field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23a3638, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_120, 0x120);
struct Unk_6b9030_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
template <>
struct std::__1::vector<Unk_6bb230*, Unk_2771620_Allocator<Unk_6bb230*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6b9da0_Self_50;
struct Unk_6b9da0_Self {
    u64 _0[0x4];
    u64* field_20;
    u64* field_28;
    u64* field_30;
    u64 field_38;
    u8 _40[0x10];
    Unk_6b9da0_Self_50* field_50;
    Unk_6b9da0_Self_50* field_58;
    Unk_6b9da0_Self_50* field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_6b9da0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Self, field_68, 0x68);
struct Unk_6b9da0_Local40 {
    u64 field_0;
    u16 field_8;
    bool field_a;
    u8 _b[0x1];
    u16 field_c;
    u8 _e[0x2];
};
PKMN_OFFSET_ASSERT(Unk_6b9da0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Local40, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Local40, field_c, 0xc);
template <>
struct std::__1::vector<Unk_6bab40, Unk_2771620_Allocator<Unk_6bab40>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_6b9da0_Self_50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b9da0_Self_50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b9da0_Self_50, field_8, 0x8);
struct Unk_6bb8e0_Self_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual gflnet::p2p::sync::ping::pb::PingSynced* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct gflnet::p2p::sync::ping::pb::PingSynced {
    virtual void vf0();
    PingSynced();
};
struct Unk_23a3660 {
    bool Unk_6bba00(const gflnet::p2p::sync::ping::pb::PingSynced&, u64);
};
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
};
struct Unk_6bb8e0_Self_0 {
    u64 _0[0x1];
    Unk_6bb8e0_Self_0_8* field_8;
    u8 _10[0x8];
    Unk_23a3660* field_18;
};
PKMN_OFFSET_ASSERT(Unk_6bb8e0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6bb8e0_Self_0, field_18, 0x18);
struct Unk_6bb8e0_Self {
    Unk_6bb8e0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6bb8e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6bb8e0_Self, field_8, 0x8);
void Unk_6ba5a0(void*, void*);
void Unk_6ba830(void*, void*, u64, void*, u64, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline Unk_23a3638_Base::Unk_23a3638_Base(Unk_239a418_Allocator* a0, u8 a1) {
    Unk_6b9030_Arg1* p1_ = reinterpret_cast<Unk_6b9030_Arg1*>(a0);
    field_10 = a1;
    field_8 = p1_;
    field_18 = 0;
}

// 0x71006b9030
Unk_23a3638::Unk_23a3638(Unk_239a418_Allocator* a0,
                         u8 a1,
                         const std::__1::vector<u64, Unk_2771620_Allocator<u64>>& a2)
    : Unk_23a3638_Base(a0, a1) {
    Unk_6b9030_Arg1* p1_ = reinterpret_cast<Unk_6b9030_Arg1*>(a0);
    Unk_6ba5a0(field_20, const_cast<std::__1::vector<u64, Unk_2771620_Allocator<u64>>*>(&a2));
    Unk_6b9030_Arg1* p0 = field_8;
    field_58 = 0;
    field_68 = p0;
    field_70 = 0;
    field_60 = 0;
    field_50 = 0;
    field_78 = 0;
    void* p1 = &field_d0;
    field_80 = false;
    field_c0 = 0;
    field_100 = 0;
    field_110 = nullptr;
    field_90 = p0;
    field_98 = 0x1ffffffffffffff;
    field_d0 = p0;
    field_d8 = 0x1ffffffffffffff;
    field_118 = 0;
    field_120 = 0;
    Unk_6ba830(p1, p0->vf2(0x400, 0x10), 8, static_cast<Unk_Stride<0x80>*>(field_110) + field_118,
               0, nullptr);
}

// 0x71006b9da0
void Unk_6b9da0(void* a0, void* a1) {
    Unk_6b9da0_Self* self = static_cast<Unk_6b9da0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_6b9da0_Local40 l0;
    std::__1::vector<Unk_6bb230*, Unk_2771620_Allocator<Unk_6bb230*>>* p0;
    u64* p1;
    u64* p2;
    u64 v0;
    u64* p3;
    u64 v1;
    Unk_17e9010_Result* r0;
    u64 v2;
    u64* p4;
    Unk_6b9da0_Self_50* p5;
    std::__1::vector<Unk_6bab40, Unk_2771620_Allocator<Unk_6bab40>>* p6;
    Unk_6b9da0_Self_50* p7;
    u64 v3;
    Unk_6b9da0_Self_50* p8;
    u64 v4;
    Unk_17e9010_Result* r1;
    u64 v5;
    u64 v6;
    u64 v7;
    Unk_6b9da0_Self_50* p9;
    Unk_6b9da0_Self_50* p10;
    u64* p11;
    p0 = reinterpret_cast<std::__1::vector<Unk_6bb230*, Unk_2771620_Allocator<Unk_6bb230*>>*>(
        &self->field_20);
    p1 = self->field_20;
    p2 = self->field_28;
    if (p1 != p2) {
        v0 = *p1_;
        if (*p1 != v0) {
            p3 = p1 + 1;
            for (;;) {
                if (p2 == p3) {
                label0:;
                    if (p2 != self->field_30) {
                        v1 = self->field_38;
                        r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                        v2 = r0->field_80;
                        if (v2 >= 0x10) {
                            abort();
                        }
                        reinterpret_cast<u64*>(r0)[v2] = v1;
                        ++r0->field_80;
                        *p2 = *p1_;
                        --r0->field_80;
                        p4 = self->field_28 + 1;
                        self->field_28 = p4;
                    } else {
                        p0->__push_back_slow_path<Unk_6bb230* const&>(
                            *reinterpret_cast<Unk_6bb230* const*>(p1_));
                    }
                label1:;
                    p5 = self->field_50;
                    p6 = reinterpret_cast<
                        std::__1::vector<Unk_6bab40, Unk_2771620_Allocator<Unk_6bab40>>*>(
                        &self->field_50);
                    p7 = self->field_58;
                    v3 = *p1_;
                    if (p5 != p7 && p5->field_0 != v3) {
                        p8 = p5 + 1;
                        for (;;) {
                            if (p7 == p8) {
                            label2:;
                                l0.field_0 = v3;
                                l0.field_8 = 0;
                                l0.field_a = false;
                                l0.field_c = 0x1e;
                                if (p7 < self->field_60) {
                                    v4 = self->field_68;
                                    r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                                    v5 = r1->field_80;
                                    if (v5 >= 0x10) {
                                        abort();
                                    }
                                    reinterpret_cast<u64*>(r1)[v5] = v4;
                                    ++r1->field_80;
                                    v6 = l0.field_0;
                                    v7 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
                                    p7->field_0 = v6;
                                    p7->field_8 = v7;
                                    --r1->field_80;
                                    p9 = self->field_58;
                                    self->field_58 = p9 + 1;
                                    return;
                                }
                                p6->__push_back_slow_path<const Unk_6bab40&>(
                                    *reinterpret_cast<Unk_6bab40*>(&l0));
                                return;
                            }
                            if (p8->field_0 == v3) {
                                break;
                            }
                            p8 = p8 + 1;
                        }
                        p10 = p8;
                    } else {
                        p10 = p5;
                    }
                    if (p10 == p7) {
                        goto label2;
                    }
                    return;
                }
                if (*p3 == v0) {
                    break;
                }
                p3 = p3 + 1;
            }
            p11 = p3;
        } else {
            p11 = p1;
        }
    } else {
        p11 = p1;
    }
    if (p11 == p2) {
        goto label0;
    }
    goto label1;
}

// 0x71006bb8e0
bool Unk_6bb8e0(void* a0) {
    Unk_6bb8e0_Self* self = static_cast<Unk_6bb8e0_Self*>(a0);
    Unk_6bb8e0_Self_0* p0 = self->field_0;
    if (p0->field_18 == nullptr) {
        return true;
    }
    Unk_6bb8e0_Self_0_8* p1 = p0->field_8;
    gflnet::p2p::sync::ping::pb::PingSynced* r0 = p1->vf2(0x18, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1);
    ++r1->field_80;
    new (r0) gflnet::p2p::sync::ping::pb::PingSynced();
    --r1->field_80;
    bool r2 = p0->field_18->Unk_6bba00(*r0, self->field_8);
    Unk_65da00_Scope l0(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
    r0->vf0();
    p1->vf3(r0, 0x18, 8);
    u32 v1 = r2;
    return v1 != 0;
}
