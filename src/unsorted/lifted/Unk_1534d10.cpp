// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_151cd10;
struct Unk_2432ae0;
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
struct Unk_1534d10_Self_70;
struct Unk_1534d10_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1534d10_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1534d10_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1534d10_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1534d10_Self_60;
struct Unk_1534d10_Self_68;
struct Unk_24482c0;
struct Unk_1534d10_Self {
    u64 _0[0xc];
    Unk_1534d10_Self_60* field_60;
    Unk_1534d10_Self_68* field_68;
    Unk_1534d10_Self_70* field_70;
    Unk_24482c0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1534d10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1534d10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1534d10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1534d10_Self, field_78, 0x78);
struct Unk_a7bb80_Views;
struct Unk_1534d10_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1534d10_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_24482c0;
struct Unk_1534d10_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2447af8 {
    virtual void* vf0();
    static void* Unk_GetType();
    void Unk_151cd20(u32);
};
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1534d10_Self_60 {
    u64 _0[0xc];
    Unk_1534d10_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1534d10_Self_60, field_60, 0x60);
struct Unk_1534d10_Self_68 {
    u64 _0[0xc];
    Unk_2447af8* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1534d10_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1534d10_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1534d10_Self_70, field_48, 0x48);
struct Unk_1534d10_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1534d10_Local50_18, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u32 Unk_1379160(const Unk_2432ae0*);
void Unk_151cd10_call(const Unk_151cd10*, void*);
void* Unk_152e1e0(void*);
void Unk_152c110(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101534d10
void Unk_1534d10(void* a0) {
    Unk_1534d10_Self* self = static_cast<Unk_1534d10_Self*>(a0);
    Unk_d0c0_String l0("list_main");
    Unk_1534d10_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1534d10_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1534d10_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1534d10_Self_70*>(0xd8b7a3a2efada2a0);
    l0.field_8 = reinterpret_cast<u64>("ViewList");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_24482c0* r1 = p5->Unk_a7bb80<Unk_24482c0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1534d10_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1534d10_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1534d10_Self_68* p7 = self->field_68;
    Unk_2447af8* p9;
    if (p7 != nullptr) {
        Unk_2447af8* p8 = p7->field_60;
        if (p8 != nullptr) {
            void* r2 = p8->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                            static_cast<Unk_239a418_Type*>(Unk_2447af8::Unk_GetType()))) {
                p9 = nullptr;
            } else {
                p9 = reinterpret_cast<Unk_2447af8*>(reinterpret_cast<u8*>(p8) - 0x50);
            }
        } else {
            p9 = p8;
        }
    } else {
        p9 = nullptr;
    }
    Unk_24ba4e0_Data_0_1f8* p10 = Unk_24ba4e0->field_1f8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p10->field_48)->vf2();
        p9->Unk_151cd20(Unk_1379160(reinterpret_cast<const Unk_2432ae0*>(p10)));
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p10->field_48)->vf3();
    } else {
        p9->Unk_151cd20(Unk_1379160(nullptr));
    }
    Unk_151cd10_call(reinterpret_cast<const Unk_151cd10*>(p9), Unk_152e1e0(self->field_78));
    Unk_152c110(self->field_78);
}
