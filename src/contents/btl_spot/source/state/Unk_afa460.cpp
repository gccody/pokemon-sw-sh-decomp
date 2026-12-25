// Scope: common

// Battle spot: the six numbers per member the states send for a party.

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_767160;
struct Unk_7670a0;
struct Unk_7670b0;
struct Unk_7847d0;

u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762940* self);
u32 Unk_762d70_call(const Unk_762d70* self);
u32 Unk_764b40(Unk_239a418* self);
u32 Unk_767160_call(const Unk_767160* self);
u32 Unk_7670a0_call(const Unk_7670a0* self);
u32 Unk_7670b0_call(const Unk_7670b0* self);
u32 Unk_7847d0_getField88(const Unk_7847d0* self);

namespace {

class Unk_afa460_Party : public Unk_239a418 {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);

    u32 GetCount() const {
        return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(this));
    }
};

struct Unk_afa460_Entry {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
};
PKMN_SIZE_ASSERT(Unk_afa460_Entry, 0xc);

inline Unk_afa460_Entry MakeEntry(Unk_239a418* member) {
    Unk_afa460_Entry entry = {};
    entry.field_0 = Unk_762930_call(reinterpret_cast<const Unk_762930*>(member));
    entry.field_2 = Unk_762940_call(reinterpret_cast<const Unk_762940*>(member));
    entry.field_3 = Unk_7670a0_call(reinterpret_cast<const Unk_7670a0*>(member));
    entry.field_4 = Unk_764b40(member);
    entry.field_6 = Unk_767160_call(reinterpret_cast<const Unk_767160*>(member));
    entry.field_8 = Unk_7670b0_call(reinterpret_cast<const Unk_7670b0*>(member));
    entry.field_a = Unk_762d70_call(reinterpret_cast<const Unk_762d70*>(member));
    return entry;
}

}  // namespace

// 0x7100afa460
bool Unk_afa460(void* out, const Unk_239a418_Ref<Unk_239a418>& source) {
    Unk_afa460_Entry* entries = static_cast<Unk_afa460_Entry*>(out);
    if (entries == nullptr || source.Get() == nullptr) {
        return false;
    }
    Unk_afa460_Party* party = static_cast<Unk_afa460_Party*>(source.Get());
    u32 count = party->GetCount();
    for (u32 i = 0; i < count; i++) {
        Unk_239a418* member = static_cast<Unk_afa460_Party*>(source.Get())->vf10(i);
        if (member != nullptr) {
            entries[i] = MakeEntry(member);
        }
    }
    return true;
}
