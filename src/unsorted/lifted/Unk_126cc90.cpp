// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_125a0f0;
struct Unk_12635f0;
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
struct Unk_126cc90_Self_0_68_60 {
    virtual void* vf0();
};
struct Unk_126cc90_Self_0_68;
struct Unk_126cc90_Self_0 {
    u64 _0[0xd];
    Unk_126cc90_Self_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_126cc90_Self_0, field_68, 0x68);
struct Unk_126cc90_Self_0_68 {
    u64 _0[0xc];
    Unk_126cc90_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_126cc90_Self_0_68, field_60, 0x60);
struct Unk_126cc90_S0 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_126cc90_S0, field_20, 0x20);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
s32 Unk_12635f0_getField88(const Unk_12635f0*);
void* Unk_125a0f0_getField90(const Unk_125a0f0*);

// 0x710126cc90
bool Unk_126cc90(void* a0) {
    Unk_126cc90_Self_0** self = static_cast<Unk_126cc90_Self_0**>(a0);
    Unk_126cc90_Self_0* p0 = *self;
    Unk_126cc90_Self_0_68* p1 = p0->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_126cc90_Self_0_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_2427960::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_126cc90_S0* p4 = &reinterpret_cast<Unk_126cc90_S0*>(
        reinterpret_cast<u8*>(p0) + 0x80)[Unk_12635f0_getField88(static_cast<const Unk_12635f0*>(
        Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p3))))];
    reinterpret_cast<void (*)(void*)>(p4->field_20)(reinterpret_cast<u8*>(p4) + 0x40);
    return true;
}
