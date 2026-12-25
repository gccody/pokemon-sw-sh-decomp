#pragma once
// NEX 4.6.8's stream of bits over a buffer (vtable 0x710244f8c0), as the
// authentication's functions read and write tickets with it.
#include <nn/nex/ByteStream.h>

#include "Unk_1630ba0.h"

// 0x71015c7970: reads that many bits.
void Unk_15c7970(void* stream, void* data, u64 bits);
// 0x71015c7bd0, 0x71015c7bc0: read and write numbers.
void Unk_15c7bd0(void* stream, void* data, u64 size, u64 count);
void Unk_15c7bc0(void* stream, void* data, u64 size, u64 count);
// 0x71015c7c40, 0x71015c7be0: read and write a buffer with its size.
void Unk_15c7c40(void* stream, void* buffer);
void Unk_15c7be0(void* stream, void* buffer);
struct Unk_15c7560;
// 0x71015c7560: goes back to the start.
void Unk_15c7560_set(Unk_15c7560* self);

// A stream over a buffer, its own or the caller's.
struct Unk_244f8c0 : nn::nex::RootObject {
    Unk_244f8c0();
    Unk_244f8c0(void* buffer);
    ~Unk_244f8c0() override;

    // How many bits are left.
    bool Unk_HasMore() const { return field_28 != field_18 * 8 + (7 - field_20); }
    template <class T>
    void Unk_Read(T* value) {
        Unk_15c7bd0(this, value, sizeof(T), 1);
    }
    template <class T>
    void Unk_Write(const T& value) {
        Unk_15c7bc0(this, const_cast<T*>(&value), sizeof(T), 1);
    }

    bool field_8;  // it failed
    nn::nex::Buffer* field_10;
    u64 field_18;  // the byte and the bit it's at
    u32 field_20;
    u64 field_28;  // its size in bits
};
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_244f8c0, 0x30);

// A key, as its vtable's address names it.
struct Unk_244fb08 : nn::nex::Key {
    // 0x71015ce3b0: a copy.
    explicit Unk_244fb08(void* key);
    // 0x71015ce610: room for a key of that many bytes.
    void* Unk_15ce610(size_t size);
};
