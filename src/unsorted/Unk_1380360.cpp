// Scope: common
//
// Makes an object with nine holders (Unk_236d3d8). It has no constructor of its own.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"

// vtable 0x710236d638.
class Unk_236d638 : public Unk_236d3d8 {};

// vtable 0x7102431fa8.
class Unk_2431fa8 : public Unk_239a418 {
public:
    ~Unk_2431fa8() override;
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();

    Unk_236d638 field_60[9];
    void* field_9f0[8] = {};
};
PKMN_SIZE_ASSERT(Unk_2431fa8, 0xa30);

// 0x7101380360
template Unk_2431fa8* Unk_New::Create<Unk_2431fa8>(Unk_239a418_Allocator*);
