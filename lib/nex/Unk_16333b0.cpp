// Scope: common
// NEX: the last notifications of one kind, of which one is kept per sender.
#include <nn/nex/Unk_2418070.h>
#include <nn/nex/qList.h>

bool Unk_15bc5d0(const char* a, const char* b);
u64 Unk_15bd290(const nn::nex::String& text);

struct Unk_16333b0_Self {
    u8 _0[0xa8];
    nn::nex::qList<Unk_2418050> field_a8;
};
PKMN_OFFSET_ASSERT(Unk_16333b0_Self, field_a8, 0xa8);

// Whether the event is to be reported: one whose number isn't above that of
// the last one from the same sender isn't.
// 0x71016333b0
bool Unk_16333b0(Unk_16333b0_Self* self, const Unk_2418050& event) {
    if (event.field_18 < 4000 || event.field_18 >= 5000)
        return true;
    if (Unk_15bc5d0(event.field_30.m_ptr, ""))
        return true;
    u64 number = Unk_15bd290(event.field_30);
    if (number == 0)
        return true;
    for (auto it = self->field_a8.begin(); it != self->field_a8.end(); ++it) {
        if (event.field_20 == it->field_20) {
            if (number <= Unk_15bd290(it->field_30))
                return false;
            self->field_a8.erase(it);
            break;
        }
    }
    self->field_a8.push_front(event);
    if (self->field_a8.size() > 5)
        self->field_a8.pop_back();
    return true;
}
