// Scope: common
// Gives the set of properties a node has for an object, or for every object,
// and makes it when there is none. Placeholder names.
#include "Unk_237c170.h"
#include "Unk_KeyArray.h"

struct Unk_2382b58;
struct Unk_35b0d0_Owner;

void Unk_399350(void* self, Unk_2382098* node);
Unk_2382b58* Unk_385c60(Unk_35b0d0_Owner* self);
u32 Unk_395ed0(void* self, void* node);
void Unk_3a6550(void* self);
extern void* Unk_24bbbd8;

// 0x71003857d0
void* Unk_2382098::vf68(void* a1) {
    if (a1 != nullptr) {
        if (field_58 == nullptr) {
            field_58 = static_cast<Unk_2382098_58*>(Unk_3045e0(Unk_237e820, sizeof(Unk_2382098_58)));
            if (field_58 != nullptr)
                Unk_PlacementNew(field_58) Unk_2382098_58();
            if (field_58 == nullptr)
                return nullptr;
        }
        Unk_2382098_50** found = field_58->Exists(a1);
        if (found != nullptr)
            return *found;
        u8 flags = field_60 != nullptr ? field_60->field_24 : 0;
        Unk_2382098_50* made = new (Unk_237e820) Unk_2382098_50(this, flags, a1);
        if (made != nullptr) {
            if (field_58->Set(a1, made) != nullptr) {
                Unk_2382b58* part = Unk_385c60(static_cast<Unk_35b0d0_Owner*>(a1));
                if (part != nullptr && Unk_395ed0(part, this) == 1)
                    return made;
                field_58->Unset(a1);
            }
            u32 pool = Unk_237e820;
            Unk_3a6550(made);
            Unk_3047c0(pool, made);
        }
        return nullptr;
    }
    Unk_399350(Unk_24bbbd8, this);
    if (field_50 == nullptr) {
        u8 flags = field_60 != nullptr ? field_60->field_24 : 0;
        field_50 = new (Unk_237e820) Unk_2382098_50(this, flags, nullptr);
    }
    return field_50;
}
