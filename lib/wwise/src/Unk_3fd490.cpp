// Scope: common
// The next block of a stream that has been read, and where its data is. Written
// from the executable. Placeholder names.
#include <types.h>

struct Unk_3fd490_Block {
    u64 field_0;  // where it is in the file
    u8* field_8;
    u8 _10[8];
    u32 field_18;  // bytes
};
struct Unk_3fd490_Item {
    Unk_3fd490_Item* field_0;
    Unk_3fd490_Block* field_8;
    u32 field_10;  // bytes of the block that aren't its
};
struct Unk_3fd490_Self {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32();
    virtual void vf33(bool);

    u8 _8[0x70];
    u64 field_78;
    u8 _80[0xc];
    u32 field_8c;
    u8 _90[4];
    u32 field_94;
    u8 _98[8];
    u32 field_a0;
    u8 _a4[0xc];
    Unk_3fd490_Item* field_b0;
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_3fd490_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3fd490_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_3fd490_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_3fd490_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_3fd490_Self, field_b0, 0xb0);
u32 Unk_3fc480(void* self);
void Unk_3fcb30(void* self);

// 0x71003fd490
void* Unk_3fd490(void* a0, void* a1) {
    Unk_3fd490_Self* self = static_cast<Unk_3fd490_Self*>(a0);
    u32* size = static_cast<u32*>(a1);
    if (self->field_b8 < self->field_a0) {
        Unk_3fd490_Item* item = self->field_b0;
        for (u32 i = 0; i < self->field_b8; ++i)
            item = item->field_0;
        if (item->field_8->field_0 + item->field_10 == self->field_78) {
            ++self->field_b8;
            self->field_78 = item->field_8->field_0 + item->field_8->field_18;
            *size = item->field_8->field_18 - item->field_10;
            u64 position = item->field_8->field_0 + item->field_10;
            u32 bytes = position < self->field_8c && item->field_8->field_0 + item->field_8->field_18 > self->field_8c
                            ? self->field_8c - static_cast<u32>(position)
                            : item->field_8->field_18 - item->field_10;
            self->field_94 -= bytes;
            Unk_3fcb30(self);
            return item->field_8->field_8 + item->field_10;
        }
        self->vf33(false);
        Unk_3fc480(self);
    }
    *size = 0;
    return nullptr;
}
