// Scope: common
// nn::pia::nex::NatProbeList (RTTI N2nn3pia3nex12NatProbeListE): a probe is put into the list in place of
// those of the same station.
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_16cc450.h"

inline void* operator new(size_t, void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_1749da0;
struct Unk_1749e40;
struct Unk_1749ef0;
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);  // the same address
bool Unk_16cc2f0(void* location, void* other);
bool Unk_16cc3a0(void* location, void* other);
void Unk_16ccb50(void* list, void* location);
u32 Unk_1749da0_get(const Unk_1749da0*);
const Unk_1653890_arg0* Unk_1749e40_get(const Unk_1749e40*);
bool Unk_1749ef0_check(const Unk_1749ef0*);

namespace nn {
namespace pia {
namespace transport {
// RTTI: N2nn3pia9transport15StationLocationE
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();
    StationLocation& operator=(const StationLocation& other);

    u32 Unk_GetId() const { return Unk_1749da0_get(reinterpret_cast<const Unk_1749da0*>(this)); }
    const Unk_1653890_arg0* Unk_Get1749e40() const {
        return Unk_1749e40_get(reinterpret_cast<const Unk_1749e40*>(this));
    }

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);
}  // namespace transport
}  // namespace pia
}  // namespace nn
using nn::pia::transport::StationLocation;

// A time, 0 at first.
struct Unk_16cc710_Time {
    Unk_16cc710_Time() : value(0) {}
    Unk_16cc710_Time& operator=(const Unk_16cc710_Time& other) {
        value = other.value;
        return *this;
    }

    u64 value;
};

// nn::pia::nex::NatProbe (RTTI N2nn3pia3nex8NatProbeE), after its vtable.
struct Unk_245ca48 {
    Unk_245ca48() {}
    virtual ~Unk_245ca48() {}
    virtual void vf2(const nn::pia::Unk_1653bb0_flags& flags) const;

    StationLocation field_8;
    Unk_16cc710_Time field_88;
    Unk_16cc710_Time field_90;
    bool field_98;  // it goes before the others
    bool field_99;
    s32 field_9c;
    u32 field_a0;
    u32 field_a4;
    u64 field_a8;
    Unk_16cc710_Time field_b0;
};
PKMN_OFFSET_ASSERT(Unk_245ca48, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_b0, 0xb0);
PKMN_SIZE_ASSERT(Unk_245ca48, 0xb8);

// The list.
struct Unk_16cc710_Self {
    typedef Unk_16cc450_Pool<Unk_245ca48> Pool;

    // The first probe of the location, as `isSame` compares it.
    Unk_245ca48* Unk_Find(bool (*isSame)(void*, void*), StationLocation* location) {
        for (Pool::Entry* entry = field_8.Unk_First(); entry != field_8.Unk_End(); entry = Pool::Unk_Next(entry)) {
            if (isSame(&entry->data.field_8, location)) return &entry->data;
        }
        return nullptr;
    }
    Unk_245ca48* Unk_FindId(u32 id) {
        for (Pool::Entry* entry = field_8.Unk_First(); entry != field_8.Unk_End(); entry = Pool::Unk_Next(entry)) {
            if (entry->data.field_8.Unk_GetId() == id) return &entry->data;
        }
        return nullptr;
    }
    void Unk_RemoveAll(bool (*isSame)(void*, void*), StationLocation* location) {
        for (Pool::Entry* entry = field_8.Unk_First(); entry != field_8.Unk_End();) {
            if (isSame(&entry->data.field_8, location)) {
                Unk_245ca48* probe = &entry->data;
                probe->vf2(nn::pia::Unk_1653bb0_flags(0x20000));
                entry = field_8.Unk_Erase(entry);
            } else {
                entry = Pool::Unk_Next(entry);
            }
        }
    }
    // Those of the station that haven't been answered.
    void Unk_RemoveUnused(u32 id) {
        for (Pool::Entry* entry = field_8.Unk_First(); entry != field_8.Unk_End();) {
            if (entry->data.field_88.value == 0 && entry->data.field_8.Unk_GetId() == id) {
                Unk_245ca48* probe = &entry->data;
                probe->vf2(nn::pia::Unk_1653bb0_flags(0x20000));
                entry = field_8.Unk_Erase(entry);
            } else {
                entry = Pool::Unk_Next(entry);
            }
        }
    }

    Unk_245ca48* Unk_Add() { return field_8.m_Pool.m_Count == 0 ? nullptr : field_8.Unk_Add(); }
    Unk_245ca48* Unk_AddFirst() { return field_8.m_Pool.m_Count == 0 ? nullptr : field_8.Unk_AddFirst(); }

    u64 field_0;
    Pool field_8;
};

// 0x71016cc710
// NON_MATCHING: the original keeps the new probe's address apart from its list node's, and the list's end in
// one register from the loops on.
bool Unk_16cc710(void* a0, void* a1) {
    auto* self = static_cast<Unk_16cc710_Self*>(a0);
    auto* probe = static_cast<Unk_245ca48*>(a1);
    StationLocation* location = &probe->field_8;
    if (probe->field_88.value != 0) {
        self->Unk_RemoveUnused(location->Unk_GetId());
        Unk_16ccb50(self, location);
    } else {
        Unk_16ccb50(self, location);
        if (Unk_245ca48* same = self->Unk_Find(Unk_16cc3a0, location)) {
            if (Unk_1653b50(same->field_8.Unk_Get1749e40(), location->Unk_Get1749e40())) return true;
            self->Unk_RemoveAll(Unk_16cc3a0, location);
        } else if (self->Unk_Find(Unk_16cc2f0, location) != nullptr) {
            self->Unk_RemoveAll(Unk_16cc2f0, location);
        } else if (Unk_245ca48* other = self->Unk_FindId(location->Unk_GetId())) {
            if (other->field_9c != -1 && Unk_1749ef0_check(reinterpret_cast<const Unk_1749ef0*>(&other->field_8))) {
                return true;
            }
        }
    }
    probe->vf2(nn::pia::Unk_1653bb0_flags(0x20000));
    Unk_245ca48* added = probe->field_98 ? self->Unk_AddFirst() : self->Unk_Add();
    if (added == nullptr) return false;
    *added = *probe;
    return true;
}
