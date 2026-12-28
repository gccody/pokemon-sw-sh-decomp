// Scope: common
// A block of gflib3's TLSF pool (src/gflib3/Unk_65f110.h): its size and flags in
// front of what's handed out, and its whole size behind it. Placeholder names:
// rename once the class is known.
#include <new>

#include <types.h>

struct Unk_65dc10_Block {
    Unk_65dc10_Block(u64 size, bool first, bool last);

    static u8 Unk_Flags(bool first, bool last) {
        u8 flags = first ? 2 : 0;
        return last ? flags | 4 : flags;
    }
    // Where the whole size is.
    static u64 Unk_EndOf(u64 size) { return size > 0x10 ? size + 0x10 : 0x20; }
    // What a block of `size` bytes takes with what's in front and behind.
    static u64 Unk_WholeOf(u64 size) { return size > 0x10 ? size + 0x18 : 0x28; }
    static u64 Unk_SizeOf(u64 whole) { return whole > 0x28 ? whole - 0x18 : 0x10; }
    u64 Unk_Whole() const { return Unk_WholeOf(field_0); }

    // The block behind this one, or this one when it's the last.
    Unk_65dc10_Block* Unk_Next() {
        if (field_c & 4)
            return this;
        return reinterpret_cast<Unk_65dc10_Block*>(reinterpret_cast<u8*>(this) + Unk_Whole());
    }
    // The block in front of this one, or this one when it's the first.
    Unk_65dc10_Block* Unk_Previous() {
        if (field_c & 2)
            return this;
        return reinterpret_cast<Unk_65dc10_Block*>(reinterpret_cast<u64>(this) -
                                                   reinterpret_cast<u64*>(this)[-1]);
    }

    // Takes in the block behind it, which is returned.
    Unk_65dc10_Block* Unk_65ddb0();
    // Keeps `size` bytes: the rest is a block of its own, which is returned.
    Unk_65dc10_Block* Unk_65dea0(u64 size);

    u64 field_0;  // the size
    s32 field_8 = -1;
    u8 field_c = 0;
    u8 field_d = 0;
    u8 field_e = 3;
    u8 field_f = 0;
    Unk_65dc10_Block* field_10 = nullptr;  // the links of a free block
    Unk_65dc10_Block* field_18 = nullptr;
};
PKMN_OFFSET_ASSERT(Unk_65dc10_Block, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_65dc10_Block, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_65dc10_Block, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_65dc10_Block, 0x20);

// 0x710065dc10
Unk_65dc10_Block::Unk_65dc10_Block(u64 size, bool first, bool last) {
    field_0 = size;
    field_c = Unk_Flags(first, last);
    u64* end = reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + Unk_EndOf(size));
    *end = Unk_WholeOf(size);
}

// 0x710065ddb0
Unk_65dc10_Block* Unk_65dc10_Block::Unk_65ddb0() {
    Unk_65dc10_Block* next = Unk_Next();
    const u64 whole = Unk_Whole() + next->Unk_Whole();
    const u64 size = whole - (whole > 0x10 ? 0x18 : 0x28);
    const bool first = Unk_Previous() == this;
    const bool last = next->Unk_Next() == next;
    new (this) Unk_65dc10_Block(size, first, last);
    return next;
}

// 0x710065dea0
Unk_65dc10_Block* Unk_65dc10_Block::Unk_65dea0(u64 size) {
    const u64 rest = Unk_Whole() - Unk_WholeOf(size);
    Unk_65dc10_Block* next = Unk_Next();
    const bool first = Unk_Previous() == this;
    const bool last = next == this;
    new (this) Unk_65dc10_Block(size, first, false);
    const u64 restSize = Unk_SizeOf(rest);
    Unk_65dc10_Block* second = Unk_Next();
    new (second) Unk_65dc10_Block(restSize, false, last);
    return second;
}
