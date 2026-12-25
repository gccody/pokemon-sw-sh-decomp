#pragma once
// Scope: common
// The outputs the engine mixes to: a list of devices, one of them the main
// one, and what the engine's calls change about them. Placeholder names.
#include "Unk_HybridArray.h"
#include "Unk_PlacementNew.h"

// The IDs of the listeners an output plays for, sorted.
struct Unk_24bce98_Set : Unk_AllocSortedSet<u64, Unk_HybridAlloc<u64, 1>> {
    u64* Exists(u64 key) const {
        bool found;
        u64* item = BinarySearch(key, found);
        return found ? item : nullptr;
    }
};
PKMN_SIZE_ASSERT(Unk_24bce98_Set, 0x18);

// An output. Its class isn't in the repository yet: only what is used here.
struct Unk_37c450_Device {
    virtual ~Unk_37c450_Device();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();  // whether it is the main output

    bool IsActive() const { return field_125 && field_120 != 0 && field_18 != 0xb5; }

    Unk_37c450_Device* field_8;  // next
    u64 field_10;  // key
    u32 field_18;  // kind
    u8 _1c[4];
    Unk_24bce98_Set field_20;
    u8 _38[0x20];
    u32 field_58;
    u32 field_5c;
    u8 _60[0xc0];
    u32 field_120;
    u8 field_124;
    bool field_125;
    bool field_126;  // plays only for the listeners in field_20
};
PKMN_OFFSET_ASSERT(Unk_37c450_Device, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_37c450_Device, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_37c450_Device, field_126, 0x126);

struct Unk_24bce80_List {
    struct Iterator {
        Unk_37c450_Device* item;

        Iterator& operator++() {
            item = item->field_8;
            return *this;
        }
        Unk_37c450_Device* operator*() const { return item; }
        bool operator!=(const Iterator& other) const { return item != other.item; }
    };

    Iterator Begin() const {
        Iterator it;
        it.item = field_10;
        return it;
    }

    Iterator End() const {
        Iterator it;
        it.item = nullptr;
        return it;
    }

    void RemoveAll() {
        field_0 = 0;
        field_8 = nullptr;
        field_10 = nullptr;
    }

    u32 field_0;  // number of items
    Unk_37c450_Device* field_8;  // last
    Unk_37c450_Device* field_10;  // first
};
PKMN_OFFSET_ASSERT(Unk_24bce80_List, field_10, 0x10);

extern Unk_24bce80_List Unk_24bce80;
// The listeners that play on the main output.
extern Unk_24bce98_Set Unk_24bce98;
