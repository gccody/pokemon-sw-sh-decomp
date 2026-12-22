// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_1234a90_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x58];
    void* field_60;
    u8 _68[0x10];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1234a90_Self_68_60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1234a90_Self_68_60, field_78, 0x78);
struct Unk_1234a90_Self_68;
struct Unk_1234a90_Self {
    u64 _0[0xd];
    Unk_1234a90_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1234a90_Self, field_68, 0x68);
struct Unk_1234a90_Self_68 {
    u64 _0[0xc];
    Unk_1234a90_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1234a90_Self_68, field_60, 0x60);
struct Unk_241cb78 {
    static void* Unk_GetType();
};
bool Unk_127db90(void*, u64, u64);

// 0x7101234a90
bool Unk_1234a90(void* a0) {
    Unk_1234a90_Self* self = static_cast<Unk_1234a90_Self*>(a0);
    Unk_1234a90_Self_68* p0 = self->field_68;
    Unk_1234a90_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_1234a90_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_241cb78::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1234a90_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    u32 l0;
    l0 = 0;
    if (!Unk_127db90(p2->field_60, 0xa5800c2aec9a663f, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    p2->field_78 = l0 == 0 ? 3 : 0x12;
    return true;
}
