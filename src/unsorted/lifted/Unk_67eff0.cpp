// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_67eff0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u32 field_90;
    u8 _94[0x4];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_67eff0_Self, field_98, 0x98);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_685270_Result;
struct Unk_685270_Self_c0_18 {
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
    virtual Unk_685270_Result* vf12(void*, u32);
};
struct Unk_685270_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_685270_Self_c0 {
    u8 _0[0x18];
    Unk_685270_Self_c0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_685270_Self_c0, field_18, 0x18);
struct Unk_685270_Self {
    u8 _0[0xc0];
    Unk_685270_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_685270_Self, field_c0, 0xc0);
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_27789b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;

// 0x710067eff0
u64 Unk_67eff0(void* a0) {
    Unk_67eff0_Self* self = static_cast<Unk_67eff0_Self*>(a0);
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_0 = 0;
    self->field_8 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    self->field_20 = v3;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_48 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    self->field_50 = v7;
    self->field_58 = 0;
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10;
    if (r4 != nullptr) {
        u64 v8 = r4->field_80;
        if (v8 != 0) {
            u64 v9 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v8];
            v10 = v9;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    u64 v11;
    if (v10 == 0) {
        u64 r5 = Unk_65d700();
        v11 = r5;
    } else {
        v11 = v10;
    }
    self->field_80 = v11;
    self->field_88 = 0;
    self->field_90 = 0;
    self->field_98 = 0;
    return v11;
}

// 0x7100685270
Unk_685270_Result* Unk_685270(void* a0, void* a1) {
    Unk_685270_Self* self = static_cast<Unk_685270_Self*>(a0);
    Unk_685270_Result* r0 = self->field_c0->field_18->vf12(a1, 1);
    if (r0 != nullptr) {
        Unk_239a418_Type* p0 = Unk_27789b0::Unk_GetType();
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p1 = r1;
        while (p1 != nullptr) {
            if (p1 == p0) {
                return r0;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        return nullptr;
    }
    return r0;
}
