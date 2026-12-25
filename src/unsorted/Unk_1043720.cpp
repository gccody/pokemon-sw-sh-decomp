// Scope: common
// A class on gflib3's object, with its type getter. Placeholder name, after its vtable.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The destructor is the key function: the vtable comes out here, with the D0, the inline vf_type
// and the thunks of both. 0x7101043530 0x7101043670 0x71010436c0 0x7101043730 0x7101043780
class Unk_240aa50 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_240aa50() override;
    // 0x7101043580
    // 0x7101043710
    // 0x7101043720
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
};

Unk_240aa50::~Unk_240aa50() = default;
