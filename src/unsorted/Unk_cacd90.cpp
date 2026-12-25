// Scope: common
// Three classes on gflib3's other reference-counted object with a holder of
// the file they load: their destructors, which let go of a file that has
// arrived before the holder goes. Placeholder names: rename once the classes
// are known.
//
// The holder is src/unsorted/Unk_23f5d00.h's, with the types these functions
// show: it's a listener of the object it loads (Unk_239a360,
// src/gflib3/Unk_5e2700_Task.h), and Unk_5e2bc0 takes it out of the object's
// list. The object's class is only declared where the holder is, and the
// reference is dropped by swapping it with an empty one.
#include "gflib3/Unk_239a360_Ref.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_23d4470.h"

// vtable 0x710236d3d8.
class Unk_236d3d8 : public Unk_239a360_Listener {
public:
    void vf0() override;
    virtual void vf1();

    ~Unk_236d3d8() { Reset(); }

    void Reset() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.Get(), this);
        Unk_239a360_Ref().Swap(field_8);
    }

    Unk_239a360_Ref field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_236d3d8) == 0x110, "Unk_236d3d8");

// vtable 0x71023e0ed8.
class Unk_23e0ed8 : public Unk_239a4c0 {
public:
    ~Unk_23e0ed8() override;

    // Whether the file has arrived.
    bool IsLoaded() const {
        return field_60.field_8.m_ptr &&
               reinterpret_cast<Unk_239a360_Self*>(field_60.field_8.m_ptr)->field_170;
    }

    Unk_236d3d8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23e0ed8, field_60, 0x60);

// vtable 0x71023e0fe0.
class Unk_23e0fe0 : public Unk_239a4c0 {
public:
    ~Unk_23e0fe0() override;

    // Whether the file has arrived.
    bool IsLoaded() const {
        return field_60.field_8.m_ptr &&
               reinterpret_cast<Unk_239a360_Self*>(field_60.field_8.m_ptr)->field_170;
    }

    Unk_236d3d8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23e0fe0, field_60, 0x60);

// vtable 0x71023e11f0.
class Unk_23e11f0 : public Unk_239a4c0 {
public:
    ~Unk_23e11f0() override;

    // Whether the file has arrived.
    bool IsLoaded() const {
        return field_60.field_8.m_ptr &&
               reinterpret_cast<Unk_239a360_Self*>(field_60.field_8.m_ptr)->field_170;
    }

    Unk_236d3d8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23e11f0, field_60, 0x60);

// 0x7100cacd90
// (D0 0x7100cacf30, thunks 0x7100cacf20/0x7100cacf40)
Unk_23e0ed8::~Unk_23e0ed8() {
    if (IsLoaded())
        field_60.Reset();
}

// 0x7100caf600
// (D0 0x7100caf7a0, thunks 0x7100caf790/0x7100caf7b0)
Unk_23e0fe0::~Unk_23e0fe0() {
    if (IsLoaded())
        field_60.Reset();
}

// 0x7100cb6260
// (D0 0x7100cb6400, thunks 0x7100cb63f0/0x7100cb6410)
Unk_23e11f0::~Unk_23e11f0() {
    if (IsLoaded())
        field_60.Reset();
}
