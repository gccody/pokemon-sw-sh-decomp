// Scope: common
#include <types.h>
struct Unk_24df148_Mix;
struct Unk_3a76a0_Arg3 {
    virtual bool vf0(void*);
};
struct Unk_3a76a0_Self_70;
struct Unk_3a76a0_Self {
    u64 _0[0xe];
    Unk_3a76a0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_3a76a0_Self, field_70, 0x70);
struct Unk_3a76a0_Self_70_10;
struct Unk_3a76a0_Self_70 {
    u64 _0[0x2];
    Unk_3a76a0_Self_70_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a76a0_Self_70, field_10, 0x10);
struct Unk_3a76a0_Key {
    void* id;
};
struct Unk_3a76a0_Self_70_10 {
    u64 _0[0x2];
    Unk_3a76a0_Key field_10;
    u8 _18[0x30];
    Unk_3a76a0_Self_70_10* field_48;
};
PKMN_OFFSET_ASSERT(Unk_3a76a0_Self_70_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a76a0_Self_70_10, field_48, 0x48);
f32 Unk_34f7b0(Unk_24df148_Mix*, u32, f32);

// 0x71003a76a0
void Unk_3a76a0(void* a0, u32 a1, u64 a2, void* a3, f32 a4) {
    Unk_3a76a0_Self* self = static_cast<Unk_3a76a0_Self*>(a0);
    Unk_3a76a0_Arg3* p3_ = static_cast<Unk_3a76a0_Arg3*>(a3);
    Unk_3a76a0_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    Unk_3a76a0_Self_70_10* p1 = p0->field_10;
    if (p1 == nullptr) {
        return;
    }
    for (Unk_3a76a0_Self_70_10* p = p1; p != nullptr; p = p->field_48) {
        if ((p3_ != nullptr && p3_->vf0(&p->field_10)) || (a2 != 0 && p->field_10.id != reinterpret_cast<void*>(a2))) {
            continue;
        }
        Unk_34f7b0(reinterpret_cast<Unk_24df148_Mix*>(p), a1, a4);
    }
}
