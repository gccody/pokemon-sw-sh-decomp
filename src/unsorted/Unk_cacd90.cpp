// Scope: common
// Three classes on gflib3's other reference-counted object with a holder of
// the file they load: their destructors, which let go of a file that has
// arrived before the holder goes. Placeholder names: rename once the classes
// are known.
#include "unsorted/Unk_23f5d00.h"

// The object the holder loads, with whether the file is in.
class Unk_cacd90_Data : public Unk_239a418 {
public:
    u8 _60[0x110];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_cacd90_Data, field_170, 0x170);

// vtable 0x71023e0ed8.
class Unk_23e0ed8 : public Unk_239a4c0 {
public:
    ~Unk_23e0ed8() override;

    Unk_236d618 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23e0ed8, field_60, 0x60);

// vtable 0x71023e0fe0.
class Unk_23e0fe0 : public Unk_239a4c0 {
public:
    ~Unk_23e0fe0() override;

    Unk_236d618 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23e0fe0, field_60, 0x60);

// vtable 0x71023e11f0.
class Unk_23e11f0 : public Unk_239a4c0 {
public:
    ~Unk_23e11f0() override;

    Unk_236d618 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23e11f0, field_60, 0x60);

// 0x7100cacd90
// NON_MATCHING: the original keeps the address of the holder's reference
// (this + 0x68) in x20, formed anew after the first release and shared by
// the paths; here the holder's own address is kept instead. The two others
// below have the same difference.
// (D0 0x7100cacf30, thunks 0x7100cacf20/0x7100cacf40)
Unk_23e0ed8::~Unk_23e0ed8() {
    Unk_cacd90_Data* data = static_cast<Unk_cacd90_Data*>(field_60.field_8.m_ptr);
    if (data && data->field_170)
        field_60.Reset();
}

// 0x7100caf600
// (D0 0x7100caf7a0, thunks 0x7100caf790/0x7100caf7b0)
Unk_23e0fe0::~Unk_23e0fe0() {
    Unk_cacd90_Data* data = static_cast<Unk_cacd90_Data*>(field_60.field_8.m_ptr);
    if (data && data->field_170)
        field_60.Reset();
}

// 0x7100cb6260
// (D0 0x7100cb6400, thunks 0x7100cb63f0/0x7100cb6410)
Unk_23e11f0::~Unk_23e11f0() {
    Unk_cacd90_Data* data = static_cast<Unk_cacd90_Data*>(field_60.field_8.m_ptr);
    if (data && data->field_170)
        field_60.Reset();
}
