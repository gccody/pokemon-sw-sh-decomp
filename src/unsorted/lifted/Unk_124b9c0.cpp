// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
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
struct Unk_124b9c0_Self_98 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
    u8 _59[0x257];
    void* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_124b9c0_Self_98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_124b9c0_Self_98, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_124b9c0_Self_98, field_5cc, 0x5cc);
struct Unk_124b9c0_Self_68;
struct Unk_124b9c0_Self {
    u64 _0[0xd];
    Unk_124b9c0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x1c];
    Unk_124b9c0_Self_98* field_98;
    u8 _a0[0x8];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_124b9c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124b9c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124b9c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_124b9c0_Self, field_a8, 0xa8);
struct Unk_124b9c0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_124b9c0_Self_68 {
    u64 _0[0xc];
    Unk_124b9c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124b9c0_Self_68, field_60, 0x60);
struct Unk_2426780 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_7a0060(void*, bool);
void Unk_7a1ba0(void*);
void Unk_79eb80(void*, u32);
Unk_124b9c0_Self_98* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_124b9c0_Self_98* Unk_124c220(void*);
void Unk_124c100(void*);
void Unk_1248380(void*, u64, bool, u32);
void Unk_7a23b0(void*);
void Unk_7a2140(void*, bool);
Unk_124b9c0_Self_98* Unk_7a22e0(void*);
Unk_124b9c0_Self_98* Unk_1249dc0(u64);

// 0x710124b9c0
Unk_124b9c0_Self_98* Unk_124b9c0(void* a0) {
    Unk_124b9c0_Self* self = static_cast<Unk_124b9c0_Self*>(a0);
    Unk_124b9c0_Self_98* p0 = self->field_98;
    u32 v0 = p0->field_5cc;
    Unk_124b9c0_Self_98* p2;
    switch (v0) {
        case 1:
        case 2: {
            Unk_7a0060(p0, true);
            Unk_7a1ba0(self->field_98);
            Unk_79eb80(self->field_98, 0);
            Unk_124b9c0_Self_98* p1 = self->field_98;
            u64 l0;
            l0 = 0x7e6282327890dd21;
            Unk_124b9c0_Self_98* r0 =
                Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p1->field_2b0), *&l0);
            r0->field_58_0 = false;
            self->field_78 = 8;
            p2 = r0;
            break;
        }
        case 0:
            return Unk_124c220(self);
        case 3: {
            Unk_124c100(self);
            Unk_124b9c0_Self_68* p3 = self->field_68;
            void* p5;
            if (p3 != nullptr) {
                Unk_124b9c0_Self_68_60* p4 = p3->field_60;
                if (p4 != nullptr) {
                    void* r1 = p4->vf0();
                    Unk_239a418_Type* r2 = Unk_2426780::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                        p5 = nullptr;
                    } else {
                        p5 = reinterpret_cast<u8*>(p4) - 0x50;
                    }
                } else {
                    p5 = nullptr;
                }
            } else {
                p5 = nullptr;
            }
            Unk_1248380(p5, 0x2992c264034ea158, 1, 0);
            self->field_78 = 2;
            Unk_7a23b0(self->field_98);
            Unk_79eb80(self->field_98, 0);
            Unk_7a2140(self->field_98, false);
            Unk_124b9c0_Self_98* r3 = Unk_124c220(self);
            p2 = r3;
            break;
        }
        case 4: {
            Unk_124b9c0_Self_98* r4 = Unk_7a22e0(p0);
            p2 = r4;
            break;
        }
        case 6: {
            self->field_78 = 5;
            Unk_124b9c0_Self_98* r5 = Unk_1249dc0(self->field_a8);
            p2 = r5;
            break;
        }
        default: {
            p2 = p0;
            break;
        }
    }
    self->field_98->field_5cc = 0;
    return p2;
}
