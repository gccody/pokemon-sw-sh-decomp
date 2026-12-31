#pragma once
// The stream that a repeating key scrambles (src/unsorted/Unk_13989d0.cpp keeps a store's file with
// it). Placeholder names: rename once the class is known.
#include <algorithm>
#include <cstring>

#include "unsorted/families/Unk_13471e0.h"

// Bytes, scrambled by a key that repeats (vtable 0x7102433478).
struct Unk_2433478_Key {
    const u8* field_0;
    s64 field_8;
};
class Unk_2433478_Base {
public:
    Unk_2433478_Base(u8* data, s64 size, const Unk_2433478_Key& key)
        : field_8(0), field_10(data, size), field_30(key), field_40(0) {}
    virtual ~Unk_2433478_Base() {}
    virtual bool vf2(void* dst, s64 size, s64 offset) = 0;
    virtual bool vf3(const void* src, s64 size, s64 offset) = 0;
    virtual Unk_24319a8* vf4() = 0;
    virtual Unk_24319a8* vf5() = 0;

    // Writes at where the stream is, when there's room.
    bool Unk_Write(const void* src, s64 size) {
        if (vf5()->vf3(size, field_8))
            return vf3(src, size, 0);
        return false;
    }

    // Reads from where the stream is, when there's enough left.
    bool Unk_Read(void* dst, s64 size) {
        if (vf5()->vf2(size, field_8))
            return vf2(dst, size, 0);
        return false;
    }

    // XORs bytes with the key's, from the one for `offset` on.
    void Unk_Apply(u8* data, s64 size, s64 offset) {
        if (size > 0) {
            const s64 length = field_30.field_8;
            const u8* key = field_30.field_0;
            if (length != 0 && key != nullptr) {
                const s64 first = (field_8 + offset - field_40) % length;
                for (s64 i = 0; i < size; i++)
                    data[i] ^= key[(i + first) % length];
            }
        }
    }
    // Reads and writes in pieces, `offset` bytes after where the stream is.
    bool Unk_ReadPieces(void* dst, s64 size, s64 offset) {
        u8 piece[0x400] = {};
        bool ok = true;
        for (s64 done = 0; done < size;) {
            const s64 n = std::min<s64>(size - done, sizeof(piece));
            const s64 at = done + offset;
            ok &= vf5()->Unk_Read(piece, n, field_8 + at);
            Unk_Apply(piece, n, at);
            std::memcpy(static_cast<u8*>(dst) + done, piece, n);
            done += n;
        }
        return ok;
    }
    bool Unk_WritePieces(const void* src, s64 size, s64 offset) {
        u8 piece[0x400] = {};
        bool ok = true;
        for (s64 done = 0; done < size;) {
            const s64 n = std::min<s64>(size - done, sizeof(piece));
            std::memcpy(piece, static_cast<const u8*>(src) + done, n);
            const s64 at = done + offset;
            Unk_Apply(piece, n, at);
            ok &= vf4()->Unk_Write(piece, n, field_8 + at);
            done += n;
        }
        return ok;
    }

    s64 field_8;
    Unk_24319a8 field_10;
    Unk_2433478_Key field_30;
    s64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_2433478_Base, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2433478_Base, field_40, 0x40);
class Unk_2433478 : public Unk_2433478_Base {
public:
    Unk_2433478(u8* data, s64 size, const Unk_2433478_Key& key)
        : Unk_2433478_Base(data, size, key) {}
    bool vf2(void* dst, s64 size, s64 offset) override;
    bool vf3(const void* src, s64 size, s64 offset) override;
    Unk_24319a8* vf4() override;
    Unk_24319a8* vf5() override;
};
PKMN_SIZE_ASSERT(Unk_2433478, 0x48);

// The same, which a generator's words scramble too, from where it starts on.
class Unk_24334e8_Base : public Unk_2433478_Base {
public:
    Unk_24334e8_Base(const Unk_2433478_Base& stream, const Unk_2431980& generator)
        : Unk_2433478_Base(stream), field_48(generator), field_60(stream.field_8) {}

    Unk_2431980 field_48;
    s64 field_60;  // where the generator's words start
};
PKMN_OFFSET_ASSERT(Unk_24334e8_Base, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24334e8_Base, field_60, 0x60);

// vtable 0x71024334e8.
class Unk_24334e8 : public Unk_24334e8_Base {
public:
    Unk_24334e8(const Unk_2433478_Base& stream, const Unk_2431980& generator)
        : Unk_24334e8_Base(stream, generator) {}
    Unk_24334e8(const Unk_2433478_Base& stream, const u32& key)
        : Unk_24334e8(stream, Unk_2431980(key)) {}
    ~Unk_24334e8() override {}
    bool vf2(void* dst, s64 size, s64 offset) override;
    bool vf3(const void* src, s64 size, s64 offset) override;
    Unk_24319a8* vf4() override;
    Unk_24319a8* vf5() override;
};
PKMN_SIZE_ASSERT(Unk_24334e8, 0x68);
