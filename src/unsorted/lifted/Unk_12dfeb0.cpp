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
struct Unk_12dfeb0_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x58];
    u32* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dfeb0_Self_68_60, field_60, 0x60);
struct Unk_12dfeb0_Self_68;
struct Unk_12dfeb0_Self_98;
struct Unk_12dfeb0_Self {
    u64 _0[0xd];
    Unk_12dfeb0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x10];
    Unk_12dfeb0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_12dfeb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12dfeb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12dfeb0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12dfeb0_Self, field_98, 0x98);
struct Unk_12dfeb0_Self_98 {
    u32 _0[0x173];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_12dfeb0_Self_98, field_5cc, 0x5cc);
struct Unk_12dfeb0_Self_68 {
    u64 _0[0xc];
    Unk_12dfeb0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dfeb0_Self_68, field_60, 0x60);
struct Unk_242ea28 {
    static void* Unk_GetType();
};
void Unk_12ef560(void*);
bool Unk_12ef540(void*);
void Unk_12d2030(void*, u32);
void Unk_12d1f00(void*, u32, bool);
void Unk_12d6a80(void*);
void Unk_12ef650(void*);
void Unk_12d7ac0(void*);
void Unk_12e0200(void*, u64);

// 0x71012dfeb0
void Unk_12dfeb0(void* a0) {
    Unk_12dfeb0_Self* self = static_cast<Unk_12dfeb0_Self*>(a0);
    if (self->field_98->field_5cc == 0) {
        return;
    }
    Unk_12dfeb0_Self_68* p0 = self->field_68;
    Unk_12dfeb0_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_12dfeb0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_242ea28::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12dfeb0_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    u64 v0;
    switch (self->field_98->field_5cc) {
        case 1:
        case 2:
            Unk_12ef560(p2);
            if (Unk_12ef540(p2)) {
                Unk_12d2030(self->field_98, 1);
                Unk_12d1f00(self->field_98, 1, 0);
                v0 = 5;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = v0;
                break;
            }
            Unk_12d6a80(self->field_80);
            break;
        case 8:
            Unk_12ef650(p2);
            break;
        case 3: {
            v0 = 0x200000005;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = v0;
            break;
        }
        case 6:
            Unk_12d7ac0(self->field_80);
            break;
        case 9: {
            if (*p2->field_60 == 7) {
                self->field_78 = 2;
                Unk_12e0200(self, 0x1c610abe15c6794b);
                break;
            }
            v0 = 0x500000005;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = v0;
            break;
        }
        case 4: {
            v0 = 5;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = v0;
            break;
        }
    }
    self->field_98->field_5cc = 0;
}
