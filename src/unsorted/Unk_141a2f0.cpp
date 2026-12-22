// Scope: common
//
// Unk_New::Create (src/gflib3/Unk_New.h) of classes without a constructor of
// their own: `T()` clears the object, then runs the implicit constructor.
// Their vtables are other TUs'. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// vtable 0x7102439068.
class Unk_2439068 : public Unk_239a4c0 {
public:
    ~Unk_2439068() override;

    void* field_58 = nullptr;
    void* field_60 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_2439068, 0x68);

// 0x710141a2f0
template Unk_2439068* Unk_New::Create<Unk_2439068>(Unk_239a418_Allocator*);
