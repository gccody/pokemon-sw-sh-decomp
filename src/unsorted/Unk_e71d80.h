#pragma once
// A view on Unk_23f4660 (vtable 0x71023f3728, 0x5f8 bytes): its layout is
// live_comm_top_00. Its slot 8 makes an object of its own (Unk_23f3690, kept
// at +0x5d0 with the allocator it came from) and sets two texts of its parts.
// Everything it has is in src/unsorted/Unk_e71d80.cpp. Placeholder names:
// rename once the class is known.
//
// Its slots 11, 12 and 14 take arguments where Unk_23f4660's header declares
// none, so they're written as free functions over the object.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"

class Unk_23f3728;

// The base of what the view makes (vtable 0x71023bd330; its slot 2 is
// 0x71008efda0, empty).
class Unk_23bd320 {
public:
    virtual ~Unk_23bd320() {}
    virtual void vf2();
};

// What keeps the view and its +0x100 member (0x7100e7f7f0 is its function).
class Unk_23f3690_Base : public Unk_23bd320 {
public:
    Unk_23f3690_Base(Unk_23f3728* view, Unk_23f4760* body) : field_8(view), field_10(body) {}

    Unk_23f3728* field_8;
    Unk_23f4760* field_10;
};

// One of the four parts of what the view makes (src/unsorted/Unk_e6f7f0.cpp).
class Unk_23f36b8;
using Unk_23f36b8_Ptr = std::unique_ptr<Unk_23f36b8, Unk_23f4660_Deleter>;

// What the view makes (vtable 0x71023f3690), 0x98 bytes: it keeps the view
// (+0x8) and its +0x100 member (+0x10).
class Unk_23f3690 : public Unk_23f3690_Base {
public:
    // 0x7100e6f7f0 (src/unsorted/Unk_e6f7f0.cpp)
    Unk_23f3690(Unk_23f3728* view, Unk_23f4760* body);
    ~Unk_23f3690() override;

    Unk_23f36b8_Ptr field_18[4];
};
static_assert(sizeof(Unk_23f3690) == 0x98, "Unk_23f3690");

// claims Unk_23f3728
class Unk_23f3728 : public Unk_23f4660 {
public:
    // Its type, whose parent is Unk_23f4660's. Too big to be inlined: vf_type
    // and its thunks tail-call it (0x7100e72930).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    Unk_23f3728(void* a1, const char* name, u64 a3);
    ~Unk_23f3728() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;

    void Unk_e72240(bool value);
    void Unk_e72370(u32 state);
    bool Unk_e724c0();
    void Unk_e72560(bool value);

    std::unique_ptr<Unk_23f3690, Unk_23f4660_Deleter> field_5d0;
    bool field_5f0;
};
static_assert(sizeof(Unk_23f3728) == 0x5f8, "Unk_23f3728");
PKMN_OFFSET_ASSERT(Unk_23f3728, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f3728, field_5f0, 0x5f0);
