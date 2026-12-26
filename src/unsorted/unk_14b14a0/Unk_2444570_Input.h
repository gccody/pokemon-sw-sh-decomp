#pragma once
// What the UI tree's nodes get of the buttons (src/unsorted/unk_14b14a0/Unk_2444570.h).
// Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"

// The buttons' state, as the nodes get it.
struct Unk_2444570_Input {
    bool Held(u64 buttons) const { return (field_0 & buttons) != 0; }
    bool Pressed(u64 buttons) const { return (field_8 & buttons) != 0; }
    bool Released(u64 buttons) const { return (field_10 & buttons) != 0; }
    bool Repeated(u64 buttons) const { return (field_18 & buttons) != 0; }

    u64 field_0;   // held
    u64 field_8;   // pressed
    u64 field_10;  // let go of
    u64 field_18;  // held, again and again
};

// Whether the node takes input.
class Unk_2444570_Gate : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual bool vf7();
};
