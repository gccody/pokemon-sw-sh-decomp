// Scope: common
// Plays something with a copy of its parameters, which hold on to what they
// point at. Written from the executable. Placeholder names.
#include <types.h>

#include "containers.h"

struct Unk_38acb0_arg1;
struct Unk_38acc0_Item;
struct Unk_378d40_Array;
using Unk_38acc0_Array = Unk_Array<Unk_38acc0_Item*, Unk_PoolDefault, 1u>;

void Unk_35b5d0(void* object);  // frees it
void Unk_37a260(void* self, u64 from, void* to);
struct Unk_380dd0_Params;
u32 Unk_37fbd0(void* self, Unk_380dd0_Params* params);
void Unk_3790e0(Unk_378d40_Array* self);
void Unk_38acb0_set(void* self, Unk_38acb0_arg1* item);  // counts one more use
void Unk_38acc0(Unk_38acc0_Array* self, Unk_38acc0_Item* item);  // and one less
extern Unk_38acc0_Array* Unk_24bbbf0;

struct Unk_37a7d0_Owned {
    void* field_0;

    Unk_37a7d0_Owned() : field_0(nullptr) {}
    ~Unk_37a7d0_Owned() {
        if (field_0 != nullptr) {
            Unk_35b5d0(field_0);
            field_0 = nullptr;
        }
    }
};

struct Unk_37a7d0_List {
    void* field_0;
    u32 field_8;
    u32 field_c;

    Unk_37a7d0_List() : field_0(nullptr), field_8(0), field_c(0) {}
    ~Unk_37a7d0_List() { Unk_3790e0(reinterpret_cast<Unk_378d40_Array*>(this)); }
};

struct Unk_37a7d0_Params {
    u64 field_0;
    u64 field_8;
    void** field_10;  // points at the item that is in use
    Unk_37a7d0_Owned field_18;
    u32 field_20;
    Unk_37a7d0_List field_28;

    // Without what field_18 and field_28 have.
    Unk_37a7d0_Params(const Unk_37a7d0_Params& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10), field_20(other.field_20) {
        if (Unk_24bbbf0 != nullptr && field_10 != nullptr && *field_10 != nullptr)
            Unk_38acb0_set(Unk_24bbbf0, static_cast<Unk_38acb0_arg1*>(*field_10));
    }
    ~Unk_37a7d0_Params() {
        if (Unk_24bbbf0 != nullptr && field_10 != nullptr && *field_10 != nullptr)
            Unk_38acc0(Unk_24bbbf0, static_cast<Unk_38acc0_Item*>(*field_10));
    }
};
PKMN_OFFSET_ASSERT(Unk_37a7d0_Params, field_28, 0x28);

struct Unk_37a7d0_Arg {
    u8 _0[0x88];
    Unk_37a7d0_Params* field_88;
};
PKMN_OFFSET_ASSERT(Unk_37a7d0_Arg, field_88, 0x88);

// 0x710037a7d0
u32 Unk_37a7d0(void* self, Unk_37a7d0_Arg* arg) {
    Unk_37a7d0_Params params(*arg->field_88);
    Unk_37a260(self, reinterpret_cast<u64>(arg->field_88->field_18.field_0), &params.field_18);
    if (params.field_18.field_0 == nullptr)
        return 2;
    arg->field_88 = &params;
    return Unk_37fbd0(self, reinterpret_cast<Unk_380dd0_Params*>(arg));
}
