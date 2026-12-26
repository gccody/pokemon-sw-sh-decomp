// Scope: common
#include <algorithm>

#include "unsorted/Unk_105f5b0.h"

// Goes over the stations.
struct Unk_6ae890_Iterator {
    const u64& operator*() const { return *field_0; }
    Unk_6ae890_Iterator& operator++() {
        ++field_0;
        return *this;
    }
    bool operator==(const Unk_6ae890_Iterator& other) const { return field_0 == other.field_0; }
    bool operator!=(const Unk_6ae890_Iterator& other) const { return field_0 != other.field_0; }

    const u64* field_0;
};

struct Unk_6ae890_Result {
    u8 _0[0x40];
    const u64* field_40;
    u64 field_48;
    Unk_6ae890_Iterator begin() const { return {field_40}; }
    Unk_6ae890_Iterator end() const { return {field_40 + field_48}; }
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_48, 0x48);
Unk_6ae890_Result* Unk_6ae890(void* a0);

extern void* Unk_24ba170;

// Forgets the stations that left, and tells the listener.
// 0x7101060c30
void Unk_1060c30(Unk_105f5b0_Self* self) {
    const Unk_6ae890_Result& stations = *Unk_6ae890(Unk_24ba170);
    for (u64 i = 0; i < 8; ++i) {
        const u64 station = self->field_df0[i].field_d78;
        if (station == 0)
            continue;
        if (std::find(stations.begin(), stations.end(), station) != stations.end())
            continue;
        if (self->field_df0[i].field_d80) {
            if (Unk_105f5b0_Listener* listener = self->field_68.Unk_Get())
                listener->vf1(station, i);
        }
        Unk_105f5b0_Stop(i);
        self->field_df0[i].field_d78 = 0;
        self->field_df0[i].field_d80 = false;
    }
}
