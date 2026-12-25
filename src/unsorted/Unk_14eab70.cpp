// Scope: common
// Asks a text whether it takes the name its part keeps. Placeholder names.
#include <types.h>

struct Unk_14eab70_Text {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11(const u64& name);
};

struct Unk_14eab70_Self {
    u8 _0[0x83];
    bool field_83;
    u64 field_88;  // the name's hash
    u8 _90[0x8];
    Unk_14eab70_Text* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14eab70_Self, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_14eab70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14eab70_Self, field_98, 0x98);

// No name: the hash of an empty string, or none.
static inline bool Unk_14eab70_IsNone(const u64& name) {
    return name == 0xcbf29ce484222645 || name == 0;
}

// 0x71014eab70
void Unk_14eab70(void* a0) {
    Unk_14eab70_Self* self = static_cast<Unk_14eab70_Self*>(a0);
    if (Unk_14eab70_IsNone(self->field_88))
        return;
    self->field_83 = self->field_98->vf11(self->field_88);
}
