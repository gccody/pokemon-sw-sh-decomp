// Scope: common
// Takes in the stamps of the others' records, and sends one of the player's.
#include "unsorted/stamps/Unk_f17ad0.h"

#include <algorithm>

#include "gflib3/Unk_Random128.h"

struct Unk_1062350;
struct Unk_f1b4e0 {
    Unk_f2a0d0_Stamps* field_0;

    bool operator()(const Unk_f2a0d0_Stamp& a, const Unk_f2a0d0_Stamp& b) const;
};
extern template void std::__sort<Unk_f1b4e0&, Unk_f2a0d0_Stamp*>(Unk_f2a0d0_Stamp*,
                                                                 Unk_f2a0d0_Stamp*,
                                                                 Unk_f1b4e0&);

extern Unk_1063fe0_Self* Unk_24ba5b8;
void Unk_1064450(Unk_1063fe0_Self* self, const Unk_106e890_Value& value);
Unk_10783c0_Record Unk_1064a20(void* a0);
u64 Unk_1062350_getFielda0(const Unk_1062350* self);
u64 Unk_1062360(void* self);

#pragma GCC visibility push(hidden)
void Unk_f18630(Unk_f17ad0_Self* self, void* record, bool own);
void Unk_f19000(void* self);
void Unk_f1c880(Unk_f2a0d0_Stamps* self, const Unk_f2a0d0_Stamp& stamp);
#pragma GCC visibility pop

// 0x7100f1d5c0
template void std::vector<u64, Unk_2771620_Allocator<u64>>::__push_back_slow_path<u64>(u64&&);

// 0x7100f17ad0
void Unk_f17ad0(Unk_f17ad0_Self* self) {
    for (const Unk_106e890_Value& value : self->field_58) {
        const u64 place = &value - self->field_58.data();
        self->field_88.push_back(static_cast<u64>(place));
    }
    if (!self->field_88.empty()) {
        const u64 at = std::uniform_int_distribution<u64>(
            0, self->field_88.size() - 1)(*Unk_24ba5a8->field_98);
        const Unk_106e890_Value& picked = self->field_58[self->field_88[at]];
        self->field_b8 = true;
        if (Unk_24ba5b8 != nullptr)
            Unk_1064450(Unk_24ba5b8, picked);
    }
    self->field_50 = 0;
    self->field_58.clear();
    self->field_88.clear();
}

// The records of the others.
struct Unk_f17d20_Records {
    const Unk_10783c0_Record* begin() const {
        return reinterpret_cast<const Unk_10783c0_Record*>(
            Unk_1062350_getFielda0(static_cast<const Unk_1062350*>(field_0)));
    }
    const Unk_10783c0_Record* end() const {
        return reinterpret_cast<const Unk_10783c0_Record*>(Unk_1062360(field_0));
    }

    void* field_0;
};

// 0x7100f17d20
void Unk_f17d20(Unk_f17ad0_Self* self) {
    self->field_11b21 = true;
    if (self->field_11b10) {
        self->field_11b10 = false;
        for (Unk_10783c0_Record record : Unk_f17d20_Records{Unk_24ba5b8})
            Unk_f18630(self, &record, false);
    } else {
        Unk_f19000(self);
    }
    if (self->field_11b21) {
        Unk_10783c0_Record record = Unk_1064a20(Unk_24ba5b8);
        Unk_f18630(self, &record, true);
    }
    // The stamps that came go in the page, in their order.
    Unk_f2a0d0_Stamps& stamps = self->field_108;
    if (stamps.field_119ec != 0) {
        Unk_f1b4e0 less{&stamps};
        std::sort(stamps.field_0[6], stamps.field_0[6] + stamps.field_119ec, less);
        for (u64 i = 0; i < stamps.field_119ec; ++i) {
            if (!stamps.field_0[6][i].IsEmpty())
                Unk_f1c880(&stamps, stamps.field_0[6][i]);
        }
    }
    for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; ++i)
        stamps.field_0[6][i].field_4 = -1;
    stamps.field_119ec = 0;
}
