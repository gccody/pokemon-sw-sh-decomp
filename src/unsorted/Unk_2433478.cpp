// Scope: common
//
// Reads and writes of the stream that a repeating key scrambles (Unk_2433478, slots 2 and 3), and
// of the one that a generator's words scramble too (vtable 0x71024334e8), as Unk_2431940's
// (src/unsorted/families/Unk_13471e0.h) do. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_2433478.h"

// 0x710139a930
bool Unk_139a930(void* a0, u64 dst, u64 size, u64 offset) {
    return static_cast<Unk_2433478_Base*>(a0)->Unk_ReadPieces(reinterpret_cast<void*>(dst), size,
                                                              offset);
}

// 0x710139ab30
bool Unk_139ab30(void* a0, u64 src, u64 size, u64 offset) {
    return static_cast<Unk_2433478_Base*>(a0)->Unk_WritePieces(reinterpret_cast<const void*>(src),
                                                               size, offset);
}

class Unk_24334e8 : public Unk_2433478_Base {
public:
    ~Unk_24334e8() override;
    bool vf2(void* dst, s64 size, s64 offset) override;
    bool vf3(const void* src, s64 size, s64 offset) override;
    Unk_24319a8* vf4() override;
    Unk_24319a8* vf5() override;

    Unk_2431980 field_48;
    s64 field_60;  // where the generator's words start
};
PKMN_OFFSET_ASSERT(Unk_24334e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24334e8, field_60, 0x60);

// 0x710139c830
bool Unk_24334e8::vf2(void* dst, s64 size, s64 offset) {
    u64 start = field_8 - field_60 + offset;
    u64 end = start + size;
    u64 words = end / 4 + (end % 4 != 0);
    u32 buffer[10] = {};
    bool ok = true;
    u64 word = start / 4;
    for (s64 done = 0; done < size;) {
        const u32 skip = (start + done) & 3;
        const s64 n = std::min<s64>(sizeof(buffer) - skip, size - done);
        u8* p = reinterpret_cast<u8*>(buffer) + skip;
        ok &= Unk_ReadPieces(p, n, done + offset);
        u32* const last = buffer + 10;
        for (u32* w = buffer; w != last; w++) {
            *w ^= field_48.Unk_Word(word++);
            if (word >= words)
                break;
        }
        std::memcpy(static_cast<u8*>(dst) + done, p, n);
        done += n;
    }
    return ok;
}

// 0x710139cbb0
bool Unk_24334e8::vf3(const void* src, s64 size, s64 offset) {
    u64 start = field_8 - field_60 + offset;
    u64 end = start + size;
    u64 words = end / 4 + (end % 4 != 0);
    u32 buffer[10] = {};
    bool ok = true;
    u64 word = start / 4;
    for (s64 done = 0; done < size;) {
        const u32 skip = (start + done) & 3;
        std::memset(buffer, 0, sizeof(buffer));
        const s64 n = std::min<s64>(sizeof(buffer) - skip, size - done);
        u8* p = reinterpret_cast<u8*>(buffer) + skip;
        std::memcpy(p, static_cast<const u8*>(src) + done, n);
        u32* const last = buffer + 10;
        for (u32* w = buffer; w != last; w++) {
            *w ^= field_48.Unk_Word(word++);
            if (word >= words)
                break;
        }
        ok &= Unk_WritePieces(p, n, done + offset);
        done += n;
    }
    return ok;
}
