#pragma once
// What a screen's layouts, texts and animations are read from: a flatbuffers file that lists them,
// the names of the files it uses and what holds those (src/unsorted/Unk_14ad990.cpp and
// Unk_14b0500.cpp fill tables from it). Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <flatbuffers/flatbuffers.h>

#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_62cb80.h"
#include "unsorted/Unk_d0c0.h"

// The empty string's hash.
extern const u64 Unk_1b14200;

struct Unk_14af810_File : flatbuffers::Table {
    template <class T>
    using List = flatbuffers::Vector<flatbuffers::Offset<T>>;
    using Name = flatbuffers::String;

    // A file, and the key it's kept under.
    struct Font : flatbuffers::Table {
        const Name* Unk_4() const { return GetPointer<const Name*>(4); }
        u64 Unk_6() const { return GetField<u64>(6, 0); }
    };
    // A layout: its font's key, its name and the key it's kept under.
    struct Layout : flatbuffers::Table {
        u64 Unk_4() const { return GetField<u64>(4, 0); }
        const Name* Unk_6() const { return GetPointer<const Name*>(6); }
        u64 Unk_8() const { return GetField<u64>(8, 0); }
    };
    // An animation: its layout's key, the panes on the way to what it moves (none: the whole
    // layout), its name and the key it's kept under.
    struct Anim : flatbuffers::Table {
        u64 Unk_4() const { return GetField<u64>(4, 0); }
        const List<Name>* Unk_6() const { return GetPointer<const List<Name>*>(6); }
        const Name* Unk_8() const { return GetPointer<const Name*>(8); }
        u64 Unk_a() const { return GetField<u64>(10, 0); }
    };
    // A pane: its layout's key, its name, the panes on the way to it (none: it's looked for in the
    // whole layout) and the key it's kept under.
    struct Pane : flatbuffers::Table {
        u64 Unk_4() const { return GetField<u64>(4, 0); }
        const Name* Unk_6() const { return GetPointer<const Name*>(6); }
        const List<Name>* Unk_8() const { return GetPointer<const List<Name>*>(8); }
        u64 Unk_a() const { return GetField<u64>(10, 0); }
    };

    const List<Font>* Unk_4() const { return GetPointer<const List<Font>*>(4); }
    const List<Layout>* Unk_6() const { return GetPointer<const List<Layout>*>(6); }
    const List<Anim>* Unk_8() const { return GetPointer<const List<Anim>*>(8); }
    const List<Pane>* Unk_a() const { return GetPointer<const List<Pane>*>(10); }
};

// What holds a file (vtable 0x710236d4d8; the lists' own is 0x710236d4b8).
class Unk_236d4d8 {
public:
    Unk_236d4d8() = default;
    Unk_236d4d8(const Unk_236d4d8& other) = default;
    ~Unk_236d4d8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        if (Unk_239a418* object = field_8.Release())
            static_cast<Unk_239a458*>(object)->vf5();
    }

    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_611bd0_Callable field_10;
    Unk_611bd0_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d4d8, 0x110);

class Unk_236d4b8 : public Unk_236d4d8 {
public:
    Unk_236d4b8() = default;
    Unk_236d4b8(const Unk_236d4b8& other) = default;

    void vf0() override;
    void vf1() override;
};

// The file's contents, the names of the files it uses and what holds each.
struct Unk_14af810_Contents {
    template <class T>
    using List = std::vector<T, Unk_2771620_Allocator<T>>;

    const Unk_14af810_File* field_0;
    List<Unk_62d4f0_Item> field_8;
    List<Unk_236d4b8> field_38;
};
PKMN_SIZE_ASSERT(Unk_14af810_Contents, 0x68);
PKMN_OFFSET_ASSERT(Unk_14af810_Contents, field_38, 0x38);

// The loaded file.
class Unk_14af810_Loaded : public Unk_239a418 {
public:
    Unk_14af810_Contents Unk_Contents() const { return field_1b0; }

    u8 _60[0x1b0 - 0x60];
    Unk_14af810_Contents field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_14af810_Loaded, field_1b0, 0x1b0);
