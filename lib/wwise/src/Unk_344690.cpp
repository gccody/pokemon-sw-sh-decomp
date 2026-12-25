// Scope: common
// A bank's header: read, unscrambled with the key and its version checked.
// Placeholder names (lib/wwise/README.md).
#include <stdio.h>

#include <types.h>

struct Unk_34e250_Reader;
u32 Unk_34e590(Unk_34e250_Reader* reader, void* to, u32 size);
u32 Unk_34de90(void* reader, u32 size, void* skipped);

// A chunk's tag and size.
struct Unk_344690_Chunk {
    u32 field_0;
    u32 field_4;
};

struct Unk_344690_Header {
    u32 field_0;  // the version
    u32 field_4;
    u32 field_8;
    u16 field_c;
    u16 field_e;
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_344690_Header, 0x14);

// What the headers are scrambled with, if anything.
extern Unk_344690_Header Unk_24bca68;

struct Unk_344690_Self {
    u32 Unk_344690(Unk_344690_Header* header, bool* older);

    Unk_34e250_Reader* Reader() { return reinterpret_cast<Unk_34e250_Reader*>(field_8); }

    u8 _0[0x8];
    u8 field_8[0x8];
};

// NON_MATCHING: the operands of the last exclusive or are the other way round.
// 0x7100344690
u32 Unk_344690_Self::Unk_344690(Unk_344690_Header* header, bool* older) {
    *older = false;
    Unk_344690_Chunk chunk;
    u32 result = Unk_34e590(Reader(), &chunk, sizeof(chunk));
    if (result != 1 || chunk.field_0 != 0x44484b42)  // "BKHD"
        return 7;
    result = Unk_34e590(Reader(), header, sizeof(*header));
    if (result == 1 && Unk_24bca68.field_0 != 0) {
        header->field_0 ^= Unk_24bca68.field_0;
        header->field_4 ^= Unk_24bca68.field_4;
        header->field_8 ^= Unk_24bca68.field_8;
                header->field_e ^= Unk_24bca68.field_e;
    }
    const u32 left = chunk.field_4 - sizeof(*header);
    if (result == 1 && left != 0) {
        u32 skipped = 0;
        result = Unk_34de90(Reader(), left, &skipped);
        if (result == 1 && skipped != left)
            return 0x38;
    }
    if (result != 1)
        return result;
    const u32 version = header->field_0;
    char message[0x104];
    if (version < 0x80) {
        if (version >= 0x76) {
            *older = true;
            return 1;
        }
        snprintf(message, sizeof(message), "Load bank failed : incompatible bank version. Bank was generated with %s "
                 "version of Wwise. The Bank version is %d and the current SDK version is %d", "an older", version, 0x80);
    } else {
        if (version == 0x80)
            return 1;
        snprintf(message, sizeof(message), "Load bank failed : incompatible bank version. Bank was generated with %s "
                 "version of Wwise. The Bank version is %d and the current SDK version is %d", "a newer", version, 0x80);
    }
    return 0x40;
}
