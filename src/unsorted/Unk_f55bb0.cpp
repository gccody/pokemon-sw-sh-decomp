// Scope: common
#include <types.h>
struct Unk_f3d7e0;
struct Unk_f3d800;
struct Unk_f52f50;
struct Unk_f531c0;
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
struct Unk_f55bb0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f55bb0_Self_68;
struct Unk_f55bb0_Self {
    u64 _0[0xd];
    Unk_f55bb0_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f55bb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f55bb0_Self, field_88, 0x88);
struct Unk_f3d7e0_Result {
    u32 _0[0x2f];
    bool field_bc;
};
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_bc, 0xbc);
struct Unk_f55bb0_Self_68 {
    u64 _0[0xc];
    Unk_f55bb0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f55bb0_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_f531c0_getField5cc(const Unk_f531c0*);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
void Unk_e80580(u64, bool, bool);
void Unk_f52fd0(void*, bool);
Unk_f3d7e0_Result* Unk_f3d7e0_getField60(const Unk_f3d7e0*);
void Unk_f53060_call(void*, bool);
bool Unk_f55880(void*);
void Unk_f52f50_clearField5cc(Unk_f52f50*);

// 0x7100f55bb0
bool Unk_f55bb0(void* a0) {
    Unk_f55bb0_Self* self = static_cast<Unk_f55bb0_Self*>(a0);
    switch (Unk_f531c0_getField5cc(static_cast<const Unk_f531c0*>(self->field_88))) {
        case 1: {
            Unk_f55bb0_Self_68* p0 = self->field_68;
            void* p2;
            if (p0 != nullptr) {
                Unk_f55bb0_Self_68_60* p1 = p0->field_60;
                if (p1 != nullptr) {
                    void* r0 = p1->vf0();
                    Unk_239a418_Type* r1 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                        p2 = nullptr;
                    } else {
                        p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
                    }
                } else {
                    p2 = nullptr;
                }
            } else {
                p2 = nullptr;
            }
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p2), 3);
            Unk_e80580(reinterpret_cast<u64>(self->field_88), 0, true);
            Unk_f52fd0(self->field_88, false);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 2;
            break;
        }
        case 3:
            Unk_e80580(reinterpret_cast<u64>(self->field_88), 0, true);
            if (Unk_f55880(self)) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 4;
                break;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 6;
            break;
        case 4:
            Unk_e80580(reinterpret_cast<u64>(self->field_88), 0, true);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 5;
            break;
        case 2: {
            Unk_f55bb0_Self_68* p3 = self->field_68;
            void* p5;
            if (p3 != nullptr) {
                Unk_f55bb0_Self_68_60* p4 = p3->field_60;
                if (p4 != nullptr) {
                    void* r2 = p4->vf0();
                    Unk_239a418_Type* r3 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                        p5 = nullptr;
                    } else {
                        p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
                    }
                } else {
                    p5 = nullptr;
                }
            } else {
                p5 = nullptr;
            }
            bool v0 = Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p5))->field_bc;
            Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p5))->field_bc = !v0;
            Unk_f53060_call(self->field_88, !v0);
            break;
        }
    }
    Unk_f52f50_clearField5cc(static_cast<Unk_f52f50*>(self->field_88));
    return false;
}
