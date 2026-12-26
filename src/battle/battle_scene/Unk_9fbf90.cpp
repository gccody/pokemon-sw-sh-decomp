// Scope: common
// Hands each Pokemon a sequence's step is about the two names the step gives.
// Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

// A name whose copy shares its objects.
struct Unk_980240_Name : Unk_23f4660_Name {
    Unk_980240_Name(const Unk_980240_Name& other) {
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        Unk_Share(field_20, other.field_20);
        field_28 = other.field_28;
        if (other.field_18 != 0)
            Unk_Share(field_0, other.field_0);
        else
            field_0 = other.field_0;
    }
    // A copy of the other, swapped in.
    static void Unk_Share(Unk_239a418*& slot, Unk_239a418* const& other) {
        Unk_239a418_Ref2<Unk_239a418> copy(
            reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418>&>(other));
        std::swap(slot, copy.m_ptr);
    }
};

struct Unk_9fbf90_Self {
    u64 field_0;
    Unk_23c4ef0_Owner* field_8;
};

Unk_980240_Name Unk_9fccc0(const char* path);
void Unk_980240(Unk_23c4ef0_Poke* poke, Unk_980240_Name arg1, Unk_980240_Name arg2);

// 0x71009fbf90
void Unk_9fbf90(void* a0, void* seq) {
    Unk_9fbf90_Self* self = static_cast<Unk_9fbf90_Self*>(a0);
    u32 target;
    Unk_140b690(reinterpret_cast<u64>(seq), &target, 1);
    char first[0x80];
    Unk_140bcf0(seq, first, sizeof(first), 1);
    char second[0x80];
    Unk_140bcf0(seq, second, sizeof(second), 1);
    Unk_980240_Name name1 = Unk_9fccc0(first);
    Unk_980240_Name name2 = Unk_9fccc0(second);
    const s32 count = target == 1 ? self->field_8->Unk_9526f0(true) : 1;
    for (s32 i = 0; i < count; ++i) {
        const u32 pos = self->field_8->Unk_952670(target, i);
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->field_8->GetPoke(pos);
        if (poke.m_ptr != nullptr)
            Unk_980240(poke.m_ptr, name1, name2);
    }
}
