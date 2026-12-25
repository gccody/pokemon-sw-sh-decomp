// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

#include <cstring>

// Its vf_type is inline, as the original's: its vtable comes out here with vf_type, its thunks
// (tail calls), the D0 and the destructor thunks below; its destructor is implicit.
// 0x7100b13d10
// 0x7100b13ea0
// 0x7100b13eb0
// 0x7100b13cc0
// 0x7100b13e00
// 0x7100b13e50
// 0x7100b13ec0
// 0x7100b13f10
class Unk_23cddf8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    Unk_23cddf8() {
        void* data = field_60;
        std::memset(field_190, 0, sizeof(field_190));
        std::memset(data, 0, sizeof(field_60));
    }

    u8 field_60[0x12c];
    u64 field_190[14];
};
PKMN_SIZE_ASSERT(Unk_23cddf8, 0x200);

// 0x7100b13bc0
template Unk_23cddf8* Unk_New::Create<Unk_23cddf8>(Unk_239a418_Allocator*);
