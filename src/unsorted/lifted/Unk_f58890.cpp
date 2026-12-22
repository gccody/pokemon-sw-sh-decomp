// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_e807f0;
struct Unk_eb8930_Params;
struct Unk_f3d800;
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
struct Unk_f58890_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f58890_Self_98_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f58890_Local48_0;
struct Unk_f58890_Local48 {
    Unk_f58890_Local48_0* field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_f58890_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f58890_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f58890_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f58890_Local48, field_12, 0x12);
struct Unk_f58890_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f58890_Local28 {
    Unk_f58890_Local28() {}
    Unk_f58890_Local28(const Unk_f58890_Local28&);
    Unk_f58890_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f58890_Local28, field_0, 0x0);
struct Unk_f58890_Self_98_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_f58890_Self_98_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_f58890_Self_68;
struct Unk_f58890_Self {
    u64 _0[0xd];
    Unk_f58890_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    u8 _88[0x10];
    Unk_23f6218* field_98;
    u8 _a0[0x4];
    u32 field_a4;
    u8 _a8[0x8];
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f58890_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f58890_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f58890_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f58890_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f58890_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_f58890_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f58890_Self, field_b8, 0xb8);
struct Unk_f58890_Self_68 {
    u64 _0[0xc];
    Unk_f58890_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f58890_Self_68, field_60, 0x60);
struct Unk_f58890_Self_98_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f58890_Self_98_5d0, field_60, 0x60);
struct Unk_f58890_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f58890_Local48_0, field_48, 0x48);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
bool Unk_f434e0_call(void*);
bool Unk_f4a350_call(void*);
void Unk_f58be0(void*, u32, bool);
bool Unk_f3d900(void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_f58890_Local28 Unk_f43640(void*, u32, u64, u32);
bool Unk_eb8e80(u64);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);

// 0x7100f58890
bool Unk_f58890(void* a0) {
    Unk_f58890_Self* self = static_cast<Unk_f58890_Self*>(a0);
    u32 v0 = self->field_a4;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 == 0 && Unk_f434e0_call(self->field_78) && Unk_f4a350_call(self->field_80)) {
                Unk_f58be0(self, 0xe, 1);
                reinterpret_cast<Unk_f58890_Self_98_5d0_60*>(&self->field_98->field_5d0->field_60)
                    ->vf1(1);
                ++self->field_a4;
                return false;
            }
        } else {
            Unk_f58890_Self_68* p0 = self->field_68;
            void* p2;
            if (p0 != nullptr) {
                Unk_f58890_Self_68_60* p1 = p0->field_60;
                if (p1 != nullptr) {
                    void* r0 = p1->vf0();
                    void* r1 = Unk_23fd658::Unk_GetType();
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
            if (Unk_f3d900(p2)) {
                reinterpret_cast<Unk_f58890_Self_98_5d0_60*>(&self->field_98->field_5d0->field_60)
                    ->vf1(0);
                Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_98), true, true);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_98), false);
                Unk_f58890_Local48 l0;
                l0.field_8 = 0;
                l0.field_12 = false;
                l0.field_10 = 0x101;
                Unk_f58890_Local28 l1 =
                    Unk_f43640(self->field_78, 0x1c, self->field_b0, self->field_b8);
                Unk_f58890_Local48_0* p3 = l1.field_0;
                l0.field_0 = p3;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_f58890_Local48_0_48*>(&p3->field_48)->vf3();
                    l1.field_0 = nullptr;
                }
                l0.field_12 = false;
                self->field_98->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
                ++self->field_a4;
                return false;
            }
        }
    } else {
        if (Unk_eb8e80(reinterpret_cast<u64>(self->field_98))) {
            Unk_f58890_Self_68* p4 = self->field_68;
            void* p6;
            if (p4 != nullptr) {
                Unk_f58890_Self_68_60* p5 = p4->field_60;
                if (p5 != nullptr) {
                    void* r2 = p5->vf0();
                    void* r3 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                    static_cast<Unk_239a418_Type*>(r3))) {
                        p6 = nullptr;
                    } else {
                        p6 = reinterpret_cast<u8*>(p5) - 0x50;
                    }
                } else {
                    p6 = nullptr;
                }
            } else {
                p6 = nullptr;
            }
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p6), 3);
            return true;
        }
    }
    return false;
}
