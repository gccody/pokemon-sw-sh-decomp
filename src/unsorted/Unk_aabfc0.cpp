// Scope: common
//
// Makes an object of pointers with two vectors that nothing sets. It has no
// constructor of its own.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

// vtable 0x71023c8390.
class Unk_23c8390 : public Unk_239a4c0 {
public:
    u8 _58[0x8];
    void* field_60 = nullptr;
    void* field_68 = nullptr;
    alignas(16) f32 field_70[8];
    void* field_90 = nullptr;
    u8 _98[0x8];
    void* field_a0 = nullptr;
    void* field_a8 = nullptr;
    void* field_b0 = nullptr;
    void* field_b8 = nullptr;
    void* field_c0 = nullptr;
    void* field_c8 = nullptr;
    void* field_d0 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_23c8390, 0xe0);

// 0x7100aabfc0
template Unk_23c8390* Unk_New::Create<Unk_23c8390>(Unk_239a418_Allocator*);
