// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: the step from one block of a layout file to the next.
#include <types.h>

struct Unk_179d610_Block {
    u32 field_0;
    u32 field_4;
};

struct Unk_179d610_Layout {
    Unk_179d610_Block field_0;
    u8 _8[0xc];
    f32 field_14, field_18;
};
PKMN_OFFSET_ASSERT(Unk_179d610_Layout, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_179d610_Layout, field_18, 0x18);

struct Unk_179d610_Header {
    u8 _0[0x10];
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_179d610_Header, field_10, 0x10);

struct Unk_179d610_Pane {
    u8 _0[0x18];
    Unk_179d610_Pane* field_18;
};
PKMN_OFFSET_ASSERT(Unk_179d610_Pane, field_18, 0x18);

struct Unk_179d610_Self {
    const Unk_179d610_Block* field_0;
    const Unk_179d610_Block* field_8;
    const Unk_179d610_Block* field_10;
    const Unk_179d610_Block* field_18;
    const Unk_179d610_Block* field_20;
    const Unk_179d610_Block* field_28;
    u8 _30[0x18];
    f32 field_48, field_4c;
    u8 _50[0x88];
    Unk_179d610_Pane* field_d8;
    u8 _e0[0x30];
    s32 field_110;
    u8 _114[4];
    const Unk_179d610_Block* field_118;
    const Unk_179d610_Block* field_120;
    s32 field_128, field_12c;
    const Unk_179d610_Block* field_130;
    Unk_179d610_Pane* field_138;
    s32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_179d610_Self, field_140, 0x140);

// A block's kind: four letters
constexpr u32 Unk_Kind(char a, char b, char c, char d) {
    return a | b << 8 | c << 16 | d << 24;
}

inline const Unk_179d610_Block* Unk_Next(const Unk_179d610_Block* block) {
    return reinterpret_cast<const Unk_179d610_Block*>(reinterpret_cast<const u8*>(block) +
                                                      block->field_4);
}

// Takes the block of user data that may follow a block along with it
inline void Unk_User(Unk_179d610_Self* self,
                     const Unk_179d610_Block*& block,
                     s32& index,
                     const Unk_179d610_Header* header) {
    const Unk_179d610_Block* user = nullptr;
    if (index + 1 < header->field_10) {
        const Unk_179d610_Block* next = Unk_Next(block);
        if (next->field_0 == Unk_Kind('u', 's', 'd', '1')) {
            user = next;
            block = next;
            ++index;
        }
    }
    self->field_120 = user;
}

// 0x710179d610: the block noted by its kind, and where the next one is
void Unk_179d610(Unk_179d610_Self* self, const Unk_179d610_Header* header) {
    const Unk_179d610_Block* block = self->field_118;
    self->field_128 = block->field_0;
    s32 index = self->field_110;
    switch (self->field_128) {
        case Unk_Kind('t', 'x', 'l', '1'):
            self->field_0 = block;
            break;
        case Unk_Kind('f', 'n', 'l', '1'):
            self->field_8 = block;
            break;
        case Unk_Kind('c', 't', 'l', '1'):
            self->field_20 = block;
            break;
        case Unk_Kind('m', 'a', 't', '1'):
            self->field_10 = block;
            break;
        case Unk_Kind('l', 'y', 't', '1'): {
            const Unk_179d610_Layout* layout = reinterpret_cast<const Unk_179d610_Layout*>(block);
            self->field_48 = layout->field_14;
            self->field_4c = layout->field_18;
            Unk_User(self, block, index, header);
            break;
        }
        case Unk_Kind('v', 'g', 'l', '1'):
            self->field_28 = block;
            break;
        case Unk_Kind('s', 'p', 'i', '1'):
            self->field_18 = block;
            break;
        case Unk_Kind('p', 'a', 'n', '1'):
            Unk_User(self, block, index, header);
            break;
        case Unk_Kind('p', 'i', 'c', '1'):
            Unk_User(self, block, index, header);
            break;
        case Unk_Kind('t', 'x', 't', '1'):
            Unk_User(self, block, index, header);
            break;
        case Unk_Kind('w', 'n', 'd', '1'):
            Unk_User(self, block, index, header);
            break;
        case Unk_Kind('b', 'n', 'd', '1'):
            Unk_User(self, block, index, header);
            break;
        case Unk_Kind('p', 'r', 't', '1'):
            Unk_User(self, block, index, header);
            break;
        case Unk_Kind('c', 'p', 't', '1'):
            Unk_User(self, block, index, header);
            break;
        case Unk_Kind('c', 'n', 't', '1'):
            Unk_User(self, block, index, header);
            break;
        case Unk_Kind('s', 'c', 'r', '1'):
            Unk_User(self, block, index, header);
            break;
        case Unk_Kind('a', 'l', 'i', '1'):
            Unk_User(self, block, index, header);
            break;
        case Unk_Kind('p', 'a', 's', '1'):
            self->field_d8 = self->field_138;
            break;
        case Unk_Kind('p', 'a', 'e', '1'):
            self->field_138 = self->field_d8;
            self->field_d8 = self->field_138 != nullptr ? self->field_138->field_18 : nullptr;
            break;
        case Unk_Kind('g', 'r', 's', '1'):
            ++self->field_140;
            break;
        case Unk_Kind('g', 'r', 'e', '1'):
            --self->field_140;
            break;
    }
    self->field_12c = index + 1;
    if (self->field_12c < header->field_10)
        self->field_130 = Unk_Next(block);
    else
        self->field_130 = nullptr;
}
