// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_125a0f0;
struct Unk_2427f68_Callable;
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
struct Unk_1264310_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1264310_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1264310_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1264310_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1264310_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1264310_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1264310_Locala0, field_20, 0x20);
struct Unk_2427f68 {
    void Unk_1263a40(const Unk_2427f68_Callable&);
};
struct Unk_1264310_Self_68;
struct Unk_1264310_Self {
    u64 _0[0xd];
    Unk_1264310_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1264310_Self, field_68, 0x68);
struct Unk_1264310_Self_68 {
    u64 _0[0xc];
    Unk_1264310_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1264310_Self_68, field_60, 0x60);
struct Unk_2427960 {
    static void* Unk_GetType();
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);

// 0x7101264310
void Unk_1264310(void* a0) {
    Unk_1264310_Self* self = static_cast<Unk_1264310_Self*>(a0);
    Unk_1264310_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1264310_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2427960::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_2427f68* r2 = Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p2));
    Unk_1264310_Locala0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    r2->Unk_1263a40(*reinterpret_cast<Unk_2427f68_Callable*>(&l0));
    u64 v0 = l0.field_8;
    if (v0 == 0) {
        return;
    }
    void* p3 = l0.field_20;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    reinterpret_cast<void (*)(void*)>(v0)(p3);
}
