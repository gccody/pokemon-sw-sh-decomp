// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_151c350;
struct Unk_151ca40;
struct Unk_152c2e0;
struct Unk_239a418;
struct Unk_23f4660;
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
struct Unk_152b140_Self_70;
struct Unk_152b140_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_152b140_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_152b140_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_152b140_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152b140_Self_60;
struct Unk_152b140_Self_68;
struct Unk_2448020;
struct Unk_24482c0;
struct Unk_152b140_Self {
    u64 _0[0xc];
    Unk_152b140_Self_60* field_60;
    Unk_152b140_Self_68* field_68;
    Unk_152b140_Self_70* field_70;
    Unk_2448020* field_78;
    Unk_24482c0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_152b140_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_152b140_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_152b140_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_152b140_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_152b140_Self, field_80, 0x80);
struct Unk_152b140_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_152b140_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_152b140_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2448020;
struct Unk_152b140_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24482c0;
struct Unk_152b140_Self_68 {
    u64 _0[0xc];
    Unk_152b140_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_152b140_Self_68, field_60, 0x60);
struct Unk_152b140_Self_60 {
    u64 _0[0xc];
    Unk_152b140_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_152b140_Self_60, field_60, 0x60);
struct Unk_152b140_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152b140_Self_70, field_48, 0x48);
struct Unk_152b140_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152b140_Local60_18, field_48, 0x48);
struct Unk_2447af8 {
    static void* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_15324f0_Local50_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15324f0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15324f0_Local50_0;
struct Unk_15324f0_Local50 {
    Unk_15324f0_Local50() {}
    Unk_15324f0_Local50(const Unk_15324f0_Local50&);
    Unk_15324f0_Local50_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15324f0_Local50, field_0, 0x0);
struct Unk_15324f0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15324f0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15324f0_Return_0;
struct Unk_15324f0_Return {
    Unk_15324f0_Return() {}
    Unk_15324f0_Return(const Unk_15324f0_Return&);
    Unk_15324f0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15324f0_Return, field_0, 0x0);
struct Unk_15324f0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_15324f0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15324f0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_15324f0_Self_60, field_b0, 0xb0);
struct Unk_15324f0_Local50_0_60;
struct Unk_15324f0_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_15324f0_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15324f0_Local50_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15324f0_Local50_0, field_60, 0x60);
struct Unk_15324f0_Self_2b0;
struct Unk_15324f0_Self {
    u64 _0[0xc];
    Unk_15324f0_Self_60* field_60;
    u8 _68[0x248];
    Unk_15324f0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_15324f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15324f0_Self, field_2b0, 0x2b0);
struct Unk_15324f0_Self_2b0_2e0;
struct Unk_15324f0_Self_2b0_2e8;
struct Unk_15324f0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_15324f0_Self_2b0_2e0* field_2e0;
    Unk_15324f0_Self_2b0_2e8* field_2e8;
    Unk_15324f0_Return_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_15324f0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15324f0_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_15324f0_Self_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_15324f0_Self_2b0, field_2f0, 0x2f0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_15324f0_Local50_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15324f0_Local50_0_60, field_48, 0x48);
struct Unk_15324f0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15324f0_Self_2b0_2e0, field_48, 0x48);
struct Unk_15324f0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15324f0_Return_0, field_48, 0x48);
struct Unk_15324f0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15324f0_Self_2b0_2e8, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
void Unk_151c350_set(Unk_151c350*);
void Unk_152a7c0(void*, u32);
void Unk_152a740(void*);
void Unk_152c2e0_call(Unk_152c2e0*, u64);
u64 Unk_151ca40_getFielda8Ptr(Unk_151ca40*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_152c250(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_15324f0_Local50 Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1315880(void*, u32, u64);
u64 Unk_e90930(void*, void*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x710152b140
void Unk_152b140(void* a0) {
    Unk_152b140_Self* self = static_cast<Unk_152b140_Self*>(a0);
    Unk_d0c0_String l0("list_in");
    Unk_152b140_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_152b140_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_152b140_Self_68* p1 = self->field_68;
    Unk_152b140_Self_68_60* p3;
    if (p1 != nullptr) {
        Unk_152b140_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(Unk_2447af8::Unk_GetType()))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_152b140_Self_68_60*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = p2;
        }
    } else {
        p3 = nullptr;
    }
    Unk_151c350_set(reinterpret_cast<Unk_151c350*>(p3));
    Unk_152b140_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r1;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_a7bb80_Views* p8 = p4->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_152b140_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = reinterpret_cast<u64>("ViewBg");
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_2448020* r2 = p8->Unk_a7bb80<Unk_2448020>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_152b140_Local60_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_152b140_Local60_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r2;
    if (r2 != nullptr) {
        Unk_152a7c0(r2, 1);
        Unk_152a740(self->field_78);
        Unk_152b140_Self_60_60* p10 = self->field_60->field_60;
        Unk_239a418_Type* r3 = p10->vf0();
        Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p12 = r3;
        for (;;) {
            if (p12 == p11) {
                break;
            }
            Unk_239a418_Type* p13 = p12->field_0;
            p12 = p13;
        }
        Unk_a7bb80_Views* p14 = p10->field_4f8;
        l0.field_0 = reinterpret_cast<Unk_152b140_Self_70*>(0xd8b7a3a2efada2a0);
        l0.field_8 = reinterpret_cast<u64>("ViewList");
        l0.field_10 = 8;
        l0.field_18 = nullptr;
        Unk_24482c0* r4 = p14->Unk_a7bb80<Unk_24482c0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_152b140_Local60_18* p15 = l0.field_18;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_152b140_Local60_18_48*>(&p15->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_80 = r4;
        if (r4 != nullptr) {
            Unk_152c2e0_call(reinterpret_cast<Unk_152c2e0*>(r4),
                             Unk_151ca40_getFielda8Ptr(reinterpret_cast<Unk_151ca40*>(p3)));
            Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
            Unk_152c250(self->field_80);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71015324f0
Unk_15324f0_Return Unk_15324f0(void* a0, u64 a1) {
    Unk_15324f0_Self* self = static_cast<Unk_15324f0_Self*>(a0);
    Unk_15324f0_Return result;
    u64 l0;
    l0 = a1;
    Unk_15324f0_Local50 l1 = Unk_e7eb10(self->field_60->field_b0, 0);
    Unk_15324f0_Local50_0_60* p0 = l1.field_0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15324f0_Local50_0_60_48*>(&p0->field_48)->vf2();
    }
    Unk_15324f0_Local50_0* p1 = l1.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_15324f0_Local50_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_15324f0_Self_2b0* p2 = self->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_15324f0_Self_2b0_48*>(&p2->field_48)->vf2();
    }
    Unk_15324f0_Self_2b0_2e0* p3 = p2->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_15324f0_Self_2b0_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_15324f0_Return_0* p4 = p2->field_2f0;
    result.field_0 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_15324f0_Return_0_48*>(&p4->field_48)->vf2();
    }
    l1.field_0 = reinterpret_cast<Unk_15324f0_Local50_0*>(0xf4c20a1420380500);
    Unk_15324f0_Self_2b0_2e8* p5 = p2->field_2e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_15324f0_Self_2b0_2e8_48*>(&p5->field_48)->vf2();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l1),
                   reinterpret_cast<Unk_239a418*>(p5));
        reinterpret_cast<Unk_15324f0_Self_2b0_2e8_48*>(&p5->field_48)->vf3();
    } else {
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l1), nullptr);
    }
    Unk_24ba5a8_Data_0_90* p6 = Unk_24ba5a8->field_90;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
        Unk_1315880(p3, 0, Unk_e90930(p6, &l0));
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf3();
    } else {
        Unk_1315880(p3, 0, Unk_e90930(nullptr, &l0));
    }
    Unk_15324f0_Self_2b0_2e8* p7 = p2->field_2e8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_15324f0_Self_2b0_2e8_48*>(&p7->field_48)->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p3), p4, *reinterpret_cast<Unk_239a418*>(p7));
    reinterpret_cast<Unk_15324f0_Self_2b0_2e8_48*>(&p7->field_48)->vf3();
    if (p3 != nullptr) {
        reinterpret_cast<Unk_15324f0_Self_2b0_2e0_48*>(&p3->field_48)->vf3();
    }
    reinterpret_cast<Unk_15324f0_Self_2b0_48*>(&p2->field_48)->vf3();
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_15324f0_Local50_0_60_48*>(&p0->field_48)->vf3();
    return result;
}
