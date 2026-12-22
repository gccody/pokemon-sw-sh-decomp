// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_14e8b30();
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_14e7db0_Local50_18;
struct Unk_14e7db0_Local50 {
    u64 field_0;
    u8 _8[0x10];
    Unk_14e7db0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14e7db0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Local50, field_18, 0x18);
struct Unk_14e7db0_Self_408 {
    u64 _0[0x1];
    s32 field_8;
    s32 field_c;
    s32 field_10;
    u8 _14[0x8];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self_408, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self_408, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self_408, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self_408, field_1c, 0x1c);
struct Unk_14e7db0_Self_428_0_50 {
    virtual void* vf0();
};
struct Unk_5cfad0_Literal {
    Unk_14e7db0_Local50 Unk_5cfad0() const;
};
struct Unk_14e7db0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e7db0_Self_428_0;
struct Unk_14e7db0_Self {
    u64 _0[0x56];
    u64 field_2b0;
    u8 _2b8[0x18];
    u8 field_2d0[0x60];
    u64 field_330;
    u8 _338[0x18];
    u8 field_350[0x70];
    u8 field_3c0[0x48];
    Unk_14e7db0_Self_408* field_408;
    u8 _410[0x18];
    Unk_14e7db0_Self_428_0** field_428;
    u8 _430[0x18];
    u8 field_448[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self, field_448, 0x448);
struct Unk_14e7db0_Self_428_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14e7db0_Self_428_0, field_50, 0x50);
struct Unk_14e7db0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e7db0_Local50_18, field_48, 0x48);
struct Unk_24458e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e8b30());
        return &type;
    }
};
s32 Unk_14f4ce0(void*, void*);
bool Unk_14f4cb0(void*, void*);
void Unk_14e65e0(void*, u32, u32, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);

// 0x71014e7db0
bool Unk_14e7db0(void* a0, u32 a1) {
    Unk_14e7db0_Self* self = static_cast<Unk_14e7db0_Self*>(a0);
    Unk_14e7db0_Local50 l0;
    Unk_14e7db0_Self_408* p0;
    s32 v0;
    s32 r0;
    u64 v1;
    Unk_14e7db0_Self_408* p1;
    s32 v2;
    s32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    void* p2;
    Unk_14e7db0_Self_408* p3;
    u64 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    u32 v12;
    s32 v13;
    s32 v14;
    void* p4;
    Unk_14e7db0_Self_428_0* p5;
    void* r1;
    bool v15;
    bool v16;
    Unk_14e7db0_Local50_18* p6;
    Unk_14e7db0_Self_428_0* p7;
    void* r2;
    Unk_239a418_Type* p8;
label0:;
    if (a1 == 1) {
    label1:;
        p0 = self->field_408;
        v0 = p0->field_8;
        r0 = Unk_14f4ce0(p0, self->field_3c0);
        if (Unk_14f4cb0(self->field_408, self->field_3c0)) {
        label2:;
            v1 = self->field_330;
            if (v1 != 0) {
            label3:;
                p1 = self->field_408;
                if (p1->field_1c != 0) {
                label4:;
                    v2 = p1->field_10;
                    v3 = v0 / v2;
                    v4 = v3;
                    v5 = v0 - v3 * v2;
                } else {
                label5:;
                    v6 = p1->field_c;
                    v7 = v0 / v6;
                    v4 = v0 - v7 * v6;
                    v5 = v7;
                }
            label6:;
                p2 = self->field_350;
                l0.field_0 = static_cast<u64>(v4) & 0xffffffff | (static_cast<u64>(v5) & 0xffffffff)
                                                                     << 0x20;
                if (!reinterpret_cast<bool (*)(void*, void*, void*)>(v1)(p2, &l0,
                                                                         self->field_3c0)) {
                label7:;
                    return true;
                }
            }
        }
    label8:;
        p3 = self->field_408;
        if (r0 == p3->field_8) {
        label9:;
            v8 = self->field_2b0;
            if (v8 != 0) {
            label10:;
                if (p3->field_1c != 0) {
                label11:;
                    v9 = p3->field_10;
                    v10 = v0 / v9;
                    v11 = v10;
                    v12 = v0 - v10 * v9;
                } else {
                label12:;
                    v13 = p3->field_c;
                    v14 = v0 / v13;
                    v11 = v0 - v14 * v13;
                    v12 = v14;
                }
            label13:;
                p4 = self->field_2d0;
                l0.field_0 = static_cast<u64>(v11) & 0xffffffff |
                             (static_cast<u64>(v12) & 0xffffffff) << 0x20;
                reinterpret_cast<void (*)(void*, void*, void*)>(v8)(p4, &l0, self->field_3c0);
            }
        } else {
        label14:;
            p3->field_8 = r0;
            p5 = *self->field_428;
            if (p5 != nullptr) {
            label15:;
                r1 = reinterpret_cast<Unk_14e7db0_Self_428_0_50*>(&p5->field_50)->vf0();
                v15 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_24458e0::Unk_GetType());
            } else {
            label16:;
                v15 = false;
            }
        label17:;
            if (!v15) {
            label18:;
                v16 = false;
            } else {
            label19:;
                v16 = true;
            }
        label20:;
            Unk_14e65e0(self, r0, v0, v16);
            new (&l0) Unk_14e7db0_Local50(
                reinterpret_cast<Unk_5cfad0_Literal*>(self->field_448)->Unk_5cfad0());
            Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            p6 = l0.field_18;
            if (p6 != nullptr) {
            label21:;
                reinterpret_cast<Unk_14e7db0_Local50_18_48*>(&p6->field_48)->vf3();
                l0.field_18 = nullptr;
            }
        }
    label22:;
        p7 = *self->field_428;
        if (p7 == nullptr) {
        label23:;
            return true;
        }
    label24:;
        r2 = reinterpret_cast<Unk_14e7db0_Self_428_0_50*>(&p7->field_50)->vf0();
        p8 = Unk_24458e0::Unk_GetType();
        if (r2 != nullptr) {
        label25:;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), p8)) {
            label26:;
                return true;
            }
        label27:;
            return true;
        }
    label28:;
        return true;
    }
label29:;
    return true;
}
