// Scope: common
#include <types.h>
struct Unk_7ee6c0;
struct Unk_239a418_Type;
struct Unk_92b890_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x660];
    void* field_668;
};
PKMN_OFFSET_ASSERT(Unk_92b890_Self_68_60, field_668, 0x668);
struct Unk_92b890_Self_80 {
    u8 _0[0x61d];
    u8 field_61d;
    u8 _61e[0xa];
    u32 field_628;
    u8 _62c[0x50];
    u8 field_67c;
};
PKMN_OFFSET_ASSERT(Unk_92b890_Self_80, field_61d, 0x61d);
PKMN_OFFSET_ASSERT(Unk_92b890_Self_80, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_92b890_Self_80, field_67c, 0x67c);
struct Unk_92b890_Self_68 {
    u64 _0[0xc];
    Unk_92b890_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_92b890_Self_68, field_60, 0x60);
struct Unk_92b890_Self {
    u64 _0[0xd];
    Unk_92b890_Self_68* field_68;
    u8 _70[0x10];
    Unk_92b890_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_92b890_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_92b890_Self, field_80, 0x80);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
void Unk_901450(u32);
void Unk_919140(void*);

// 0x710092b890
bool Unk_92b890(void* a0) {
    Unk_92b890_Self* self = static_cast<Unk_92b890_Self*>(a0);
    u32 v0 = self->field_80->field_628;
    if (v0 != 0) {
        Unk_92b890_Self_68_60* p0 = self->field_68->field_60;
        Unk_239a418_Type* r0 = p0->vf0();
        Unk_239a418_Type* r1 = Unk_23bdd98::Unk_GetType();
        Unk_239a418_Type* p1 = r0;
        for (;;) {
            if (p1 == r1) {
                break;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        bool e = v0 == 5;
        if (!Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(p0->field_668)) &&
            self->field_80->field_61d != 0 && e) {
            Unk_901450(1);
            Unk_919140(self->field_80);
        } else {
            if (v0 == 5) {
                Unk_901450(0xb);
            }
            return true;
        }
    }
    if (self->field_80->field_67c != 0) {
        Unk_901450(0);
        Unk_919140(self->field_80);
    }
    return false;
}
