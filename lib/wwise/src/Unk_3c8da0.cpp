// Scope: common
#include <types.h>
struct Unk_24df148_Bus;
struct Unk_3ca240_T;
struct Unk_3ca300_Ref;
struct Unk_3ca380;
struct Unk_3e0020_Plugin;
struct Unk_3c8da0_Local50_0;
struct Unk_3c8da0_Local50 {
    Unk_3c8da0_Local50_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3c8da0_Local50, field_0, 0x0);
struct Unk_3c8da0_Local50_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_3c8da0_Self_328;
struct Unk_3c8da0_Self_330;
struct Unk_3c8da0_Self {
    u64 _0[0xe];
    u8 field_70[0x2b8];
    Unk_3c8da0_Self_328* field_328;
    Unk_3c8da0_Self_330* field_330;
    u32 field_338;
};
PKMN_OFFSET_ASSERT(Unk_3c8da0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3c8da0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_3c8da0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_3c8da0_Self, field_338, 0x338);
struct Unk_3c8da0_Self_330 {
    u64 _0[0x1];
    void* field_8[2];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3c8da0_Self_330, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c8da0_Self_330, field_18, 0x18);
struct Unk_3c8da0_Self_328 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_3c8da0_Self_328, field_60, 0x60);
bool Unk_3ca380_check(const Unk_3ca380*);
void Unk_3ca3b0(Unk_3ca240_T*, Unk_3ca300_Ref*);
bool Unk_3c99e0(void*, void**, Unk_3e0020_Plugin*);

// 0x71003c8da0
bool Unk_3c8da0(Unk_24df148_Bus* a0, void* a1) {
    Unk_3c8da0_Self* self = reinterpret_cast<Unk_3c8da0_Self*>(a0);
    if (Unk_3ca380_check(reinterpret_cast<const Unk_3ca380*>(self->field_70))) {
        u32 v0 = self->field_338;
        if (v0 != 0) {
            Unk_3c8da0_Self_330* p0 = self->field_330;
            Unk_3c8da0_Self_330* p1 = p0;
            Unk_3c8da0_Self_330* p2 = p0;
            u32 v1 = v0;
            for (;;) {
                Unk_3c8da0_Self_330* p6;
                u32 v3;
                if (p1->field_18 == a1) {
                    void** p3 = p1->field_8;
                    Unk_3c8da0_Local50 l0;
                    l0.field_0 = nullptr;
                    Unk_3ca3b0(reinterpret_cast<Unk_3ca240_T*>(self->field_70), reinterpret_cast<Unk_3ca300_Ref*>(&l0));
                    bool r0 = Unk_3c99e0(a1, p3, static_cast<Unk_3e0020_Plugin*>(self->field_328->field_60));
                    Unk_3c8da0_Local50_0* p4 = l0.field_0;
                    if (p4 != nullptr) {
                        p4->vf3();
                        l0.field_0 = nullptr;
                    }
                    if (!r0) {
                        break;
                    }
                    Unk_3c8da0_Self_330* p5 = self->field_330;
                    u32 v2 = self->field_338;
                    p6 = p5;
                    v3 = v2;
                } else {
                    p6 = p2;
                    v3 = v1;
                }
                if (p1 + 1 == &p6[v3]) {
                    return false;
                }
                p1 = p1 + 1;
                p2 = p6;
                v1 = v3;
            }
            return true;
        }
    }
    return false;
}
