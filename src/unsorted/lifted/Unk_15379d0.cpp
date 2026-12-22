// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_151c2e0;
struct Unk_151cd10;
struct Unk_151d5c0;
struct Unk_1525940;
struct Unk_1527be0;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_15379d0_Self_70;
struct Unk_15379d0_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_15379d0_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_15379d0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_15379d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15379d0_Self_60;
struct Unk_15379d0_Self_68;
struct Unk_2447e50;
struct Unk_2447cf0;
struct Unk_15379d0_Self {
    u64 _0[0xc];
    Unk_15379d0_Self_60* field_60;
    Unk_15379d0_Self_68* field_68;
    Unk_15379d0_Self_70* field_70;
    Unk_2447e50* field_78;
    Unk_2447cf0* field_80;
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_15379d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15379d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15379d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15379d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15379d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15379d0_Self, field_88, 0x88);
struct Unk_a7bb80_Views;
struct Unk_15379d0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_15379d0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2447e50;
struct Unk_15379d0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2447cf0;
struct Unk_2447af8 {
    virtual void* vf0();
    static void* Unk_GetType();
    void Unk_151cd20(u32);
};
struct Unk_15379d0_Self_60 {
    u64 _0[0xc];
    Unk_15379d0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15379d0_Self_60, field_60, 0x60);
struct Unk_15379d0_Self_68 {
    u64 _0[0xc];
    Unk_2447af8* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15379d0_Self_68, field_60, 0x60);
struct Unk_15379d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15379d0_Self_70, field_48, 0x48);
struct Unk_15379d0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15379d0_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
u32 Unk_1525940_getField5d4(const Unk_1525940*);
void Unk_151cd10_call(const Unk_151cd10*, void*);
void* Unk_1527950(void*);
u32 Unk_151c2e0_getField70(const Unk_151c2e0*);
void Unk_1527be0_set(Unk_1527be0*, bool);
bool Unk_151d5c0_check(const Unk_151d5c0*);
void Unk_1524790(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x71015379d0
void Unk_15379d0(void* a0) {
    Unk_15379d0_Self* self = static_cast<Unk_15379d0_Self*>(a0);
    Unk_d0c0_String l0("details_main");
    Unk_15379d0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15379d0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_15379d0_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_15379d0_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2447e50* r1 = p5->Unk_a7bb80<Unk_2447e50>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_15379d0_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_15379d0_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 != nullptr) {
        Unk_15379d0_Self_60_60* p7 = self->field_60->field_60;
        Unk_239a418_Type* r2 = p7->vf0();
        Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p9 = r2;
        for (;;) {
            if (p9 == p8) {
                break;
            }
            Unk_239a418_Type* p10 = p9->field_0;
            p9 = p10;
        }
        Unk_a7bb80_Views* p11 = p7->field_4f8;
        l0.field_0 = reinterpret_cast<Unk_15379d0_Self_70*>(0x57103f63ee428e5e);
        l0.field_8 = reinterpret_cast<u64>("ViewDetails");
        l0.field_10 = 0xb;
        l0.field_18 = nullptr;
        Unk_2447cf0* r3 = p11->Unk_a7bb80<Unk_2447cf0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_15379d0_Local50_18* p12 = l0.field_18;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_15379d0_Local50_18_48*>(&p12->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_80 = r3;
        if (r3 != nullptr) {
            Unk_15379d0_Self_68* p13 = self->field_68;
            Unk_2447af8* p15;
            if (p13 != nullptr) {
                Unk_2447af8* p14 = p13->field_60;
                if (p14 != nullptr) {
                    void* r4 = p14->vf0();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4),
                                    static_cast<Unk_239a418_Type*>(Unk_2447af8::Unk_GetType()))) {
                        p15 = nullptr;
                    } else {
                        p15 = reinterpret_cast<Unk_2447af8*>(reinterpret_cast<u8*>(p14) - 0x50);
                    }
                } else {
                    p15 = p14;
                }
            } else {
                p15 = nullptr;
            }
            p15->Unk_151cd20(
                Unk_1525940_getField5d4(reinterpret_cast<const Unk_1525940*>(self->field_80)));
            Unk_151cd10_call(reinterpret_cast<const Unk_151cd10*>(p15),
                             Unk_1527950(self->field_80));
            if (Unk_151c2e0_getField70(reinterpret_cast<const Unk_151c2e0*>(p15)) != 0xa) {
                self->field_88 = 1;
            }
            Unk_2447cf0* p16 = self->field_80;
            Unk_1527be0_set(reinterpret_cast<Unk_1527be0*>(p16),
                            Unk_151d5c0_check(reinterpret_cast<const Unk_151d5c0*>(p15)));
            Unk_1524790(self->field_80);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
