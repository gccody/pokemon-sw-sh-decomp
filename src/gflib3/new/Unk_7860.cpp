// Scope: common
// Makes the first of the program's singletons (Unk_24ba608: its other functions
// are in src/gflib3/families/Unk_7c20.cpp). It has no constructor of its own,
// so `new T()` zeroes it first. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

extern bool Unk_24ba748;

// An object and where its memory came from.
struct Unk_7860_Owned {
    void* m_ptr;
    void* allocator;
    u64 size;
    u64 alignment;

    Unk_7860_Owned() : m_ptr(nullptr), allocator(nullptr), size(0), alignment(0) {}
};

struct Unk_7860_Interface {
    Unk_7860_Interface() { Unk_24ba748 = true; }

    virtual void vf2();
    virtual void vf3();
};

struct Unk_236d3f8 {
    Unk_236d3f8();
    virtual ~Unk_236d3f8();

    u8 _8[0xe8];
};
PKMN_SIZE_ASSERT(Unk_236d3f8, 0xf0);

// Something to call, with its arguments in place.
struct alignas(16) Unk_7860_Call {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 storage[0x60];

    Unk_7860_Call() : field_0(0), field_8(0), field_10(0), field_18(0) {}
};

struct Unk_236d398 {
    Unk_236d398() {}
    virtual ~Unk_236d398();

    Unk_7860_Call field_10[4];
    Unk_7860_Owned field_210;
};
PKMN_SIZE_ASSERT(Unk_236d398, 0x230);

struct Unk_236d3b8 {
    Unk_236d3b8();

    u8 _0[0x4460];
};

class alignas(16) Unk_236d328 : public Unk_236d378, public Unk_7860_Interface {
public:
    ~Unk_236d328() override;
    void vf2() override;
    void vf3() override;

    Unk_7860_Owned field_50;
    Unk_236d3f8 field_70;
    Unk_236d398 field_160;
    Unk_236d3b8 field_390;
    void* field_47f0 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_236d328, 0x4800);
PKMN_OFFSET_ASSERT(Unk_236d328, field_390, 0x390);

// 0x7100007860
template Unk_236d328* Unk_New::Create<Unk_236d328>(Unk_239a418_Allocator*);
