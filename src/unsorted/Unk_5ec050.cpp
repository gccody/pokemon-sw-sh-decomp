// Scope: common
//
// Unk_New::Create (src/gflib3/Unk_New.h) of classes without a constructor of
// their own: `T()` clears the object, then runs the implicit constructor.
// Their vtables are other TUs'. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// Set once one of these was made.
extern bool Unk_2774011;

class Unk_239a8c0_Base : public Unk_236d378 {
public:
    Unk_239a8c0_Base() { Unk_2774011 = true; }

    virtual void vf2();
    virtual void vf3();
};
class Unk_239a8f0 {
public:
    virtual void vf2();
    virtual void vf3();
};

// vtable 0x710239a8c0.
class Unk_239a8c0 : public Unk_239a8c0_Base, public Unk_239a8f0 {
public:
    ~Unk_239a8c0() override;

    void* field_50 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_239a8c0, 0x58);

// 0x71005ec050
template Unk_239a8c0* Unk_New::Create<Unk_239a8c0>(Unk_239a418_Allocator*);
