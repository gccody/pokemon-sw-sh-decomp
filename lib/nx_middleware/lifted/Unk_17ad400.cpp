// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1791410;
struct Unk_1791420;
struct Unk_179a100;
struct Unk_17ad400_Self_20_Links {
    Unk_17ad400_Self_20_Links* field_0;
    Unk_17ad400_Self_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17ad400_Self_20_Links, 0x10);
struct Unk_17ad400_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_17ad400_Self_20_Links field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ad400_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17ad400_Self, field_18, 0x18);
struct Unk_17ad400_Self_20;
struct Unk_17ad400_Self_20_0 {
    u64 _0[0x1];
    Unk_17ad400_Self_20* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ad400_Self_20_0, field_8, 0x8);
struct Unk_17ad400_Self_20 {
    Unk_17ad400_Self_20_Links field_0;
    s32 field_10;
    u8 _14[0x4];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ad400_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ad400_Self_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17ad400_Self_20, field_18, 0x18);
struct Unk_17ad400_S0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ad400_S0, field_8, 0x8);
struct Unk_17b0d20_Self_d8;
struct Unk_17b0d20_Self_f8;
struct Unk_17b0d20_Self {
    u64 _0[0x1b];
    Unk_17b0d20_Self_d8* field_d8;
    u8 _e0[0x10];
    u8 field_f0;
    u8 _f1[0x7];
    Unk_17b0d20_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_17b0d20_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17b0d20_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_17b0d20_Self, field_f8, 0xf8);
struct Unk_17b0d20_Self_f8_18 {
    virtual void vf0();
};
struct Unk_17b0d20_Self_d8 {
    virtual void vf0();
    u8 _8[0x41];
    u8 field_49;
};
PKMN_OFFSET_ASSERT(Unk_17b0d20_Self_d8, field_49, 0x49);
struct Unk_17b0d20_Self_f8 {
    u64 _0[0x3];
    Unk_17b0d20_Self_f8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17b0d20_Self_f8, field_18, 0x18);
void Unk_179cd30(u64);
struct Unk_17aad00_Pane;
void Unk_17aad00(Unk_17aad00_Pane*, void*);
void Unk_17a67c0(void*, u64);
void Unk_179a100_call(Unk_179a100*);
u64 Unk_1791420_get(const Unk_1791420*);
u64 Unk_1791410_get(const Unk_1791410*);

// 0x71017ad400
void Unk_17ad400(Unk_17ad400_Self* a0) {
    Unk_179cd30(a0->field_10);
    a0->field_10 = 0;
    Unk_17ad400_Self_20* p0 = reinterpret_cast<Unk_17ad400_Self_20*>(a0->field_18.field_8);
    if (&a0->field_18 == &p0->field_0) {
        return;
    }
    Unk_17ad400_Self_20* p1 = p0;
    do {
        Unk_17ad400_Self_20* p2 = reinterpret_cast<Unk_17ad400_Self_20*>(p1->field_0.field_8);
        if (&a0->field_18 != &p1->field_0) {
            Unk_17ad400_Self_20_0* p3 = reinterpret_cast<Unk_17ad400_Self_20_0*>(p2->field_0.field_0);
            reinterpret_cast<Unk_17ad400_Self_20_0*>(p1->field_0.field_0)->field_8 = p2;
            p2->field_0.field_0 = p1->field_0.field_0;
            p3->field_8 = p1;
            p1->field_0.field_0 = reinterpret_cast<Unk_17ad400_Self_20_Links*>(p3);
        }
        s32 v0 = p1->field_10;
        void* p4 = p1->field_18;
        void* p8;
        if (v0 >= 1) {
            s64 v1 = 0;
            void* p5 = p4;
            s32 v2 = v0;
            do {
                u64 v3 = static_cast<Unk_17ad400_S0*>(p5)[v1].field_8;
                s32 v5;
                void* p7;
                if (v3 != 0) {
                    Unk_179cd30(v3);
                    s32 v4 = p1->field_10;
                    void* p6 = p1->field_18;
                    v5 = v4;
                    p7 = p6;
                } else {
                    v5 = v2;
                    p7 = p5;
                }
                v1 = v1 + 1;
                p5 = p7;
                v2 = v5;
            } while (v1 < static_cast<s64>(v2));
            p8 = p5;
        } else {
            p8 = p4;
        }
        if (p8 != nullptr) {
            Unk_179cd30(reinterpret_cast<u64>(p8));
        }
        Unk_179cd30(reinterpret_cast<u64>(p1));
        p1 = p2;
    } while (&a0->field_18 != &p1->field_0);
}

// 0x71017b0d20
void Unk_17b0d20(void* a0, void* a1) {
    Unk_17b0d20_Self* self = static_cast<Unk_17b0d20_Self*>(a0);
    Unk_17aad00(reinterpret_cast<Unk_17aad00_Pane*>(self), a1);
    Unk_17b0d20_Self_d8* p0 = self->field_d8;
    if (p0 != nullptr && !(p0->field_49 & 1)) {
        Unk_17a67c0(p0, reinterpret_cast<u64>(a1));
        Unk_17b0d20_Self_d8* p1 = self->field_d8;
        if (p1 != nullptr) {
            p1->vf0();
            Unk_179cd30(reinterpret_cast<u64>(p1));
        }
        self->field_d8 = nullptr;
    }
    if (self->field_f0 <= 3) {
        Unk_179a100_call(reinterpret_cast<Unk_179a100*>(reinterpret_cast<u64>(self) + 0xf0));
        return;
    }
    Unk_17b0d20_Self_f8* p2 = self->field_f8;
    if (p2 == nullptr) {
        return;
    }
    u64 r0 = Unk_1791420_get(reinterpret_cast<const Unk_1791420*>(p2->field_18));
    if (r0 != 0) {
        Unk_179cd30(r0);
    }
    u64 r1 = Unk_1791410_get(reinterpret_cast<const Unk_1791410*>(self->field_f8->field_18));
    if (r1 != 0) {
        Unk_179cd30(r1);
    }
    Unk_17b0d20_Self_f8_18* p3 = self->field_f8->field_18;
    if (p3 != nullptr) {
        p3->vf0();
        Unk_179cd30(reinterpret_cast<u64>(p3));
    }
    Unk_17b0d20_Self_f8* p4 = self->field_f8;
    if (p4 != nullptr) {
        Unk_179cd30(reinterpret_cast<u64>(p4));
    }
    self->field_f8 = nullptr;
}
