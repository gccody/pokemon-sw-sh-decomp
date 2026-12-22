// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_cb6390_Self_68;
struct Unk_cb6390_Self {
    u8 _0[0x60];
    u8 field_60[0x8];
    Unk_cb6390_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_cb6390_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cb6390_Self, field_68, 0x68);
struct Unk_cb6390_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_cb6390_Self_68* vf3();
};
struct Unk_cb6390_Self_68 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_cb6390_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cb6390_Self_68, field_170, 0x170);
struct Unk_cb6bc0_Self_68;
struct Unk_cb6bc0_Self_288;
struct Unk_cb6bc0_Self {
    u8 _0[0x60];
    u8 field_60[0x8];
    Unk_cb6bc0_Self_68* field_68;
    u8 _70[0x100];
    u8 field_170[0x118];
    Unk_cb6bc0_Self_288* field_288;
    u16 field_290;
};
PKMN_OFFSET_ASSERT(Unk_cb6bc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cb6bc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cb6bc0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_cb6bc0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_cb6bc0_Self, field_290, 0x290);
struct Unk_cb6bc0_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cb6bc0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_cb6bc0_Self_68* vf3();
};
struct Unk_cb6bc0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_cb6bc0_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cb6bc0_Self_68, field_170, 0x170);
struct Unk_cb6bc0_Self_288 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cb6bc0_Self_288, field_48, 0x48);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_5c7ab0(void*);

// 0x7100cb6390
Unk_cb6390_Self_68* Unk_cb6390(void* a0) {
    Unk_cb6390_Self* self = static_cast<Unk_cb6390_Self*>(a0);
    Unk_cb6390_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        if (p0->field_170 != 0) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_60);
            Unk_cb6390_Self_68* p1 = self->field_68;
            self->field_68 = nullptr;
            if (p1 != nullptr) {
                return reinterpret_cast<Unk_cb6390_Self_68_48*>(&p1->field_48)->vf3();
            }
            return p1;
        }
        return p0;
    }
    return p0;
}

// 0x7100cb6bc0
Unk_cb6bc0_Self_68* Unk_cb6bc0(void* a0) {
    Unk_cb6bc0_Self* self = static_cast<Unk_cb6bc0_Self*>(a0);
    Unk_cb6bc0_Self_288* p0 = self->field_288;
    self->field_288 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cb6bc0_Self_288_48*>(&p0->field_48)->vf3();
    }
    Unk_5c7ab0(self->field_170);
    Unk_cb6bc0_Self_68* p1 = self->field_68;
    Unk_cb6bc0_Self_68* p3;
    if (p1 != nullptr && p1->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_60);
        Unk_cb6bc0_Self_68* p2 = self->field_68;
        self->field_68 = nullptr;
        if (p2 != nullptr) {
            Unk_cb6bc0_Self_68* r0 = reinterpret_cast<Unk_cb6bc0_Self_68_48*>(&p2->field_48)->vf3();
            p3 = r0;
        } else {
            p3 = p2;
        }
    } else {
        p3 = p1;
    }
    self->field_290 = 0;
    return p3;
}
