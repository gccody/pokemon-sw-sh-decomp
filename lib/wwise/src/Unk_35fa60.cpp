// Scope: common
// The header of a RIFF file: where its format, its samples, its loop, its
// markers and the tables that a codec adds are. Placeholder names.
#include "types.h"

// A table of markers.
struct Unk_3690b0_T {
    // What an item is known by: an ID and a position.
    struct Head {
        u32 field_0;
        u32 field_4;
    };
    struct Item {
        Head field_0;
        char* field_8;  // its label
    };

    u32 field_0;
    Item* field_8;
};
u32 Unk_3690b0(Unk_3690b0_T* self, u32 count);
u32 Unk_3691b0(Unk_3690b0_T* self, u32 index, const char* string, u32 length);

namespace {

constexpr u32 Unk_Tag(char a, char b, char c, char d) {
    return static_cast<u32>(a) | static_cast<u32>(b) << 8 | static_cast<u32>(c) << 16 |
           static_cast<u32>(d) << 24;
}

// What a chunk of the file starts with.
struct Unk_35fa60_Chunk {
    u32 field_0;  // tag
    u32 field_4;  // size
};

// What the file starts with, and a chunk with a list of others.
struct Unk_35fa60_List {
    Unk_35fa60_Chunk field_0;
    u32 field_8;  // what's in it
};
PKMN_SIZE_ASSERT(Unk_35fa60_List, 0xc);

// Which speakers a sound has channels for.
struct Unk_35fa60_Channels {
    u32 field_0_0 : 8;   // number of channels
    u32 field_0_8 : 4;   // type
    u32 field_0_12 : 20;  // mask of speakers

    void SetMask(u32 mask) {
        field_0_0 = Count(mask);
        field_0_8 = 1;
        field_0_12 = mask;
    }

    static u32 Count(u32 bits) { return __builtin_popcount(bits); }
};
PKMN_SIZE_ASSERT(Unk_35fa60_Channels, 4);

struct Unk_35fa60_Format {
    u16 field_0;
    u16 field_2;  // number of channels
    u8 _4[0x10];
    union {
        u32 field_14;  // mask of speakers in older files
        Unk_35fa60_Channels field_14_channels;
    };
};
PKMN_OFFSET_ASSERT(Unk_35fa60_Format, field_14, 0x14);

struct Unk_35fa60_Loop {
    u32 field_0;
    u32 field_4;
    u32 field_8;  // start
    u32 field_c;  // end
};

struct Unk_35fa60_Sampler {
    u8 _0[0x1c];
    u32 field_1c;  // number of loops
    u32 field_20;  // size of what's before the loops
};
PKMN_SIZE_ASSERT(Unk_35fa60_Sampler, 0x24);

struct Unk_35fa60_Cue {
    u32 field_0;  // ID
    u32 field_4;  // position
    u8 _8[0x10];
};
PKMN_SIZE_ASSERT(Unk_35fa60_Cue, 0x18);

// Which chunks have been seen.
enum {
    Unk_FoundFormat = 1,
    Unk_FoundCues = 4,
    Unk_FoundSampler = 8,
    Unk_FoundSeek = 0x10,
};

// Where a chunk is.
struct Unk_35fa60_Part {
    u32 field_0;  // size
    void* field_8;
};

}  // namespace

// 0x710035fa60
u32 Unk_35fa60(void* data, u32 size, void* format_, void* markers_, void* loopStart, void* loopEnd,
               void* dataSize, void* dataOffset, void* extra_, void* seek_, bool keepChannels) {
    Unk_35fa60_Part* format = static_cast<Unk_35fa60_Part*>(format_);
    Unk_3690b0_T* markers = static_cast<Unk_3690b0_T*>(markers_);
    Unk_35fa60_Part* extra = static_cast<Unk_35fa60_Part*>(extra_);
    Unk_35fa60_Part* seek = static_cast<Unk_35fa60_Part*>(seek_);
    if (data == nullptr || size == 0)
        return 0x1f;
    *static_cast<u32*>(loopStart) = 0;
    *static_cast<u32*>(loopEnd) = 0;
    u8* at = static_cast<u8*>(data) + sizeof(Unk_35fa60_List);
    u8* end = static_cast<u8*>(data) + size;
    if (size < sizeof(Unk_35fa60_List))
        return 7;
    const Unk_35fa60_List* file = static_cast<const Unk_35fa60_List*>(data);
    if (file->field_0.field_0 != Unk_Tag('R', 'I', 'F', 'F'))
        return 7;
    if (file->field_8 != Unk_Tag('W', 'A', 'V', 'E') &&
        file->field_8 != Unk_Tag('X', 'W', 'M', 'A'))
        return 7;

    u8 found = 0;
    for (s64 left = end - at; static_cast<u32>(left) >= sizeof(Unk_35fa60_Chunk);
         left = end - at) {
        const Unk_35fa60_Chunk* chunk = reinterpret_cast<const Unk_35fa60_Chunk*>(at);
        u32 tag = chunk->field_0;
        u32 length = chunk->field_4;
        if (tag != Unk_Tag('d', 'a', 't', 'a') &&
            static_cast<u32>(left) - static_cast<u32>(sizeof(Unk_35fa60_Chunk)) < length)
            return 8;
        u8* body = at + sizeof(Unk_35fa60_Chunk);
        switch (tag) {
        case Unk_Tag('L', 'I', 'S', 'T'):
            at += sizeof(Unk_35fa60_List);
            continue;
        case Unk_Tag('f', 'm', 't', ' '):
            if (!(found & Unk_FoundFormat)) {
                format->field_8 = body;
                format->field_0 = length;
                if (!keepChannels) {
                    Unk_35fa60_Format* wave = reinterpret_cast<Unk_35fa60_Format*>(body);
                    if (wave->field_14_channels.field_0_8 > 2 ||
                        wave->field_14_channels.field_0_0 != wave->field_2)
                        wave->field_14_channels.SetMask(wave->field_14);
                }
                found |= Unk_FoundFormat;
            }
            break;
        case Unk_Tag('a', 'k', 'd', ' '):
            if (extra != nullptr) {
                extra->field_0 = length;
                extra->field_8 = body;
            }
            break;
        case Unk_Tag('s', 'e', 'e', 'k'):
            if (seek != nullptr) {
                seek->field_8 = body;
                seek->field_0 = length;
                found |= Unk_FoundSeek;
            }
            break;
        case Unk_Tag('d', 'a', 't', 'a'):
            if (!(found & Unk_FoundFormat))
                return 7;
            *static_cast<u32*>(dataSize) = length;
            *static_cast<u32*>(dataOffset) = static_cast<u32>(body - static_cast<u8*>(data));
            return 1;
        case Unk_Tag('c', 'u', 'e', ' '):
            if (!(found & Unk_FoundFormat))
                return 7;
            if (markers != nullptr && !(found & Unk_FoundCues)) {
                u32 count = *reinterpret_cast<u32*>(body);
                if (count != 0) {
                    u32 result = Unk_3690b0(markers, count);
                    if (result != 1)
                        return result;
                    const Unk_35fa60_Cue* cue =
                        reinterpret_cast<const Unk_35fa60_Cue*>(body + sizeof(u32));
                    for (u32 i = 0; i < markers->field_0; i++, cue++) {
                        u32 id = cue->field_0;
                        u32 position = cue->field_4;
                        markers->field_8[i].field_0.field_0 = id;
                        markers->field_8[i].field_0.field_4 = position;
                        markers->field_8[i].field_8 = nullptr;
                    }
                }
                found |= Unk_FoundCues;
            }
            break;
        case Unk_Tag('l', 'a', 'b', 'l'):
            if (markers != nullptr && (found & Unk_FoundCues)) {
                u32 id = *reinterpret_cast<u32*>(body);
                for (u32 i = 0; i < markers->field_0; i++) {
                    if (markers->field_8[i].field_0.field_0 == id) {
                        Unk_3691b0(markers, i, reinterpret_cast<const char*>(body + sizeof(u32)),
                                   length - sizeof(u32));
                        break;
                    }
                }
            }
            break;
        case Unk_Tag('s', 'm', 'p', 'l'): {
            const Unk_35fa60_Sampler* sampler = reinterpret_cast<const Unk_35fa60_Sampler*>(body);
            if (sampler->field_1c != 0) {
                const Unk_35fa60_Loop* loop = reinterpret_cast<const Unk_35fa60_Loop*>(
                    body + sizeof(Unk_35fa60_Sampler) + sampler->field_20);
                *static_cast<u32*>(loopStart) = loop->field_8;
                *static_cast<u32*>(loopEnd) = loop->field_c;
            }
            found |= Unk_FoundSampler;
            break;
        }
        }
        at = body + length;
        // A chunk of an odd size has a byte of padding, but not in every file.
        if ((length & 1) && *at == 0) {
            at++;
            if (at > end)
                return 7;
        }
    }
    return 8;
}
