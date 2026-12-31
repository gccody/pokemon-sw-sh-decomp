#pragma once
// Unk_2398c40 (vtable 0x7102398c40): one of gflib3's objects that keep their
// count themselves (Unk_239a4c0, src/gflib3/Unk_239a4c0.h), made from a
// flatbuffers table, with a name (the table's field 6), what the table's
// field 8 makes (+0x88) and a motion object it owns (+0x1b0, 0x150 bytes).
// Its destructor (0x71005b5150, D0 0x71005b51d0 and their thunks) is defined
// elsewhere. Placeholder names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_23f4660.h"

// What the table's field 8 makes, 0x128 bytes (its constructor is
// 0x7100596d40).
class Unk_596d40 {
public:
    explicit Unk_596d40(const Unk_5b4150_Table* table);

    u64 _0[0x128 / 8];
};
PKMN_SIZE_ASSERT(Unk_596d40, 0x128);

// What the motion object is made from.
struct Unk_5b57a0_Arg;

// The motion object, 0x150 bytes: its constructor (0x71005b57a0) and
// destructor (0x71005b5350) are out of line.
class Unk_5b57a0 {
public:
    explicit Unk_5b57a0(const Unk_5b57a0_Arg& arg);
    ~Unk_5b57a0();

    void* field_0;
    u8 _8[0x148];
};
PKMN_SIZE_ASSERT(Unk_5b57a0, 0x150);

// A handle to a motion object (as src/unsorted/Unk_5b89b0.cpp's; its
// constructor, 0x71005b9120, is out of line).
struct Unk_5b9120;
void Unk_5b9120_setField0(Unk_5b9120* self, u64 value);

struct Unk_5b9120 {
    Unk_5b9120() = default;
    explicit Unk_5b9120(Unk_5b57a0* motion) {
        Unk_5b9120_setField0(this, reinterpret_cast<u64>(motion));
    }

    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_5b9120, 0x8);

// A callable, 0x80 bytes (Unk_2398af8_Callable's shape, src/gflib3/
// Unk_5b2810.h): four functions, then the storage. The first calls it, with
// its storage and the argument.
class Unk_5b4ee0_Callable {
public:
    struct Header {
        void (*field_0)(void* storage, void* arg);
        void (*field_8)(void* storage);
        void (*field_10)(void* src, void* dst);
        u64 field_18;
    };

    explicit operator bool() const { return header.field_0 != nullptr; }
    void operator()(void* arg) { header.field_0(storage, arg); }

    Header header;
    alignas(16) u8 storage[0x60];
};
PKMN_SIZE_ASSERT(Unk_5b4ee0_Callable, 0x80);

// Which of its owner's it is, and whether it's one of them.
struct Unk_2398c40_Id {
    bool field_0;
    u32 field_4;
};

class Unk_2398c40 : public Unk_239a4c0 {
public:
    Unk_2398c40(const Unk_5b4150_Table* table, Unk_2398c40_Id id);
    ~Unk_2398c40() override;

    void Unk_5b4dd0(Unk_239a418_Allocator* allocator,
                    const Unk_5b57a0_Arg& arg,
                    void* arg2,
                    void* arg3);
    void Unk_5b4ee0(f32 frame, Unk_5b4ee0_Callable& callable);
    void Unk_5b4fb0(void* pose, void* arg);
    bool Unk_5b5030(void* pose, void* arg);
    Unk_5b9120 Unk_5b50c0();
    u8& Unk_5b5130();

    const Unk_5b4150_Table* field_58;
    u64 field_60;
    Unk_5b4150_Name field_68;
    Unk_596d40 field_88;
    std::unique_ptr<Unk_5b57a0, Unk_23f4660_Deleter> field_1b0;
};
PKMN_SIZE_ASSERT(Unk_2398c40, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1b0, 0x1b0);

// The motion object's accessors: its root (up the parents at +0x110), its
// node (+0xf0's +0x40) and what's at +0x130.
Unk_5b57a0* Unk_5b64a0(Unk_5b57a0* motion);
struct Unk_5ac520;
Unk_5ac520* Unk_5b6540(Unk_5b57a0* motion);
struct Unk_5b6ea0;
u8* Unk_5b6ea0_getField130Ptr(Unk_5b6ea0* self);
