// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_239d658;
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
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1205d50_Self_a0;
struct Unk_1205d50_Local28 {
    Unk_1205d50_Local28() {}
    Unk_1205d50_Local28(const Unk_1205d50_Local28&);
    Unk_1205d50_Self_a0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1205d50_Local28, field_0, 0x0);
struct Unk_1205d50_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1205d50_Self_68;
struct Unk_1205d50_Self_a8;
struct Unk_1205d50_Self {
    u64 _0[0xd];
    Unk_1205d50_Self_68* field_68;
    u8 _70[0x30];
    Unk_1205d50_Self_a0* field_a0;
    Unk_1205d50_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1205d50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1205d50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1205d50_Self, field_a8, 0xa8);
struct Unk_1205d50_Self_68_60 {
    virtual void* vf0();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_1205d50_Self_68 {
    u64 _0[0xc];
    Unk_1205d50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1205d50_Self_68, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_1205d50_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1205d50_Self_a0, field_48, 0x48);
struct Unk_1205d50_Self_a8 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1205d50_Self_a8, field_50, 0x50);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
Unk_1205d50_Local28 Unk_e91100(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101205d50
void Unk_1205d50(void* a0) {
    Unk_1205d50_Self* self = static_cast<Unk_1205d50_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_1205d50_Local28 l0 = Unk_e91100(p0);
    Unk_1205d50_Self_a0* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1205d50_Self_a0_48*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_1205d50_Self_a0* p2 = l0.field_0;
    self->field_a0 = p2;
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1205d50_Self_68* p3 = self->field_68;
    Unk_1205d50_Self_a8* p5;
    if (p3 != nullptr) {
        Unk_1205d50_Self_68_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r0 = p4->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<Unk_1205d50_Self_a8*>(reinterpret_cast<u8*>(p4) - 0x50);
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    Unk_1205d50_Self_a8* p6 =
        Unk_61a530<Unk_239d658>(reinterpret_cast<Unk_239a498*>(p5->field_50)) ? p5 : nullptr;
    self->field_a8 = p6;
    if (p6 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
}
