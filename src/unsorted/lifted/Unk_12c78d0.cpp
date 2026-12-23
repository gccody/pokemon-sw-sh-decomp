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
struct Unk_12c78d0_Self_a0 {
    u32 _0[0x1a9];
    u32 field_6a4;
};
PKMN_OFFSET_ASSERT(Unk_12c78d0_Self_a0, field_6a4, 0x6a4);
struct Unk_12c78d0_Self_68;
struct Unk_12c78d0_Self {
    u64 _0[0xd];
    Unk_12c78d0_Self_68* field_68;
    u8 _70[0x10];
    u32 field_80;
    u8 _84[0x1c];
    Unk_12c78d0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_12c78d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c78d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12c78d0_Self, field_a0, 0xa0);
struct Unk_12c78d0_Self_68_60_60 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0xc8];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_12c78d0_Self_68_60_60, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_12c78d0_Self_68_60_60, field_e0, 0xe0);
struct Unk_12c78d0_Self_68_60;
struct Unk_12c78d0_Self_68 {
    u64 _0[0xc];
    Unk_12c78d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c78d0_Self_68, field_60, 0x60);
struct Unk_12c78d0_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x58];
    Unk_12c78d0_Self_68_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c78d0_Self_68_60, field_60, 0x60);
struct Unk_242c9a0 {
    static void* Unk_GetType();
};
Unk_12c78d0_Self_a0* Unk_12c81d0(void*);
Unk_12c78d0_Self_a0* Unk_e80580(u64, bool, bool);
void Unk_12c27e0(void*);
Unk_12c78d0_Self_a0* Unk_12c0410(void*, u32);

// 0x71012c78d0
Unk_12c78d0_Self_a0* Unk_12c78d0(void* a0) {
    Unk_12c78d0_Self* self = static_cast<Unk_12c78d0_Self*>(a0);
    Unk_12c78d0_Self_68* p0 = self->field_68;
    Unk_12c78d0_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_12c78d0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_242c9a0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12c78d0_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_12c78d0_Self_a0* p3 = self->field_a0;
    u32 v0 = p3->field_6a4;
    Unk_12c78d0_Self_a0* p4;
    switch (v0) {
        case 1: {
            Unk_12c78d0_Self_a0* r2 = Unk_12c81d0(self);
            p4 = r2;
            break;
        }
        case 2: {
            self->field_80 = 4;
            Unk_12c78d0_Self_a0* r3 = Unk_e80580(reinterpret_cast<u64>(p3), 0, 1);
            p2->field_60->field_14 = 2;
            p4 = r3;
            break;
        }
        case 3: {
            p2->field_60->field_e0 = static_cast<u64>(-1);
            Unk_12c27e0(self->field_a0);
            Unk_12c78d0_Self_a0* r4 = Unk_12c0410(self->field_a0, 0);
            p4 = r4;
            break;
        }
        default: {
            p4 = p3;
            break;
        }
        case 0:
            return p3;
    }
    self->field_a0->field_6a4 = 0;
    return p4;
}
