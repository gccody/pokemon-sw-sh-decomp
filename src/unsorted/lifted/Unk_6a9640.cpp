// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a9640_Self_8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6a9640_Self_30;
struct Unk_6a9640_Self_38;
struct Unk_6a9640_Self_40;
struct Unk_6a9640_Self_48;
struct Unk_6a9640_Self_50;
struct Unk_6a9640_Self {
    u8 _0[0x8];
    Unk_6a9640_Self_8* field_8;
    u8 _10[0x20];
    Unk_6a9640_Self_30* field_30;
    Unk_6a9640_Self_38* field_38;
    Unk_6a9640_Self_40* field_40;
    Unk_6a9640_Self_48* field_48;
    Unk_6a9640_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_6a9640_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a9640_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a9640_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6a9640_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6a9640_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6a9640_Self, field_50, 0x50);
struct Unk_6a9640_Self_30 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6a9640_Self_38 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6a9640_Self_40 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6a9640_Self_48 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6a9640_Self_50 {
    virtual void vf0();
    virtual u64 vf1();
};
void Unk_6aa730(void*);
void Unk_15b6e10(void*);

// 0x71006a9640
Unk_6a9640_Self_50* Unk_6a9640(void* a0) {
    Unk_6a9640_Self* self = static_cast<Unk_6a9640_Self*>(a0);
    Unk_6a9640_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        p0->vf1();
        self->field_8 = nullptr;
    }
    Unk_6a9640_Self_30* p1 = self->field_30;
    if (p1 != nullptr) {
        p1->vf1();
        self->field_30 = nullptr;
    }
    Unk_6a9640_Self_38* p2 = self->field_38;
    if (p2 != nullptr) {
        p2->vf1();
        self->field_38 = nullptr;
    }
    Unk_6a9640_Self_40* p3 = self->field_40;
    if (p3 != nullptr) {
        p3->vf1();
        self->field_40 = nullptr;
    }
    Unk_6a9640_Self_48* p4 = self->field_48;
    if (p4 != nullptr) {
        p4->vf1();
        self->field_48 = nullptr;
    }
    Unk_6a9640_Self_50* p5 = self->field_50;
    if (p5 != nullptr) {
        u64 r0 = p5->vf1();
        self->field_50 = nullptr;
        return reinterpret_cast<Unk_6a9640_Self_50*>(r0);
    }
    return p5;
}

// 0x71006aa800
void Unk_6aa800(void* a0) {
    Unk_6aa730(a0);
    Unk_15b6e10(a0);
}

// 0x71006aa830
void Unk_6aa830(void* a0) {
    Unk_6aa730(a0);
    Unk_15b6e10(a0);
}
