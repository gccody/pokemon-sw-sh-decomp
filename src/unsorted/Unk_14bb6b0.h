#pragma once
// The path an icon's picture is loaded from (src/unsorted/Unk_14bb6b0.cpp makes them), as the UI's
// code copies, moves and clears one. Its layout is gflib3's path (Unk_5e20_Path, Unk_5e20.h): a
// string, its name and a flag. The string is only a reference while the name has characters.
// Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"

struct Unk_14bb6b0_Path {
    Unk_14bb6b0_Path() {
        field_0 = 0;
        field_8 = 0xcbf29ce484222645;  // the hash of ""
        field_10 = "";
        field_18 = 0;
        field_20 = nullptr;
        field_28 = 0;
    }
    Unk_14bb6b0_Path(const Unk_14bb6b0_Path& other) {
        field_8 = 0xcbf29ce484222645;  // the hash of ""
        field_10 = "";
        field_0 = 0;
        field_18 = 0;
        field_20 = nullptr;
        field_28 = 0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        Unk_239a418* second = other.field_20;
        if (second)
            static_cast<Unk_239a458*>(second)->vf4();
        field_20 = second;
        field_28 = other.field_28;
        u64 first;
        if (other.field_18) {
            Unk_239a418* object = other.First();
            if (object)
                static_cast<Unk_239a458*>(object)->vf4();
            first = reinterpret_cast<u64>(object);
        } else {
            first = other.field_0;
        }
        field_0 = first;
    }
    ~Unk_14bb6b0_Path() { Unk_Drop(); }

    Unk_14bb6b0_Path& operator=(Unk_14bb6b0_Path&& other) {
        Unk_Drop();
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        field_20 = other.field_20;
        other.field_20 = nullptr;
        field_28 = other.field_28;
        u64 first;
        if (other.field_18) {
            if (First())
                static_cast<Unk_239a458*>(First())->vf5();
            first = reinterpret_cast<u64>(other.First());
            other.First() = nullptr;
        } else {
            first = other.field_0;
        }
        field_0 = first;
        return *this;
    }

    void Unk_Drop() {
        if (field_18)
            Release(First());
        field_0 = 0;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
    }

    static void Release(Unk_239a418*& ref) {
        if (ref) {
            static_cast<Unk_239a458*>(ref)->vf5();
            ref = nullptr;
        }
    }

    // The name's hash, or what stands for it if there's no name.
    const u64& Unk_Key() const {
        const u64* key = &field_8;
        if (field_18 == 0)
            key = &field_0;
        return *key;
    }

    // The first word is a reference only if the name has characters.
    Unk_239a418*& First() { return reinterpret_cast<Unk_239a418*&>(field_0); }
    Unk_239a418* const& First() const { return reinterpret_cast<Unk_239a418* const&>(field_0); }

    u64 field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_239a418* field_20;
    u32 field_28;
};
PKMN_SIZE_ASSERT(Unk_14bb6b0_Path, 0x30);
