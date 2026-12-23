// Scope: common
#include <types.h>
struct Unk_3a7810_Arg4 {
    virtual bool vf0(void*);
};
struct Unk_3a7810_Self_70;
struct Unk_3a7810_Self {
    u64 _0[0xe];
    Unk_3a7810_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_3a7810_Self, field_70, 0x70);
struct Unk_3a7810_Self_70_10;
struct Unk_3a7810_Self_70 {
    u64 _0[0x2];
    Unk_3a7810_Self_70_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a7810_Self_70, field_10, 0x10);
struct Unk_3a7810_Self_70_10 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x30];
    Unk_3a7810_Self_70_10* field_48;
};
PKMN_OFFSET_ASSERT(Unk_3a7810_Self_70_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a7810_Self_70_10, field_48, 0x48);
void Unk_38ce80(void*, u32, u32);

// 0x71003a7810
void Unk_3a7810(void* a0, u32 a1, u32 a2, u64 a3, void* a4) {
    Unk_3a7810_Self* self = static_cast<Unk_3a7810_Self*>(a0);
    Unk_3a7810_Arg4* p4_ = static_cast<Unk_3a7810_Arg4*>(a4);
    Unk_3a7810_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    Unk_3a7810_Self_70_10* p1 = p0->field_10;
    if (p1 == nullptr) {
        return;
    }
    for (Unk_3a7810_Self_70_10* p = p1; p != nullptr; p = p->field_48) {
        if ((p4_ != nullptr && p4_->vf0(&p->field_10)) || (a3 != 0 && p->field_10 != reinterpret_cast<void*>(a3))) {
            continue;
        }
        Unk_38ce80(reinterpret_cast<u8*>(p) - 0x18, a1, a2);
    }
}
