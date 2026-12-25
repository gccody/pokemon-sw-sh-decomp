// Scope: common
#include <types.h>
struct Unk_12ef5d0;
struct Unk_12ef620;
struct Unk_e807f0;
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
struct Unk_12dea50_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_12dea50_S0 {
    u64 _0[0x21];
    u8 field_108;
};
PKMN_OFFSET_ASSERT(Unk_12dea50_S0, field_108, 0x108);
struct Unk_12dea50_Self_68;
struct Unk_12dea50_Self {
    u64 _0[0xd];
    Unk_12dea50_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x20];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_12dea50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12dea50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12dea50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12dea50_Self, field_a8, 0xa8);
struct Unk_12dea50_Self_68 {
    u64 _0[0xc];
    Unk_12dea50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dea50_Self_68, field_60, 0x60);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_12ef620_call(const Unk_12ef620*);
void Unk_12ef5d0_call(const Unk_12ef5d0*);
bool Unk_12debb0(void*);
void Unk_12dece0(void*);
void Unk_12dee30(void*);
bool Unk_eb8e80(u64);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_12def10(void*);

// 0x71012dea50
bool Unk_12dea50(void* a0) {
    Unk_12dea50_Self* self = static_cast<Unk_12dea50_Self*>(a0);
    Unk_12dea50_Self_68* p0 = self->field_68;
    Unk_12dea50_S0* p2;
    if (p0 != nullptr) {
        Unk_12dea50_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_242ea28::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12dea50_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (Unk_12ef620_call(reinterpret_cast<const Unk_12ef620*>(p2)) && p2->field_108 == 0) {
        p2->field_108 = 1;
        self->field_78 = 6;
    }
    Unk_12ef5d0_call(reinterpret_cast<const Unk_12ef5d0*>(p2));
    do {
        switch (self->field_78) {
            case 0:
                if (!Unk_12debb0(self))
                    break;
            case 1:
                Unk_12dece0(self);
                break;
            case 3:
                Unk_12dee30(self);
                break;
            case 4:
                if (Unk_eb8e80(self->field_a8)) {
                    self->field_78 = 1;
                    Unk_e80580(reinterpret_cast<u64>(self->field_80), 1, true);
                    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_80), false);
                }
                break;
            case 5:
                return true;
            case 6:
                Unk_12def10(self);
                return true;
        }
    } while (self->field_78 == 6);
    return false;
}
