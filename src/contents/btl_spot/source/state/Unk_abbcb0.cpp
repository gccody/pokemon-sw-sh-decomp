// Scope: common
// How the battle spot's object keeps a copy of a state's results (0x7100b13590), made with its own
// allocator.
// Placeholder names: rename once the classes are known.
#include <utility>
#include <vector>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "unsorted/Unk_2771620.h"

// Copied with an allocator (0x7100abbcb0): that constructor is out of line.
// 0x7100abe1e0
using Unk_b13590_Results = std::vector<Unk_b077d0_Result, Unk_2771620_Allocator<Unk_b077d0_Result>>;

// The app's object (0x7100afb8c0): it keeps the results, with its own allocator.
class Unk_b13590_Object : public Unk_239a418 {
public:
    u8 _60[0x68 - sizeof(Unk_239a418)];
    Unk_239a418_Allocator* field_68;
    u8 _70[0x1a60 - 0x70];
    Unk_b13590_Results field_1a60;
};
PKMN_OFFSET_ASSERT(Unk_b13590_Object, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b13590_Object, field_1a60, 0x1a60);

// 0x7100abbcb0
void Unk_abbcb0(Unk_b13590_Object* object, const Unk_b13590_Results& results) {
    Unk_2771620_Allocator<Unk_b077d0_Result> allocator(object->field_68);
    Unk_b13590_Results copy(results, allocator);
    object->field_1a60 = std::move(copy);
}
