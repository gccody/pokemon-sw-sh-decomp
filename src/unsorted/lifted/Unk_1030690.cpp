// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1034e00;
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
struct Unk_1030690_Self_58;
struct Unk_1030690_Arg1;
struct Unk_1030690_Self {
    u64 _0[0xb];
    Unk_1030690_Self_58* field_58;
    u8 field_60[0x8];
    Unk_1030690_Arg1** field_68;
    Unk_1030690_Arg1** field_70;
    u64 field_78;
    u8 _80[0x14];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1030690_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1030690_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1030690_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1030690_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1030690_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1030690_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1030690_Self, field_a0, 0xa0);
template <>
struct std::__1::vector<Unk_1034e00*, Unk_2771620_Allocator<Unk_1034e00*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1030690_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1030690_Arg1 {
    virtual void vf0(void*);
};
struct Unk_1030690_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1030690_Self_58, field_48, 0x48);
struct Unk_1034460_Self_58;
struct Unk_1034460_Self_78;
struct Unk_1034460_Self {
    u64 _0[0xb];
    Unk_1034460_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    Unk_1034460_Self_78* field_78;
    u8 _80[0x14];
    u8 field_94[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1034460_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1034460_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1034460_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1034460_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1034460_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1034460_Self, field_94, 0x94);
struct Unk_1034460_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1034460_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1034460_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1034460_Self_58, field_48, 0x48);
struct Unk_2409b08_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_2409b08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
};
struct Unk_2409b08_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2409b08 : Unk_2409b08_0, Unk_2409b08_48, Unk_2409b08_50 {
    void vf0();
    Unk_2409b08() {}
};
struct Unk_2409be8_0 {
    virtual ~Unk_2409be8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_2409be8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
};
struct Unk_2409be8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2409be8 : Unk_2409be8_0, Unk_2409be8_48, Unk_2409be8_50 {
    ~Unk_2409be8();
    Unk_2409be8() {}
};
struct Unk_1034570_Self_58_60 {
    virtual u64 vf0();
};
struct Unk_1034570_Self_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_1034570_Self_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1034570_Self_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1034570_Self_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1034570_Self_58, field_60, 0x60);
struct Unk_1034570_Self {
    u64 _0[0xb];
    Unk_1034570_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1034570_Self, field_58, 0x58);
struct Unk_10345c0_Self_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_10345c0_Self_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_10345c0_Self_58, field_60, 0x60);
struct Unk_10345c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_10345c0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_10345c0_Self, field_58, 0x58);
struct Unk_10347a0_Self_10_60 {
    virtual u64 vf0();
};
struct Unk_10347a0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_10347a0_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_10347a0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_10347a0_Self_10, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10347a0_Self_10, field_60, 0x60);
struct Unk_10347a0_Self {
    u64 _0[0x2];
    Unk_10347a0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_10347a0_Self, field_10, 0x10);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5cf8e0(nn::os::LightEventType*);
extern u32 Unk_2771620;
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7101030690
void Unk_1030690(void* a0, u64 a1) {
    Unk_1030690_Self* self = static_cast<Unk_1030690_Self*>(a0);
    Unk_1030690_Arg1* l0;
    l0 = reinterpret_cast<Unk_1030690_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_a0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_a0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1030690_Arg1** p0 = self->field_68;
    Unk_1030690_Arg1** p1 = self->field_70;
    if (p0 != p1) {
        u64 v0 = self->field_78;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r1->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v2] = v0;
        u64 v3 = r1->field_80;
        r1->field_80 = v3 + 1;
        Unk_1030690_Arg1* p2 = l0;
        *p0 = p2;
        u64 v4 = r1->field_80;
        r1->field_80 = v4 - 1;
        Unk_1030690_Arg1** p3 = self->field_68;
        self->field_68 = p3 + 1;
    } else {
        reinterpret_cast<std::__1::vector<Unk_1034e00*, Unk_2771620_Allocator<Unk_1034e00*>>*>(
            self->field_60)
            ->__push_back_slow_path<Unk_1034e00* const&>(
                *reinterpret_cast<Unk_1034e00* const*>(&l0));
    }
    Unk_1030690_Arg1* p4 = l0;
    Unk_1030690_Self_58* p5 = self->field_58;
    Unk_1030690_Self_58* l1;
    l1 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1030690_Self_58_48*>(&p5->field_48)->vf2();
    }
    p4->vf0(&l1);
    Unk_1030690_Self_58* p6 = l1;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1030690_Self_58_48*>(&p6->field_48)->vf3();
        l1 = nullptr;
    }
    __atomic_exchange_n(&*&self->field_a0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
}

// 0x7101034460
Unk_1034460_Self_58* Unk_1034460(void* a0) {
    Unk_1034460_Self* self = static_cast<Unk_1034460_Self*>(a0);
    new (self) Unk_2409b08;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
    u64 v0 = self->field_60;
    if (v0 != 0) {
        self->field_68 = v0;
        self->field_78->vf3(v0, self->field_70 - v0, 8);
    }
    new (self) Unk_2409be8;
    Unk_1034460_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1034460_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1034460_Self_58*>(r0);
    }
    return p0;
}

// 0x7101034570
void Unk_1034570(void* a0) {
    Unk_1034570_Self* self = static_cast<Unk_1034570_Self*>(a0);
    Unk_1034570_Self_58* p0 = self->field_58;
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x71010345c0
void Unk_10345c0(void* a0) {
    Unk_10345c0_Self* self = static_cast<Unk_10345c0_Self*>(a0);
    Unk_10345c0_Self_58* p0 = self->field_58;
    if (__atomic_fetch_sub(&p0->field_54, 1, __ATOMIC_ACQ_REL) != 1) {
        return;
    }
    p0->field_60 = 0;
    self->vf3();
}

// 0x71010347a0
void Unk_10347a0(void* a0) {
    Unk_10347a0_Self* self = static_cast<Unk_10347a0_Self*>(a0);
    Unk_10347a0_Self_10* p0 = self->field_10;
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}
