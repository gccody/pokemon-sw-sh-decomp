// Scope: common
// Reading a text of a file of texts. Placeholder names.
#include <string.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"

// Where a text is in its language's block, how long it is, and its flags.
struct Unk_67d080_Entry {
    u32 field_0;
    u16 field_4;
    u16 field_6;
};
PKMN_SIZE_ASSERT(Unk_67d080_Entry, 0x8);

// A language's block: its size, then an entry for each text.
struct Unk_67d080_Block {
    u32 field_0;
    Unk_67d080_Entry field_4[1];
};
PKMN_OFFSET_ASSERT(Unk_67d080_Block, field_4, 0x4);

// The file's header: how many languages and texts it has, and where each
// language's block is.
struct Unk_67d080_HeaderStart {
    u16 field_0;
    u16 field_2;
    u32 field_4;  // the size of a block's memory
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_67d080_HeaderStart, 0xc);
struct Unk_67d080_Header : Unk_67d080_HeaderStart {
    u32 field_c[1];
};
PKMN_OFFSET_ASSERT(Unk_67d080_Header, field_c, 0xc);

// vtable 0x710236d638.
class Unk_236d638 : public Unk_236d3d8 {};

class Unk_23a0ed0 : public Unk_239a4c0 {
public:
    // A file of texts already in memory: it isn't freed.
    explicit Unk_23a0ed0(void* file);
    ~Unk_23a0ed0() override;

    // Whether a language's block is kept (otherwise each text is read from the
    // file when it's asked for).
    u32 field_54;
    Unk_23f4660_Name field_58;
    u32 field_88;  // the language
    Unk_67d080_Header* field_90;
    Unk_67d080_Block* field_98;
    Unk_67d080_Entry field_a0;
    u8 _a8[0x8];
    Unk_236d638 field_b0;
    bool field_1c0;  // whether the blocks are read from the file

    void Unk_SetLanguage(u8 language);
    void Unk_67ca70(const Unk_23f4660_Name& name);
    // Reads the language's block.
    void Unk_ReadBlock();
};
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_1c0, 0x1c0);

// The language the texts are in.
extern u32 Unk_2778940;

// 0x71005e5560: a name's assignment.
void Unk_5e5560(void* self, void* other);
void Unk_67bfa0(void* buffer);
void Unk_67d280(void* self, const u16* text, s32 length, u16 key, void* buffer);

// 0x710067cbd0
Unk_23a0ed0::Unk_23a0ed0(void* file) : field_54(1), field_1c0(false) {
    Unk_67d080_Header* header = static_cast<Unk_67d080_Header*>(file);
    field_90 = header;
    field_58.Reset();
    field_58 = Unk_23f4660_Name();
    field_88 = Unk_2778940 < header->field_0 ? Unk_2778940 : 0;
    field_a0 = {};
    field_98 = reinterpret_cast<Unk_67d080_Block*>(header->field_c[field_88] +
                                                   reinterpret_cast<u64>(header));
}

void Unk_67ceb0(Unk_23a0ed0* self, const Unk_23f4660_Name& name, u64 offset, void* out, u64 size);

inline void Unk_23a0ed0::Unk_ReadBlock() {
    const u32 offset = field_90->field_c[field_88];
    if (field_1c0) {
        Unk_67ceb0(this, field_58, offset, field_98, 4);
        Unk_67ceb0(this, field_58, offset, field_98, field_98->field_0);
    } else {
        field_98 = reinterpret_cast<Unk_67d080_Block*>(offset + reinterpret_cast<u64>(field_90));
    }
}

// A copy of the header of the file `name` names.
static inline Unk_67d080_Header* Unk_ReadHeader(Unk_23a0ed0* self, const Unk_23f4660_Name& name) {
    Unk_67d080_HeaderStart start;
    Unk_67ceb0(self, name, 0, &start, sizeof(start));
    const u64 size = start.field_0 * sizeof(u32);
    Unk_67d080_Header* header =
        static_cast<Unk_67d080_Header*>(self->field_8->vf2(size + sizeof(start), 8));
    if (header != nullptr) {
        static_cast<Unk_67d080_HeaderStart&>(*header) = start;
        Unk_67ceb0(self, name, sizeof(start), header->field_c, header->field_0 * sizeof(u32));
    }
    return header;
}

// Reads the header of the file `name` names, and the language's block.
// 0x710067ca70
void Unk_23a0ed0::Unk_67ca70(const Unk_23f4660_Name& name) {
    field_a0 = {};
    field_90 = Unk_ReadHeader(this, name);
    Unk_5e5560(&field_58, const_cast<Unk_23f4660_Name*>(&name));
    const u16 count = field_90->field_0;
    field_88 = Unk_2778940 < count ? Unk_2778940 : 0;
    if (field_54 != 0) {
        field_98 = static_cast<Unk_67d080_Block*>(field_8->vf2(field_90->field_4, 8));
        Unk_ReadBlock();
    } else {
        field_98 = nullptr;
    }
}

// Copies `size` bytes at `offset` of the file `name` names.
// 0x710067ceb0
void Unk_67ceb0(Unk_23a0ed0* self, const Unk_23f4660_Name& name, u64 offset, void* out, u64 size) {
    Unk_236d618 holder{};
    Unk_5dd790_Load(holder, name, self->field_8);
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(holder);
    if (file->field_180 != 0)
        memcpy(out, static_cast<const u8*>(file->field_190) + offset, size);
}

inline void Unk_23a0ed0::Unk_SetLanguage(u8 language) {
    if (field_88 == language)
        return;
    field_88 = language;
    if (field_54 != 0) {
        const u32 offset = field_90->field_c[language];
        if (field_1c0) {
            Unk_67ceb0(this, field_58, offset, field_98, 4);
            Unk_67ceb0(this, field_58, offset, field_98, field_98->field_0);
        } else {
            field_98 =
                reinterpret_cast<Unk_67d080_Block*>(offset + reinterpret_cast<u64>(field_90));
        }
    }
}

static inline const Unk_67d080_Entry* Unk_67d080_GetEntry(Unk_23a0ed0* self, u32 index) {
    if (self->field_54 != 0)
        return &self->field_98->field_4[index];
    const u32 offset = self->field_90->field_c[self->field_88] + (index * 8 + 4);
    Unk_67ceb0(self, self->field_58, offset, &self->field_a0, 8);
    return &self->field_a0;
}

// 0x710067d080
u16 Unk_67d080(Unk_23a0ed0* self, u32 index, Unk_239a418* text) {
    if (self->field_90->field_2 <= index) {
        Unk_67bfa0(text);
        return 0;
    }
    self->Unk_SetLanguage(Unk_2778940 < self->field_90->field_0 ? Unk_2778940 : 0);
    const Unk_67d080_Entry* entry = Unk_67d080_GetEntry(self, index);
    if (self->field_54 != 0) {
        Unk_67d280(self,
                   reinterpret_cast<const u16*>(reinterpret_cast<const u8*>(self->field_98) +
                                                entry->field_0),
                   entry->field_4, index, text);
    } else {
        const u64 size = self->field_a0.field_4 * sizeof(u16);
        if (void* buffer = self->field_8->vf2(size, 8)) {
            Unk_67ceb0(self, self->field_58,
                       self->field_90->field_c[self->field_88] + self->field_a0.field_0, buffer,
                       size);
            Unk_67d280(self, static_cast<const u16*>(buffer), self->field_a0.field_4, index, text);
            self->field_8->vf3(reinterpret_cast<u64>(buffer), size, 8);
        }
    }
    return entry->field_6;
}
