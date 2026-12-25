// Scope: common
// How a battle spot state gives its app's object the party kept in the saved block: an object made
// of the block's six members, and the key kept next to them. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b22330_Data.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"

class Unk_23a7be8 : public Unk_239a4c0 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);

    u8 _58[0x90 - sizeof(Unk_239a4c0)];
};
PKMN_SIZE_ASSERT(Unk_23a7be8, 0x90);

// 0x7100785320: takes the members' bytes.
void Unk_785320_call(void* self, void* data);
void Unk_abb910(void* object, void* party);
void Unk_abba80(void* object, void* key);

// The app's object (0x7100afb8c0), tested with an out-of-line type getter.
const Unk_239a418_Type* Unk_afa5a0();
class Unk_b27eb0_Object : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

struct Unk_b27eb0_State : Unk_23f43c8 {
    u8 _78[0xa0 - sizeof(Unk_23f43c8)];
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b27eb0_State, field_a0, 0xa0);

static inline void Unk_b27eb0_SetParty(void* object, Unk_239a4c0_Ref<Unk_23a7be8> party) {
    Unk_abb910(object, &party);
}

// 0x7100b27eb0
bool Unk_b27eb0(void* a0) {
    Unk_b27eb0_State* self = static_cast<Unk_b27eb0_State*>(a0);
    Unk_b22330_Data data;
    if (self->field_a0)
        Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&data));
    else
        Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&data));
    if (data.field_33b8 == 0)
        return false;
    Unk_239a418_Allocator* allocator = self->field_8;
    Unk_239a4c0_Ref<Unk_23a7be8> party(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
    Unk_785320_call(party.Get(), data.field_2ba0.field_0);
    Unk_b27eb0_SetParty(Unk_b2a070_As<Unk_b27eb0_Object>(Unk_b2a070_App(self)->Unk_afb8c0().Get()),
                        party);
    Unk_abba80(Unk_b2a070_As<Unk_b27eb0_Object>(Unk_b2a070_App(self)->Unk_afb8c0().Get()),
               data._2b60);
    return true;
}
