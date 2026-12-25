// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_a7bb80_Views;
struct Unk_ec0d20_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_ec0d20_Self_60_60, field_4f8, 0x4f8);
struct Unk_ec0d20_Local50_18;
struct Unk_ec0d20_Local50 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_ec0d20_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ec0d20_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ec0d20_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ec0d20_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ec0d20_Local50, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f6328;
struct Unk_ec0d20_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec0d20_Self_60;
struct Unk_ec0d20_Self {
    u64 _0[0xc];
    Unk_ec0d20_Self_60* field_60;
    u8 _68[0x1b0];
    Unk_23f6328* field_218;
};
PKMN_OFFSET_ASSERT(Unk_ec0d20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ec0d20_Self, field_218, 0x218);
struct Unk_ec0d20_Self_60 {
    u64 _0[0xc];
    Unk_ec0d20_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ec0d20_Self_60, field_60, 0x60);
struct Unk_ec0d20_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec0d20_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
extern "C" unsigned long strlen(const char*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100ec0d20
void Unk_ec0d20(void* a0, void* a1) {
    Unk_ec0d20_Self* self = static_cast<Unk_ec0d20_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_ec0d20_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    Unk_ec0d20_Local50 l0;
    l0.field_0 = Unk_Hash(static_cast<const char*>(*p1_));
    l0.field_8 = *p1_;
    l0.field_10 = r1;
    l0.field_18 = nullptr;
    Unk_23f6328* r2 = p4->Unk_a7bb80<Unk_23f6328>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_ec0d20_Local50_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ec0d20_Local50_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_218 = r2;
    if (r2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
}
