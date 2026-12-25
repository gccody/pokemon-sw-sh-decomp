#pragma once
// How the sound engine's files are opened: first in the packages that are
// loaded, then as files of their own, from a name or a number. Placeholder
// names: rename once the classes are known.
#include <nn/os.h>
#include <types.h>

namespace nn {
namespace fs {
struct FileHandle {
    void* handle;
};
Result CreateFile(const char* path, s64 size);
Result OpenFile(FileHandle* file, const char* path, s32 mode);
Result GetFileSize(s64* size, FileHandle file);
}  // namespace fs
}  // namespace nn

// What is known about a file to open.
struct Unk_678bf0_Flags {
    u32 field_0;  // who wrote it: 0 or 1
    u32 field_4;  // 0: a bank
    u8 _8[0x10];
    bool field_18;  // whether it's in the language's directory
};
PKMN_OFFSET_ASSERT(Unk_678bf0_Flags, field_18, 0x18);

// An open file.
struct Unk_678bf0_File {
    s64 field_0;  // its size
    u32 field_8;  // where it starts
    u32 field_c;
    void* field_10;
    nn::fs::FileHandle field_18;
    u32 field_20;  // the device
};
PKMN_OFFSET_ASSERT(Unk_678bf0_File, field_20, 0x20);

// A file in a package, by its number or its name's hash.
struct Unk_67a6e0_Entry {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
struct Unk_67a830_Entry {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};

struct Unk_678bf0_Package {
    u8 _0[0x8];
    Unk_678bf0_Package* field_8;
    u8 field_10[0x60];  // the table
    nn::fs::FileHandle field_70;
};
PKMN_OFFSET_ASSERT(Unk_678bf0_Package, field_70, 0x70);

void* Unk_67a6e0(void* table, u32 id, void* flags);
u64 Unk_67a830(void* table, u64 id, void* flags);
u32 Unk_67aa60(u64 table, void* name);
u64 Unk_67ab00(u64 table, void* name);
u32 Unk_67abd0(void* paths, void* name, void* flags, u32 mode, void* path);
const u8* Unk_3f83b0_get();

// The directories' names.
struct Unk_67adc0_Paths {
    u32 Unk_67adc0(u32 id, const Unk_678bf0_Flags* flags, u32 mode, char* path);

    u32 field_0[2];
    char field_8[0x104];
    char field_10c[0x104];  // the banks'
    char field_210[0x104];  // the others'
};
PKMN_OFFSET_ASSERT(Unk_67adc0_Paths, field_210, 0x210);

class Unk_678bf0_Self {
public:
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(Unk_678bf0_Package* package, Unk_678bf0_File* file);

    u32 Unk_678bf0(const char* name,
                   u32 mode,
                   Unk_678bf0_Flags* flags,
                   bool* sync,
                   Unk_678bf0_File* file);
    u32 Unk_678d70(u32 id, u32 mode, Unk_678bf0_Flags* flags, bool* sync, Unk_678bf0_File* file);
    u32 Unk_67b270(const char* name,
                   u32 mode,
                   Unk_678bf0_Flags* flags,
                   bool* sync,
                   Unk_678bf0_File* file);
    u32 Unk_67b430(u32 id, u32 mode, Unk_678bf0_Flags* flags, bool* sync, Unk_678bf0_File* file);

    // The file is a part of a package.
    template <class T>
    void Fill(Unk_678bf0_Package* package, const T& entry, Unk_678bf0_File* file) {
        file->field_20 = field_324;
        file->field_18 = package->field_70;
        file->field_0 = Size(entry);
        file->field_8 = Start(entry);
        file->field_10 = nullptr;
        file->field_c = Block(entry);
        vf15(package, file);
    }
    static u32 Size(const Unk_67a6e0_Entry& entry) { return entry.field_8; }
    static u32 Start(const Unk_67a6e0_Entry& entry) { return entry.field_c; }
    static u32 Block(const Unk_67a6e0_Entry& entry) { return entry.field_4; }
    static u32 Size(const Unk_67a830_Entry& entry) { return entry.field_c; }
    static u32 Start(const Unk_67a830_Entry& entry) { return entry.field_10; }
    static u32 Block(const Unk_67a830_Entry& entry) { return entry.field_8; }

    // Opens a file of its own.
    u32 Open(const char* path, u32 mode, Unk_678bf0_File* file);

    u8 _8[0x8];
    Unk_67adc0_Paths field_10;
    u32 field_324;  // the device
    bool field_328;
    u8 _329[0x17];
    Unk_678bf0_Package* field_340;
};
PKMN_OFFSET_ASSERT(Unk_678bf0_Self, field_324, 0x324);
PKMN_OFFSET_ASSERT(Unk_678bf0_Self, field_340, 0x340);
