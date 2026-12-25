// Scope: common
#include <types.h>
#include <algorithm>
#include <array>
#include <atomic>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

using Unk_11d8350_Object = Unk_239a418_Ref<Unk_239a418>;

struct Unk_11d8350_Entry {
    Unk_11d8350_Object field_0;
    f32 field_8;
};

struct Unk_11d8350_Self {
    Unk_11d8350_Entry field_0[4];
};

// 0x71011d8350
void Unk_11d8350(Unk_11d8350_Self* self, const Unk_11d8350_Object& object, f32 value) {
    auto it = std::find_if(self->field_0, self->field_0 + 4,
                           [](Unk_11d8350_Entry entry) { return entry.field_0.m_ptr == nullptr; });
    const auto i = it - self->field_0;
    it->field_0 = object;
    self->field_0[i].field_8 = value;
}
