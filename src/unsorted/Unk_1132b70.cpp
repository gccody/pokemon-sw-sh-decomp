// Scope: common
#include <types.h>
#include <vector>
struct Unk_68da30;
struct Unk_17c1b90;
struct Unk_68da30_Result {
    u64 field_0;
    u8 field_8;
};
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
bool Unk_17c1b90_get(const Unk_17c1b90*);
void Unk_68d9f0(void*);
void Unk_1131da0(void*);

struct Unk_1132b70_Item {
    ~Unk_1132b70_Item() { Unk_1131da0(this); }

    u8 _0[0x260];
    void* field_260;
    u8 _268[0x300 - 0x268];
};
PKMN_SIZE_ASSERT(Unk_1132b70_Item, 0x300);

struct Unk_1132b70_Self {
    u8 _0[0xa8];
    std::vector<Unk_1132b70_Item> field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1132b70_Self, field_a8, 0xa8);

// 0x7101132b70
bool Unk_1132b70(void* a0) {
    Unk_1132b70_Self* self = static_cast<Unk_1132b70_Self*>(a0);
    bool finished = true;
    for (Unk_1132b70_Item& item : self->field_a8) {
        if (item.field_260 == nullptr)
            continue;
        Unk_68da30_Result* result = Unk_68da30_call(static_cast<const Unk_68da30*>(item.field_260));
        if (result == nullptr || Unk_17c1b90_get(reinterpret_cast<const Unk_17c1b90*>(result)) ||
            result->field_8 != 0)
            Unk_68d9f0(item.field_260);
        else
            finished = false;
    }
    if (finished)
        self->field_a8.clear();
    return finished;
}
