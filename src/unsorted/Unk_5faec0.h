#pragma once
// Two classes on Unk_239a360 (src/gflib3/Unk_239a360.h) that load a shader
// file: Unk_239b398 (vtable 0x710239b3a8) and Unk_239b2b0 (vtable
// 0x710239b2c0) on it. Slot 9 makes the object the file is loaded into
// (Unk_239b460, below; Unk_239b2b0's makes an Unk_239b4d0, on it), slot 7
// keeps it (+0x190) before Unk_239a360's slot 8 is done, and slot 8 allocates
// the file's buffer in it (the size at +0x180, 0x1000-aligned) before
// Unk_239a360's 0x71005e2850 fills it. Unk_239b2b0 keeps the object at +0x198
// too, and its slot 7 then sets the shader container in the file up
// (0x71005fb120): every shader variation gets the scratch memory its program
// needs, from what's at +0x1a0.
//
// The classes are declared below with their bases, for their constructors and
// destructors. Slots 7, 8 and 9 are written as placeholder free functions over
// the layout structs (Unk_239b398_Self, Unk_239b2b0_Self), as the functions of
// Unk_239a360 they call are (src/gflib3/Unk_5e2750.cpp). Placeholder names:
// rename once the classes are known.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2700_Task.h"
#include "unsorted/Unk_2771620.h"

namespace nn {
namespace util {
// The SDK imports this (include/nn/util.h declares the class's other member).
class BinaryBlockHeader;
class BinaryFileHeader {
public:
    // _ZN2nn4util16BinaryFileHeader13GetFirstBlockEv
    BinaryBlockHeader* GetFirstBlock() noexcept;
};
}  // namespace util
}  // namespace nn

// Frees the file's buffer: hands it back to its allocator with its size and
// alignment.
struct Unk_5faec0_Deleter {
    void operator()(void* data) const {
        field_0->vf3(reinterpret_cast<u64>(data), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_5faec0_Deleter, 0x18);

// What 0x71005f2480 hands out (0x20 bytes): a block of memory, the pool it
// comes from (+0x8) and where it is in it. 0x71005f7130 gives it back.
struct Unk_5faec0_Block {
    Unk_5faec0_Block() : field_0(0), field_10(-1), field_18(0) {}
    Unk_5faec0_Block(Unk_5faec0_Block&& other)
        : field_0(other.field_0),
          field_8(std::move(other.field_8)),
          field_10(other.field_10),
          field_18(other.field_18) {
        other.Clear();
    }
    ~Unk_5faec0_Block();

    Unk_5faec0_Block& operator=(Unk_5faec0_Block&& other) {
        field_0 = other.field_0;
        field_8 = std::move(other.field_8);
        field_10 = other.field_10;
        field_18 = other.field_18;
        other.Clear();
        return *this;
    }

    void Clear() {
        field_0 = 0;
        field_8.Reset();
        field_10 = -1;
        field_18 = 0;
    }

    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    s64 field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_5faec0_Block, 0x20);
PKMN_OFFSET_ASSERT(Unk_5faec0_Block, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5faec0_Block, field_10, 0x10);

// 0x71005f7130: gives the block back to its pool.
void Unk_5f7130(Unk_5faec0_Block* block);

inline Unk_5faec0_Block::~Unk_5faec0_Block() {
    Unk_5f7130(this);
}

// What hands out the scratch memory: two pools, picked by index.
struct Unk_5f2480_Self;

// 0x71005f2480: a block of `size` bytes, `alignment`-aligned, from pool `index`.
Unk_5faec0_Block Unk_5f2480(Unk_5f2480_Self* self, s32 index, u64 size, s64 alignment);

// The base of the objects the files are loaded into (vtable 0x710239b130, its
// slot 5 0x71005ece00): its destructor (0x71005f71b0) is out of line, and its
// deleting destructor (0x71005f8cf0) traps, so it's abstract. The original
// makes it abstract with a seventh slot, pure; Unk_239b460's vtable has six,
// so the class the objects derive from (whose empty destructor shares
// 0x71005f71b0) can't have it: declared abstract through its destructor here.
// claims Unk_239b130
class Unk_239b130 : public Unk_239a4c0 {
public:
    ~Unk_239b130() override = 0;
    virtual void vf5(void* context);
};

// The object Unk_239b398 loads the shader file into (vtable 0x710239b460,
// 0x78 bytes, made by Unk_New::Create, 0x71005fbf60): the file's buffer. Its
// destructor (0x71005fc0f0) frees the buffer, then calls its base's.
class Unk_239b460 : public Unk_239b130 {
public:
    std::unique_ptr<void, Unk_5faec0_Deleter> field_58;
};
PKMN_SIZE_ASSERT(Unk_239b460, 0x78);
PKMN_OFFSET_ASSERT(Unk_239b460, field_58, 0x58);

// The one Unk_239b2b0 loads it into (vtable 0x710239b4d0, 0xb0 bytes, made by
// Unk_New::Create, 0x71005fc270): with the scratch memory of each shader
// variation, and the file once it's relocated.
class Unk_239b4d0 : public Unk_239b460 {
public:
    Unk_239b4d0() : field_a8(nullptr) {}
    // Its slot 5 is Unk_239b460's base's (above). Declared here, it keeps the
    // vtable, and so the destructors (0x71005fc3c0 and its D0 and thunks),
    // out of this file.
    void vf5(void* context) override;

    std::vector<Unk_5faec0_Block, Unk_2771620_Allocator<Unk_5faec0_Block>> field_78;
    nn::util::BinaryFileHeader* field_a8;
};
PKMN_SIZE_ASSERT(Unk_239b4d0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239b4d0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239b4d0, field_a8, 0xa8);

// A reference to one of them: adds one when copied (slot 2 of the +0x48
// vtable), drops it when it goes (slot 3).
template <class T>
class Unk_5faec0_Ref {
public:
    Unk_5faec0_Ref() : m_ptr(nullptr) {}
    explicit Unk_5faec0_Ref(T* ptr) : m_ptr(ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    Unk_5faec0_Ref(const Unk_5faec0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    // A reference to the derived one, as one to its base.
    template <class U>
    Unk_5faec0_Ref(const Unk_5faec0_Ref<U>& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    ~Unk_5faec0_Ref() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    // Takes over the other's reference, letting go of its own first.
    Unk_5faec0_Ref& operator=(Unk_5faec0_Ref&& other) {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }

    T* operator->() const { return m_ptr; }

    T* m_ptr;
};

using Unk_239b460_Ref = Unk_5faec0_Ref<Unk_239b460>;
using Unk_239b4d0_Ref = Unk_5faec0_Ref<Unk_239b4d0>;

// The layouts, for the slots.
class Unk_239b398_Self : public Unk_239a360_Self {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual nn::Result vf7();
    virtual nn::Result vf8();
    virtual Unk_239b460_Ref vf9();

    Unk_239b460_Ref field_190;
};
PKMN_SIZE_ASSERT(Unk_239b398_Self, 0x198);
PKMN_OFFSET_ASSERT(Unk_239b398_Self, field_190, 0x190);

class Unk_239b2b0_Self : public Unk_239b398_Self {
public:
    Unk_239b4d0_Ref field_198;
    Unk_5f2480_Self* field_1a0;
};
PKMN_SIZE_ASSERT(Unk_239b2b0_Self, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239b2b0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239b2b0_Self, field_1a0, 0x1a0);

// Its slots 7, 8 and 9 are 0x71005fb0a0, 0x71005fb560 and 0x71005fbc30.
// claims Unk_239b398
class Unk_239b398 : public Unk_239a360 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a360::Unk_GetType());
        return &type;
    }

    Unk_239b398(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
        : Unk_239a360(key, allocator) {}
    ~Unk_239b398() override {}
    const Unk_239a418_Type* vf_type() override;
    virtual nn::Result vf7();
    virtual nn::Result vf8();
    virtual Unk_239b460_Ref vf9();

    Unk_239b460_Ref field_190;
};
PKMN_SIZE_ASSERT(Unk_239b398, 0x198);
PKMN_OFFSET_ASSERT(Unk_239b398, field_190, 0x190);

// Its slots 7 and 9 are 0x71005fb010 and 0x71005faf70, its slot 8
// Unk_239b398's.
// claims Unk_239b2b0
class Unk_239b2b0 : public Unk_239b398 {
public:
    Unk_239b2b0(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator);
    Unk_239b2b0(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator, Unk_5f2480_Self* arg3);

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239b398::Unk_GetType());
        return &type;
    }

    ~Unk_239b2b0() override;
    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;
    Unk_239b460_Ref vf9() override;

    Unk_239b4d0_Ref field_198;
    Unk_5f2480_Self* field_1a0;
};
PKMN_SIZE_ASSERT(Unk_239b2b0, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239b2b0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239b2b0, field_1a0, 0x1a0);
