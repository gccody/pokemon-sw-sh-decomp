#pragma once
// A graph of motions read from a file: its data, and what it plays, each motion and each blend
// of them by its name. Placeholder names: rename once the classes are known.
#include <cstring>
#include <memory>
#include <vector>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_59e480.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_678410.h"
#include "unsorted/Unk_d0c0.h"

// The data: names with what's under them, nested.
struct Unk_5be980_Motion : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    u32 field_6() const { return GetField<u32>(6, 0); }
};
// A motion's file.
struct Unk_5be980_File : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    const flatbuffers::String* field_6() const { return GetPointer<const flatbuffers::String*>(6); }
    const flatbuffers::String* field_8() const { return GetPointer<const flatbuffers::String*>(8); }
};
struct Unk_5be980_Child : flatbuffers::Table {
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    const Unk_5be980_Motion* field_4() const { return GetPointer<const Unk_5be980_Motion*>(4); }
};
struct Unk_5be980_BlendBase : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};
struct Unk_5be980_Blend : flatbuffers::Table {
    const Unk_5be980_BlendBase* field_6() const {
        return GetPointer<const Unk_5be980_BlendBase*>(6);
    }
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_5be980_Child>>* field_8() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_5be980_Child>>*>(8);
    }
};
struct Unk_5be980_Blends : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_5be980_File>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_5be980_File>>*>(4);
    }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_5be980_Blend>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_5be980_Blend>>*>(6);
    }
};
struct Unk_5be980_State : flatbuffers::Table {
    const Unk_5be980_Motion* field_6() const { return GetPointer<const Unk_5be980_Motion*>(6); }
};
struct Unk_5be980_Node : flatbuffers::Table {
    const Unk_5be980_State* field_a() const { return GetPointer<const Unk_5be980_State*>(0xa); }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_5be980_Node>>* field_e() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_5be980_Node>>*>(0xe);
    }
};

// The motion of a node, as an entry: its data, its name and a reference
// (src/unsorted/Unk_5b9680.cpp).
class Unk_5be6b0 {
public:
    explicit Unk_5be6b0(const void* table);

    const void* field_0;
    u64 field_8[3];
    Unk_239a418_Ref<Unk_239a418> field_20;
};
PKMN_SIZE_ASSERT(Unk_5be6b0, 0x28);
using Unk_5be6b0_Ptr = std::unique_ptr<Unk_5be6b0, Unk_23f4660_Deleter>;

struct Unk_5be7b0;
u32 Unk_5be770(void* entry);
u8* Unk_5be7b0_getField8Ptr(Unk_5be7b0* entry);
static inline const Unk_5cfaf0_Name& Unk_5be980_NameOf(Unk_5be6b0* entry) {
    return *reinterpret_cast<const Unk_5cfaf0_Name*>(
        Unk_5be7b0_getField8Ptr(reinterpret_cast<Unk_5be7b0*>(entry)));
}

// What plays one of them: made with what the source has for its name.
class Unk_2398ca8 {
public:
    virtual ~Unk_2398ca8();
    virtual void vf2();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(Unk_2398ca8, 0x48);
using Unk_2398ca8_Ptr = std::unique_ptr<Unk_2398ca8, Unk_23f4660_Deleter>;

struct Unk_5be980_Handle {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8;
    u32 field_10;
};
class Unk_5be980_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_5be980_Handle vf6(const Unk_5cfaf0_Name& name);
};

// The players of a blend's motions, and their weights.
class Unk_2398e40 : public Unk_2398ca8 {
public:
    struct Item {
        Item(Unk_2398ca8_Ptr player, f32 weight) : field_0(std::move(player)), field_20(weight) {}

        Unk_2398ca8_Ptr field_0;
        f32 field_20;
    };

    explicit Unk_2398e40(void* handle);
    ~Unk_2398e40() override;
    void Unk_5bdf00(Unk_2398ca8_Ptr player, f32 weight);

    Unk_5be980_Handle field_48;
    std::vector<Item, Unk_2771620_Allocator<Item>> field_60;
    Unk_2398ca8* field_90;
};
PKMN_OFFSET_ASSERT(Unk_2398e40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2398e40, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_2398e40, 0x98);

// What a graph plays: a motion or a blend of them, by its name.
class Unk_2398d50 {
public:
    explicit Unk_2398d50(const char* name);
    virtual ~Unk_2398d50();
    // Loads what it needs from the directory, and waits for it.
    virtual void vf2(Unk_239a418_Allocator* allocator,
                     const Unk_5e20_Path& directory,
                     void* weak) = 0;
    virtual void vf3() = 0;
    virtual bool vf4() = 0;
    virtual void vf5() = 0;
    virtual Unk_2398ca8_Ptr vf6(Unk_239a418_Allocator* allocator, Unk_5be980_Source* source) = 0;

    Unk_5cfaf0_Name field_8;
};
PKMN_SIZE_ASSERT(Unk_2398d50, 0x28);

// A motion, and the file it's in.
class Unk_2398d08 : public Unk_2398d50 {
public:
    explicit Unk_2398d08(const Unk_5be980_File* data);
    void vf2(Unk_239a418_Allocator* allocator, const Unk_5e20_Path& directory, void* weak) override;
    void vf3() override;
    bool vf4() override;
    void vf5() override;
    Unk_2398ca8_Ptr vf6(Unk_239a418_Allocator* allocator, Unk_5be980_Source* source) override;

    const Unk_5be980_File* field_28;
    Unk_5cfaf0_Name field_30;
    alignas(16) Unk_23c2620 field_50;
};
PKMN_OFFSET_ASSERT(Unk_2398d08, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_2398d08, 0x160);

// And a blend of its motions.
class Unk_5b9ea0;
class Unk_2398df8 : public Unk_2398d50 {
public:
    struct Item {
        Unk_5be6b0_Ptr field_0;
        f32 field_20;
    };

    Unk_2398df8(Unk_239a418_Allocator* allocator, Unk_5b9ea0* owner, const Unk_5be980_Blend* data);
    void vf2(Unk_239a418_Allocator* allocator, const Unk_5e20_Path& directory, void* weak) override;
    void vf3() override;
    bool vf4() override;
    void vf5() override;
    Unk_2398ca8_Ptr vf6(Unk_239a418_Allocator* allocator, Unk_5be980_Source* source) override;

    const Unk_5be980_Blend* field_28;
    Unk_5b9ea0* field_30;
    std::vector<Item, Unk_2771620_Allocator<Item>> field_38;
};
PKMN_OFFSET_ASSERT(Unk_2398df8, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_2398df8, 0x68);

struct Unk_5bbe30;
u8* Unk_5bbe30_getField8Ptr(Unk_5bbe30* self);
template <class T>
using Unk_5b9ea0_Map = Unk_2771620_Map<Unk_5cfaf0_Name, std::unique_ptr<T, Unk_23f4660_Deleter>>;
template <class T>
static inline const Unk_5cfaf0_Name& Unk_5b9ea0_NameOf(T* item) {
    return *reinterpret_cast<const Unk_5cfaf0_Name*>(
        Unk_5bbe30_getField8Ptr(reinterpret_cast<Unk_5bbe30*>(item)));
}

// The graph's motions and blends by name.
class Unk_5b9ea0 {
public:
    Unk_5b9ea0(Unk_239a418_Allocator* allocator, const Unk_5be980_Blends* data);

    const Unk_5be980_Blends* field_0;
    Unk_5b9ea0_Map<Unk_2398d08> field_8;
    Unk_5b9ea0_Map<Unk_2398df8> field_60;
};
PKMN_OFFSET_ASSERT(Unk_5b9ea0, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_5b9ea0, 0xb8);
