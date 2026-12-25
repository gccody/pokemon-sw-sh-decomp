// Scope: common
// Sums of what is left in a task's list of views. Placeholder names.
#include <types.h>
#include <nn/os.h>

struct Unk_3fc3d0_Block {
    u64 field_0;  // where it starts
    u8 _8[0x10];
    u32 field_18;  // its size
};
struct Unk_3fc3d0_View {
    Unk_3fc3d0_View* field_0;
    Unk_3fc3d0_Block* field_8;
    u32 field_10;
    u8 field_14_0 : 3;
    u8 field_14_3 : 5;

    // What is left of the block, or how far into it the position is.
    u32 Size(u32 position) const {
        u64 start = field_8->field_0 + field_10;
        if (start < position && field_8->field_0 + field_8->field_18 > position) {
            return position - start;
        }
        return field_8->field_18 - field_10;
    }
};
struct Unk_3fc3d0_Task {
    u8 _0[0x28];
    nn::os::MutexType field_28;
    u8 _48[0x20];
    bool field_68;
    u8 _69[0x3];
    bool field_6c;
    u8 _6d[0x1f];
    u32 field_8c;
    u8 _90[0x4];
    u32 field_94;
    u8 _98[0x8];
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    Unk_3fc3d0_View* field_b0;
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_3fc3d0_Task, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fc3d0_Task, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3fc3d0_Task, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_3fc3d0_Task, field_b8, 0xb8);
struct Unk_401110_Task : Unk_3fc3d0_Task {
    Unk_3fc3d0_View* field_c0;
    bool field_c8;
};
struct Unk_402e60_Task : Unk_3fc3d0_Task {
    Unk_3fc3d0_View* field_c0;
    Unk_3fc3d0_View* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_401110_Task, field_c0, 0xc0);
struct Unk_2385cf8 {
    u32 vf13(u32 size);  // virtual, but called here by name
};
// 0x7100401110
void Unk_401110(Unk_401110_Task* self, u32 position) {
    self->field_8c = position;
    Unk_3fc3d0_View* p = self->field_b0;
    u32 n = self->field_b8;
    while (n != 0 && p != nullptr) {
        p = p->field_0;
        --n;
    }
    u32 size = 0;
    while (p != nullptr) {
        size += p->Size(position);
        p = p->field_0;
    }
    if (self->field_c0 != nullptr) {
        size += self->field_c0->Size(position);
    }
    self->field_94 = size;
}
// 0x7100402e60
void Unk_402e60(Unk_402e60_Task* self, u32 position) {
    self->field_8c = position;
    Unk_3fc3d0_View* p = self->field_b0;
    u32 n = self->field_b8;
    while (n != 0 && p != nullptr) {
        p = p->field_0;
        --n;
    }
    u32 size = 0;
    while (p != nullptr) {
        size += p->Size(position);
        p = p->field_0;
    }
    for (p = self->field_c8; p != nullptr; p = p->field_0) {
        size += p->Size(position);
    }
    self->field_94 = size;
}
// 0x7100401060
u32 Unk_401060(Unk_401110_Task* self, u32 count) {
    u32 size = 0;
    if (count != 0 && self->field_c0 != nullptr) {
        Unk_3fc3d0_View* p = self->field_c0;
        size = p->field_8->field_18 - p->field_10;
        p->field_14_0 = 2;
        self->field_94 -= self->field_c0->Size(self->field_8c);
        self->field_c0->field_10 = self->field_c0->field_8->field_18;
        self->field_c0 = nullptr;
        self->field_c8 = true;
    }
    return size + reinterpret_cast<Unk_2385cf8*>(self)->vf13(count - size);
}
