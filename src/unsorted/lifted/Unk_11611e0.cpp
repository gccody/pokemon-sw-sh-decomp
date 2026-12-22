// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_113e990_Flags;
struct Unk_13facc0;
struct Unk_239a418;
struct Unk_241b640;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct LightEventType;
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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_11611e0_Self {
    u8 _0[0x1da];
    u8 field_1da;
    u8 _1db[0xe9];
    u8 field_2c4[0xc];
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_11611e0_Self, field_1da, 0x1da);
PKMN_OFFSET_ASSERT(Unk_11611e0_Self, field_2c4, 0x2c4);
PKMN_OFFSET_ASSERT(Unk_11611e0_Self, field_2d0, 0x2d0);
struct Unk_1161430_Self {
    u64 _0[0x3c];
    u64 field_1e0;
    u64* field_1e8;
    u64* field_1f0;
    u64 field_1f8;
    u8 _200[0xf4];
    u8 field_2f4[0xc];
    u64 field_300;
};
PKMN_OFFSET_ASSERT(Unk_1161430_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_1161430_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1161430_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_1161430_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_1161430_Self, field_2f4, 0x2f4);
PKMN_OFFSET_ASSERT(Unk_1161430_Self, field_300, 0x300);
template <>
struct std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1161770_Self_218 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1161770_Self_218, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1161770_Self_218, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1161770_Self_218, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1161770_Self_218, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1161770_Self_218, field_20, 0x20);
struct Unk_1161770_Self {
    u64 _0[0x30];
    u8 field_180[0x90];
    u8 field_210[0x8];
    Unk_1161770_Self_218* field_218;
    Unk_1161770_Self_218* field_220;
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_1161770_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1161770_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_1161770_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_1161770_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1161770_Self, field_228, 0x228);
struct Unk_1161770_Arg1 {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1161770_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1161770_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1161770_Arg1, field_20, 0x20);
struct Unk_1162eb0_Self_98_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1162eb0_Self_98;
struct Unk_1162eb0_Self {
    u64 _0[0x13];
    Unk_1162eb0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1162eb0_Self, field_98, 0x98);
struct Unk_1162eb0_Self_98 {
    u64 _0[0xc];
    Unk_1162eb0_Self_98_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1162eb0_Self_98, field_60, 0x60);
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_1165030_Self_78;
struct Unk_1165030_Self {
    u64 _0[0xf];
    Unk_1165030_Self_78* field_78;
    u8 _80[0x360];
    bool field_3e0;
};
PKMN_OFFSET_ASSERT(Unk_1165030_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1165030_Self, field_3e0, 0x3e0);
struct Unk_1165030_Self_78 {
    u64 _0[0x99];
    u8 field_4c8;
    u8 _4c9[0xb];
    u8 field_4d4[0xc];
    u64 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_1165030_Self_78, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_1165030_Self_78, field_4d4, 0x4d4);
PKMN_OFFSET_ASSERT(Unk_1165030_Self_78, field_4e0, 0x4e0);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_113e990(const Unk_113e990_Flags*, s32);
void Unk_1119870(void*, void*);

// 0x71011611e0
bool Unk_11611e0(u64 a0) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_11611e0_Self*>(a0)->field_2d0, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_11611e0_Self*>(a0)->field_2c4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_11611e0_Self*>(a0)->field_2c4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_11611e0_Self*>(a0)->field_2d0,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_11611e0_Self*>(a0)->field_2c4;
    }
    u32 v0 = __atomic_load_n(&reinterpret_cast<Unk_11611e0_Self*>(a0)->field_1da, __ATOMIC_ACQUIRE);
    __atomic_exchange_n(&*&reinterpret_cast<Unk_11611e0_Self*>(a0)->field_2d0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return (v0 & 1) != 0;
}

// 0x7101161430
bool Unk_1161430(Unk_239a418* a0, u64 a1) {
    Unk_1161430_Self* self = reinterpret_cast<Unk_1161430_Self*>(a0);
    u64 l0;
    l0 = a1;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_300, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_2f4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_300, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = self->field_1e0;
    u64* p0 = self->field_1e8;
    u64* p1 = self->field_1f0;
    bool v7;
    if (reinterpret_cast<u64>(p0) - v0 < reinterpret_cast<u64>(p1) - v0) {
        if (p0 != p1) {
            u64 v1 = self->field_1f8;
            u32 v2 = Unk_2771620;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
            u64 v3 = r1->field_80;
            if (v3 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v3] = v1;
            u64 v4 = r1->field_80;
            r1->field_80 = v4 + 1;
            u64 v5 = l0;
            *p0 = v5;
            u64 v6 = r1->field_80;
            r1->field_80 = v6 - 1;
            u64* p2 = self->field_1e8;
            self->field_1e8 = p2 + 1;
            v7 = true;
        } else {
            reinterpret_cast<std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>>*>(
                &self->field_1e0)
                ->__push_back_slow_path<Unk_13facc0* const&>(
                    *reinterpret_cast<Unk_13facc0* const*>(&l0));
            v7 = true;
        }
    } else {
        v7 = false;
    }
    __atomic_exchange_n(&*&self->field_300, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_2f4));
    return v7;
}

// 0x7101161770
void Unk_1161770(void* a0, void* a1) {
    Unk_1161770_Self* self = static_cast<Unk_1161770_Self*>(a0);
    Unk_1161770_Arg1* p1_ = static_cast<Unk_1161770_Arg1*>(a1);
    if (Unk_113e990(reinterpret_cast<const Unk_113e990_Flags*>(self->field_180), 0)) {
        Unk_1161770_Self_218* p0 = self->field_218;
        Unk_1161770_Self_218* p1 = self->field_220;
        if (p0 != p1) {
            u64 v0 = self->field_228;
            u32 v1 = Unk_2771620;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v2 = r0->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v2] = v0;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 + 1;
            p0->field_10 = 0;
            p0->field_18 = 0;
            p0->field_0 = 0;
            p0->field_8 = 0;
            u64 v4 = p1_->field_10;
            if (v4 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v4)(p1_->field_20, p0->field_20);
                *reinterpret_cast<Unk_Block<0x20>*>(p0) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
            }
            u64 v5 = r0->field_80;
            r0->field_80 = v5 - 1;
            Unk_1161770_Self_218* p2 = self->field_218;
            self->field_218 = p2 + 1;
            return;
        }
        Unk_1119870(self->field_210, p1_);
        return;
    }
    u64 v6 = p1_->field_0;
    reinterpret_cast<void (*)(void*)>(v6)(p1_->field_20);
}

// 0x7101162eb0
Unk_239a418_Type* Unk_1162eb0(Unk_241b640* a0) {
    Unk_1162eb0_Self* self = reinterpret_cast<Unk_1162eb0_Self*>(a0);
    Unk_1162eb0_Self_98* p0 = self->field_98;
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_1162eb0_Self_98_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return nullptr;
    }
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_241b428::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == nullptr) {
            return p3;
        }
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x50);
}

// 0x7101165030
void Unk_1165030(void* a0, u32 a1) {
    Unk_1165030_Self* self = static_cast<Unk_1165030_Self*>(a0);
    self->field_3e0 = (a1 & 1) != 0;
    if (a1 & 1) {
        return;
    }
    Unk_1165030_Self_78* p0 = self->field_78;
    if (p0 == nullptr) {
        return;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_4e0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p1;
    if (b0) {
        p1 = p0->field_4d4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_4d4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_4e0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p1 = p0->field_4d4;
    }
    u8 v0 = p0->field_4c8;
    __atomic_exchange_n(&*&p0->field_4e0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
    if (v0 == 0) {
        return;
    }
    Unk_1165030_Self_78* p2 = self->field_78;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p2->field_4e0, &c2, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p3;
    if (b2) {
        p3 = p2->field_4d4;
    } else {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p2->field_4d4));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p2->field_4e0, &c3, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
        p3 = p2->field_4d4;
    }
    p2->field_4c8 = 0;
    __atomic_exchange_n(&*&p2->field_4e0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p3));
}
