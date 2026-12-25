// Scope: common
//
// The battle spot's state Unk_23ce160 (src/contents/btl_spot/source/state/
// Unk_b1ca10.h): its destructor, the callables its vf8 makes and helpers that
// read and write its entry of the saved block. Placeholder names: rename once
// the classes are known.
#include <nn/os.h>
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "unsorted/Unk_d0c0.h"

// 0x7100b1cc70, 0x7100b1cdd0 (D0), thunks 0x7100b1cde0/0x7100b1cdf0 (+0x48)
// and 0x7100b1ce00/0x7100b1ce10 (+0x50)
Unk_23ce160::~Unk_23ce160() {}

// "StateBtlSpotRankMatchEntrance": its name, the app's two references and everything it has from
// before let go. The first reference is stored twice in the original: the second time takes one
// more reference and drops the first. 0x7100b191f0
void Unk_23ce160::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotRankMatchEntrance");
    Unk_239a418_Ref<Unk_239a418>& target =
        reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(field_90);
    target = target = Unk_b2a070_App(this)->Unk_afb660();
    if (field_90.Get() == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    field_88 = Unk_b2a070_App(this)->Unk_afb760();
    field_a8 = std::vector<Unk_b077d0_Result, Unk_2771620_Allocator<Unk_b077d0_Result>>(
        Unk_2771620_Allocator<Unk_b077d0_Result>(field_8));
    field_d8 = false;
    field_e0 = false;
    field_e8.Reset();
    field_940.Reset();
    field_1198.Reset();
    field_1210.Reset();
    field_12a8 = false;
    field_12b8 = false;
    field_12c8 = false;
    field_12d8.Reset();
    field_1350.Reset();
    field_13c8 = false;
    field_13d8 = false;
    field_13e8.Reset();
    field_1c40.Reset();
    field_98 = 0;
}

// 0x7100b19480
void Unk_23ce160::vf9() {}

// The entries the callable at 0x7100b1ce20 is given (0x98 bytes each, what
// 0x7100b077d0 reads): a vector's first and end.
struct Unk_b1ce20_Entry {
    u8 _0[0x98];
};

struct Unk_b1ce20_arg1 {
    const Unk_b1ce20_Entry* begin() const { return field_0; }
    const Unk_b1ce20_Entry* end() const { return field_8; }

    const Unk_b1ce20_Entry* field_0;
    const Unk_b1ce20_Entry* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b1ce20_arg1, field_8, 0x8);

// The state, its value and the state's handle.
struct Unk_b1ce20 {
    Unk_23ce160* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b1ce20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1ce20, field_10, 0x10);

// 0x7100b1ce20
void Unk_b1ce20_call(const Unk_b1ce20* self, const Unk_b1ce20_arg1* entries) {
    Unk_23ce160* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        for (const Unk_b1ce20_Entry& entry : *entries) {
            Unk_b077d0_Result result = Unk_b077d0(&entry);
            target->field_a8.push_back(result);
        }
        target->field_a0 = self->field_8;
        target->field_9c = true;
    }
}

// 0x7100b1cfe0
void Unk_b1cfe0_call(const Unk_b1ce20* self) {
    Unk_23ce160* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_a0 = self->field_8;
        target->field_9c = true;
    }
}

// What gives the 0x2300 bytes of an entry (0x71008e0040 copies them out).
struct Unk_8e0040;
void Unk_8e0040_get(const Unk_8e0040* self, void* out);

// 0x7100b1ca10
void Unk_b1ca10(Unk_23ce160* self, Unk_8e0040* const& source, u32 value_4, u32 value_0) {
    Unk_ab97c0* object = Unk_afc380(self);
    if (object == nullptr)
        return;
    Unk_b077d0_Result result = Unk_ab97d0_get(object);
    if (result.field_0 == 0 || result.field_848 != 0x644)
        return;
    Unk_1386a80_Data data;
    Unk_1386a80(&data);
    Unk_1386a80_Entry& entry = Unk_1386a80_EntryOf(data, result);
    entry.field_4 = value_4;
    entry.field_0 = value_0;
    Unk_8e0040_get(source, entry.field_8);
    Unk_13868e0(&data);
}

// 0x7100b1cb40
bool Unk_b1cb40(Unk_23ce160* self) {
    Unk_ab97c0* object = Unk_afc380(self);
    if (object == nullptr)
        return false;
    Unk_b077d0_Result result = Unk_ab97d0_get(object);
    if (result.field_0 == 0 || result.field_848 != 0x644)
        return false;
    Unk_1386a80_Data data;
    Unk_1386a80(&data);
    Unk_1386a80_Entry& entry = Unk_1386a80_EntryOf(data, result);
    return Unk_ab9440(Unk_afc380(self), entry.field_8, sizeof(entry.field_8));
}
