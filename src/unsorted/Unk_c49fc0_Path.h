#pragma once
// A path as the name a file is loaded with, made in place (as src/unsorted/Unk_c46830.cpp and
// src/unsorted/Unk_8c2c10.cpp make it): the ROM's mount name goes before it unless it's there
// already. Placeholder names: rename once the class is known.
#include <cstring>
#include <new>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5e20.h"

// A string's hash and characters.
struct Unk_11069b0_String {
    u64 field_0;
    const char* field_8;
};

// The mount name and the path in one string.
Unk_d0c0_String Unk_8c2f40(void* mount, void* path);
Unk_d0c0_String Unk_c470e0(void* mount, void* path);
// 0x7100c49fc0: Unk_5e20_Path's constructor from characters.
void Unk_c49fc0(void* self, void* path, u32 kind);

struct Unk_c49fc0_Path {
    explicit Unk_c49fc0_Path(const char* const& path) {
        if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0) {
            new (this) Unk_5e20_Path(
                Unk_c470e0(const_cast<char*>(Unk_239a578), const_cast<const char**>(&path)), 0);
        } else {
            const char* chars = path;
            Unk_c49fc0(this, &chars, 0);
        }
    }
    explicit Unk_c49fc0_Path(const Unk_11069b0_String& path) {
        if (strncmp(path.field_8, Unk_239a578, strlen(Unk_239a578)) != 0) {
            new (this) Unk_5e20_Path(
                Unk_8c2f40(const_cast<char*>(Unk_239a578), const_cast<Unk_11069b0_String*>(&path)),
                0);
        } else {
            const char* chars = path.field_8;
            Unk_c49fc0(this, &chars, 0);
        }
    }
    ~Unk_c49fc0_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};
