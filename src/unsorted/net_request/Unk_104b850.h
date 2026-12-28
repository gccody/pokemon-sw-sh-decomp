#pragma once
// Fixed-size messages, each behind an interface with two implementations: one
// that keeps its own copy of the bytes and one that points at someone else's
// (the shape of gflnet3's sync ping data, src/gflnet3/src/p2p/sync/ping/
// Unk_6c2200.h). The outer message (0x163 bytes) starts with a tag byte that
// says which of two inner messages follows it: 0 for one of 0xff bytes, 1 for
// one of 0x136 bytes. Placeholder names, after the vtables: rename once the
// classes are known.
#include <types.h>

#include "gflnet3/src/p2p/sync/ping/Unk_6c2200.h"

// The optional value each message carries. Copied as 8 bytes.
struct Unk_240b178_Value {
    u32 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_240b178_Value, 0x8);

using Unk_240b178_OptionalValue = Unk_6c2200_Optional<Unk_240b178_Value>;
PKMN_SIZE_ASSERT(Unk_240b178_OptionalValue, 0xc);

// Where a message is written (its bytes cleared by the message first): its
// bytes, and a bit per field, set when the field is written, in a bitmap of
// `N` bytes of its own.
template <u64 N>
struct Unk_104b850_Context {
    Unk_104b850_Context(u8* data, u64 size)
        : m_data(data), m_size(size), m_own{}, m_written(m_own), m_index(0) {}
    // A part of another one: the bits go where the whole's go.
    Unk_104b850_Context(u8* data, u64 size, u8* written, u64 index)
        : m_data(data), m_size(size), m_own{}, m_written(written), m_index(index) {}

    void Mark(u64 index) {
        u64 bit = m_index + index;
        m_written[bit / 8] |= 1 << (bit % 8);
    }

    // Whether there are bytes, and enough of them. Both are looked at in any case: that
    // gives the original's order of what follows.
    bool Fits(u64 offset, u64 size) const {
        const bool has = m_data != nullptr;
        const bool enough = (offset + size) * 8 <= m_size * 8;
        return has && enough;
    }

    // The bytes [offset, offset + size), marked written, if they fit.
    u8* Bytes(u64 offset, u64 size, u64 index) {
        if (m_data != nullptr && (offset + size) * 8 <= m_size * 8) {
            Mark(index);
            return m_data + offset;
        }
        return nullptr;
    }

    // The part [offset, offset + size), if it fits.
    Unk_6c2200_Optional<Unk_104b850_Context> Part(u64 offset, u64 size) {
        if (Fits(offset, size))
            return Unk_104b850_Context(m_data + offset, size, m_written, m_index);
        return {};
    }

    // Writes a byte at the offset and marks it written, if there are bytes.
    void Write(u64 offset, u8 value, u64 index) {
        if (m_data != nullptr) {
            m_data[offset] = value;
            Mark(index);
        }
    }

    u8* m_data;
    u64 m_size;
    u8 m_own[N];
    u8* m_written;
    u64 m_index;
};
PKMN_OFFSET_ASSERT(Unk_104b850_Context<1>, m_written, 0x18);
PKMN_OFFSET_ASSERT(Unk_104b850_Context<11>, m_written, 0x20);

// The outer message's interface: the bytes (slot 2) and the value (slot 3).
class Unk_240b178_Base {
public:
    virtual ~Unk_240b178_Base() {}
    virtual const u8* vf2() const = 0;
    virtual Unk_240b178_OptionalValue vf3() const = 0;
};

// The outer message, its own copy (vtable 0x710240b188).
class Unk_240b178 : public Unk_240b178_Base {
public:
    Unk_240b178() : field_8() {}
    ~Unk_240b178() override {}
    const u8* vf2() const override { return field_8; }
    Unk_240b178_OptionalValue vf3() const override;

    u8 field_8[0x163];
    Unk_240b178_OptionalValue field_16c;
};
PKMN_OFFSET_ASSERT(Unk_240b178, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240b178, field_16c, 0x16c);
PKMN_SIZE_ASSERT(Unk_240b178, 0x178);

// The outer message, pointing at the bytes (vtable 0x710240b1b8).
// claims Unk_240b1a8
class Unk_240b1a8 : public Unk_240b178_Base {
public:
    Unk_240b1a8(const u8* data, const Unk_240b178_OptionalValue& value);
    ~Unk_240b1a8() override {}
    const u8* vf2() const override;
    Unk_240b178_OptionalValue vf3() const override;

    const u8* field_8;
    Unk_240b178_OptionalValue field_10;
};
PKMN_OFFSET_ASSERT(Unk_240b1a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240b1a8, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_240b1a8, 0x20);

// The inner message of tag 0, its own copy (vtable 0x710240ca88).
class Unk_240ca78 : public Unk_240b178_Base {
public:
    ~Unk_240ca78() override {}
    const u8* vf2() const override;
    Unk_240b178_OptionalValue vf3() const override;

    u8 field_8[0xff];
    Unk_240b178_OptionalValue field_108;
};
PKMN_OFFSET_ASSERT(Unk_240ca78, field_108, 0x108);

// The inner message of tag 0, pointing at the bytes (vtable 0x710240cab8).
class Unk_240caa8 : public Unk_240b178_Base {
public:
    Unk_240caa8(const u8* data, const Unk_240b178_OptionalValue& value);
    ~Unk_240caa8() override {}
    const u8* vf2() const override;
    Unk_240b178_OptionalValue vf3() const override;

    const u8* field_8;
    Unk_240b178_OptionalValue field_10;
};
PKMN_OFFSET_ASSERT(Unk_240caa8, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_240caa8, 0x20);

// The inner message of tag 1, its own copy (vtable 0x710240b088).
class Unk_240b078 : public Unk_240b178_Base {
public:
    Unk_240b078() : field_8() {}
    ~Unk_240b078() override {}
    const u8* vf2() const override;
    Unk_240b178_OptionalValue vf3() const override;

    u8 field_8[0x136];
    Unk_240b178_OptionalValue field_140;
};
PKMN_OFFSET_ASSERT(Unk_240b078, field_140, 0x140);

// The inner message of tag 1, pointing at the bytes (vtable 0x710240b0b8).
class Unk_240b0a8 : public Unk_240b178_Base {
public:
    Unk_240b0a8(const u8* data, const Unk_240b178_OptionalValue& value);
    ~Unk_240b0a8() override {}
    const u8* vf2() const override;
    Unk_240b178_OptionalValue vf3() const override;

    const u8* field_8;
    Unk_240b178_OptionalValue field_10;
};
PKMN_OFFSET_ASSERT(Unk_240b0a8, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_240b0a8, 0x20);

// The data the tag 1 message is made from (src/unsorted/net_request/
// Unk_104b2f0.cpp): its chunk `index` (0x710104af20), and writing an inner
// message into a context (0x710104adb0).
class Unk_104a100;
Unk_6c2200_Optional<Unk_240b078> Unk_104af20(const Unk_104a100& buffer, u64 index);
void Unk_104adb0(const Unk_240b078& message, Unk_104b850_Context<1>* context);

// What the tag 0 message is made from (0x710106c9a0), and writing it
// (0x710106c6c0).
struct Unk_106c9a0_Source;
Unk_6c2200_Optional<Unk_240ca78> Unk_106c9a0(const Unk_106c9a0_Source& source, const u8& arg);
void Unk_106c6c0(const Unk_240ca78& message, Unk_104b850_Context<11>* context);

// The outer message of tag 0 or 1, made from what the inner one is made from.
Unk_6c2200_Optional<Unk_240b178> Unk_104ba50(const Unk_106c9a0_Source& source, u8 arg);
Unk_6c2200_Optional<Unk_240b178> Unk_104bc30(const Unk_104a100& buffer, u64 index);

// The inner message of a received outer one, if its tag is 0 or 1.
Unk_6c2200_Optional<Unk_240caa8> Unk_104b850(const Unk_240b178_Base& message);
Unk_6c2200_Optional<Unk_240b0a8> Unk_104b950(const Unk_240b178_Base& message);
