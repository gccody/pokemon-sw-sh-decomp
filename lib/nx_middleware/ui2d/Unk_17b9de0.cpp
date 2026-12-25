// Scope: common
// Takes a constant block for a pane from the view's memory and fills it: the
// pane's matrix, three texture matrices, white colours. Placeholder names.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_17b9de0_Heap { u8 field_0; u8 _1[0x37]; u8* field_38;  // memory
 union {
        u64 field_40;    // how much of it is used
        u64* field_40p;  // the same, with field_0 & 1
    }; };
struct Unk_17b9de0_Device { u8 _0[0x68]; u64 field_68; };
struct Unk_17b9de0_Matrix { float32x4_t field_0[3]; };
struct Unk_17b9de0_View {
    u8 _0[0xb8];
    Unk_17b9de0_Device* field_b8;
    u8 _c0[8];
    Unk_17b9de0_Heap* field_c8;
    u8 _d0[0xb8];
    bool field_188[3];
};
struct Unk_17b9de0_Font { u8 _0[0x70]; Unk_17b9de0_Matrix field_70; };
struct Unk_17b9de0_Rows { f32 field_0[2][4]; };
struct Unk_17b9de0_Block {
    u8 _0[0x40];
    Unk_17b9de0_Matrix field_40;
    Unk_17b9de0_Rows field_70[3];
    f32 field_d0[4];
    u8 _e0[0xf0];
    f32 field_1d0[4][4];
    u8 _210[0x20];
};
void Unk_179a990(void*, void*);
PKMN_OFFSET_ASSERT(Unk_17b9de0_Heap, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17b9de0_View, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_17b9de0_View, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_17b9de0_Block, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_17b9de0_Block, field_1d0, 0x1d0);
PKMN_SIZE_ASSERT(Unk_17b9de0_Block, 0x230);

// 0x71017b9de0: where the block is
u64 Unk_17b9de0(void* a0, void* a1) {
    Unk_17b9de0_View* self = static_cast<Unk_17b9de0_View*>(a0);
    const Unk_17b9de0_Font* font = static_cast<const Unk_17b9de0_Font*>(a1);
    u64 alignment = self->field_b8->field_68;
    Unk_17b9de0_Heap* heap = self->field_c8;
    u64 size = (alignment + sizeof(Unk_17b9de0_Block) - 1) & -alignment;
    u64 offset;
    if (heap->field_0 & 1) {
        offset = __atomic_fetch_add(heap->field_40p, size, __ATOMIC_ACQ_REL);
    } else {
        offset = heap->field_40;
        heap->field_40 = offset + size;
    }
    u8* base = self->field_c8->field_38;
    if (base != nullptr) {
        Unk_17b9de0_Block* block = reinterpret_cast<Unk_17b9de0_Block*>(base + offset);
        memset(block, 0, sizeof(Unk_17b9de0_Block));
        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 4; j++)
                block->field_1d0[i][j] = 255.0f;
        float32x4x3_t matrix = {{font->field_70.field_0[0], font->field_70.field_0[1], font->field_70.field_0[2]}};
        block->field_40.field_0[0] = matrix.val[0];
        block->field_40.field_0[1] = matrix.val[1];
        block->field_40.field_0[2] = matrix.val[2];
        for (int i = 0; i < 3; i++) {
            Unk_17b9de0_Rows& rows = block->field_70[i];
            rows.field_0[0][0] = 1.0f;
            rows.field_0[1][0] = 0.0f;
            rows.field_0[0][1] = 0.0f;
            rows.field_0[1][1] = -1.0f;
            rows.field_0[0][2] = 0.0f;
            rows.field_0[1][2] = 0.0f;
            rows.field_0[0][3] = 0.0f;
            rows.field_0[1][3] = 1.0f;
        }
        self->field_188[0] = false;
        self->field_188[1] = false;
        self->field_188[2] = false;
        for (int i = 0; i < 4; i++)
            block->field_d0[i] = 1.0f / 255.0f;
        Unk_179a990(self, block);
    }
    return offset;
}
