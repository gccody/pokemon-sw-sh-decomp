// Scope: common
// The constructor of Unk_2419800 (vtable 0x7102419810): the names of its model and of its
// configuration, the allocator they're loaded with, and the file that lists them. Its members are
// spelled out here (src/contents/pokecamp/source/Unk_2419800.h has them as bytes), with the names
// src/contents/pokecamp/source/Unk_112fb90.cpp loads them by. Placeholder names: rename once the
// classes are known.
#include <atomic>
#include <new>

#include <nn/os.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1163f80_Bases.h"
#include "unsorted/Unk_c6e010_Callable.h"

// The name: its hash (64-bit FNV-1a, first the hash of ""), its characters and their count, and a
// reference to what holds them.
struct Unk_112f880_String {
    Unk_112f880_String() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}
    Unk_112f880_String& operator=(const Unk_112f880_String& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        return *this;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref2<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_112f880_String, 0x20);

// What a file is looked up by: its archive and its name there or, without a name, a hash
// (Unk_5e5840_Key, src/gflib3/Unk_239a528.h), assigned by copying.
struct Unk_112f880_Name {
    Unk_112f880_Name() : field_0(nullptr), field_28(0) {}
    Unk_112f880_Name(const Unk_112f880_Name& other) : Unk_112f880_Name() { *this = other; }
    Unk_112f880_Name& operator=(const Unk_112f880_Name& other) {
        field_8 = other.field_8;
        field_28 = other.field_28;
        if (other.field_8.field_10 != 0)
            field_0.m_archive = other.field_0.m_archive;
        else
            field_0.m_hash = other.field_0.m_hash;
        return *this;
    }

    union Id {
        explicit Id(Unk_239a418* archive) : m_archive(archive) {}
        ~Id() {}

        u64 m_hash;
        Unk_239a418_Ref2<Unk_239a418> m_archive;
    } field_0;
    Unk_112f880_String field_8;
    u32 field_28;
};
PKMN_SIZE_ASSERT(Unk_112f880_Name, 0x30);

// A holder of a file: the file and two callables (src/unsorted/Unk_236d3d8.h), copied.
class Unk_236d3d8 {
public:
    Unk_236d3d8() = default;
    Unk_236d3d8(const Unk_236d3d8& other) = default;
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d3d8, 0x110);

// The holder of the file that lists the others (vtable 0x71023c1490), of the model's (0x71023c1450)
// and of the configuration's (0x71023983d0).
class Unk_23c1480 : public Unk_236d3d8 {
public:
    explicit Unk_23c1480(const Unk_236d3d8& other) : Unk_236d3d8(other) {}
    void vf0() override;
    void vf1() override;
};
class Unk_23c1440 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};
class Unk_23983c0 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

// What the file lists, once it's there.
struct Unk_112f880_List {
    Unk_112f880_List() : field_0(false) {}
    ~Unk_112f880_List() {}

    bool field_0;
    u64 field_8[2];
};

class Unk_2419968 : public Unk_27d8f98 {
public:
    Unk_2419968() : Unk_27d8f98(5), field_88(0), field_98(true) {}
    ~Unk_2419968() override;
    virtual void vf19();
    virtual void vf20();
    virtual bool vf21(void* a1);
    virtual u32 vf22();
    virtual void vf23();

    Unk_239a418_Ref<Unk_239a418> field_80;
    u32 field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_2419968, field_98, 0x98);

class Unk_2419800 : public Unk_2419968 {
public:
    Unk_2419800(void* model, void* config, u64 allocator, void* file);
    ~Unk_2419800() override;

    Unk_112f880_Name field_a0;
    Unk_112f880_Name field_d0;
    u64 field_100;
    Unk_23c1480 field_110;
    std::atomic<u64> field_220;
    Unk_112f880_List field_228;
    Unk_23c1440 field_240;
    Unk_23983c0 field_350;
    u64 field_460;
    u64 field_468;
    nn::os::MutexType field_470;
};
PKMN_OFFSET_ASSERT(Unk_2419800, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2419800, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2419800, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2419800, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_2419800, field_470, 0x470);
PKMN_SIZE_ASSERT(Unk_2419800, 0x490);

// 0x710112f880 (Shield 0x710112f8b0)
Unk_2419800::Unk_2419800(void* model, void* config, u64 allocator, void* file)
    : field_a0(*static_cast<const Unk_112f880_Name*>(model)),
      field_d0(*static_cast<const Unk_112f880_Name*>(config)),
      field_100(allocator),
      field_110(*static_cast<const Unk_236d3d8*>(file)),
      field_220(0),
      field_240(),
      field_350(),
      field_460(0),
      field_468(0) {
    nn::os::InitializeMutex(&field_470, false, 0);
}
