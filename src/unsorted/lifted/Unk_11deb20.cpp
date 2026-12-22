// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_112e3d0;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_2420468;
struct Unk_2421a40;
struct Unk_11deb20_Self {
    u64 _0[0x80];
    void* field_400;
    void* field_408;
    void* field_410;
    void* field_418;
    u8 _420[0x40];
    void* field_460;
    void* field_468;
};
PKMN_OFFSET_ASSERT(Unk_11deb20_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_11deb20_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_11deb20_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_11deb20_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_11deb20_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_11deb20_Self, field_468, 0x468);
struct Unk_11deb20_S0 {
    u64 _0[0x1];
};
struct Unk_11deb20_S1 {
    u64 _0[0x1];
};
struct Unk_11deb20_S2 {
    u64 _0[0x1];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2399bf0;
struct Unk_11e05d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399bf0* vf2(u64, u64);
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
struct Unk_2399bf0 {
    Unk_2399bf0(u8);
    u64 _0[0x1];
    Unk_11e05d0_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 _a0[0x60];
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_100, 0x100);
struct Unk_New {
    Unk_2399bf0* Unk_11e05d0(void*);
};
struct Unk_24217e8_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_24217e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_24217e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24217e8 : Unk_24217e8_0, Unk_24217e8_48, Unk_24217e8_50 {
    void vf0();
    Unk_24217e8() {}
};
bool Unk_112e3d0_getField75(const Unk_112e3d0*);
void* Unk_11c9150(void*, void*);
u64 Unk_112e3e0(void*, bool);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline void Unk_11e05d0_Make(Unk_2399bf0* r1) {
    new (r1) Unk_2399bf0(0);
    new (r1) Unk_24217e8;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(r1) + 0x75) = 0;
    r1->field_90 = 0;
    r1->field_98 = 0;
    r1->field_80 = 0;
    r1->field_88 = 0;
    r1->field_100 = 0x3f8000003f800000;
}

// 0x71011deb20
u64 Unk_11deb20(void* a0) {
    Unk_11deb20_Self* self = static_cast<Unk_11deb20_Self*>(a0);
    void* p0 = self->field_400;
    Unk_11deb20_S0 l0;
    bool v0;
    if (p0 != nullptr) {
        v0 = Unk_112e3d0_getField75(static_cast<const Unk_112e3d0*>(Unk_11c9150(p0, &l0)));
    } else {
        v0 = false;
    }
    void* p1 = self->field_408;
    bool v1;
    if (p1 == nullptr) {
        v1 = v0;
    } else {
        v1 = (v0 | Unk_112e3d0_getField75(static_cast<const Unk_112e3d0*>(Unk_11c9150(p1, &l0)))) !=
             0;
    }
    void* p2 = self->field_410;
    bool v2;
    if (p2 != nullptr) {
        v2 = (v1 | Unk_112e3d0_getField75(static_cast<const Unk_112e3d0*>(Unk_11c9150(p2, &l0)))) !=
             0;
    } else {
        v2 = v1;
    }
    void* p3 = self->field_418;
    bool v3;
    if (p3 != nullptr) {
        v3 = (v2 | Unk_112e3d0_getField75(static_cast<const Unk_112e3d0*>(Unk_11c9150(p3, &l0)))) !=
             0;
    } else {
        v3 = v2;
    }
    void* p4 = self->field_460;
    if (p4 == nullptr) {
        return 0;
    }
    u32 v4 = v3;
    Unk_11deb20_S1 l1;
    Unk_112e3e0(Unk_59bee0<Unk_2420468>(static_cast<Unk_27771c8*>(p4),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_2420468>*>(&l1)),
                v4 != 0);
    void* p5 = self->field_468;
    if (p5 == nullptr) {
        return 0;
    }
    Unk_11deb20_S2 l2;
    return Unk_112e3e0(
        Unk_59bee0<Unk_2421a40>(static_cast<Unk_27771c8*>(p5),
                                *reinterpret_cast<Unk_59bee0_Tag<Unk_2421a40>*>(&l2)),
        v4 != 0);
}

// 0x71011e05d0
Unk_2399bf0* Unk_New::Unk_11e05d0(void* a0) {
    Unk_11e05d0_Arg1* p1_ = static_cast<Unk_11e05d0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2399bf0* r1 = p1_->vf2(0x110, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_11e05d0_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x110;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
