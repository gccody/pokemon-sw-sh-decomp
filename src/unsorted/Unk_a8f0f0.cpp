// Scope: common
// Whether a view's list takes a range. Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_14b9630;

struct Unk_a8f0f0_View {
    u8 _0[0x5d8];
    void* field_5d8;
    Unk_14b9630* field_5e0;
    Unk_14b9630* field_5e8;
    u8 _5f0[0x10];
    u32 field_600;  // which of the lists is shown
};
PKMN_OFFSET_ASSERT(Unk_a8f0f0_View, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_a8f0f0_View, field_600, 0x600);

bool Unk_14b9640(void* list, u32 group, void* first, void* last);
u32 Unk_14b9600(const Unk_14b9630* self, u32 index);
bool Unk_14b9fd0(u64 list, u32 value);
bool Unk_14ba350(u64 list, u32 value);

// Whether the shown list has anything to show in a group: its first and last places go to
// `first` and `last`.
// 0x7100a8f0f0
bool Unk_a8f0f0(Unk_a8f0f0_View* self, u32 group, u32* first, u32* last) {
    switch (self->field_600) {
        case 0:
            return Unk_14b9640(self->field_5d8, group, first, last);
        case 3:
            if (!Unk_14b9640(self->field_5e0, group, first, last))
                return false;
            for (u32 i = *first; i <= *last; ++i) {
                const u32 value = Unk_14b9600(self->field_5e0, i);
                if (!Unk_14ba350(reinterpret_cast<u64>(self->field_5e0), value))
                    return true;
            }
            return false;
        case 5:
            if (!Unk_14b9640(self->field_5e8, group, first, last))
                return false;
            for (u32 i = *first; i <= *last; ++i) {
                const u32 value = Unk_14b9600(self->field_5e8, i);
                if (!Unk_14b9fd0(reinterpret_cast<u64>(self->field_5e8), value))
                    return true;
            }
            return false;
    }
    return false;
}
