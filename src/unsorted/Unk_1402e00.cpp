// Scope: common
// Poll the unfinished entries. Remove completed entries marked for removal
// only after all of them report success.
#include <algorithm>

#include "gflib3/Unk_239a418.h"

struct Unk_1402e00_State : Unk_239a418 {
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1402e00_State, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_1402e00_State, 0x68);
struct Unk_1402e00_Global {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_1402e00_State> field_90;
};
PKMN_OFFSET_ASSERT(Unk_1402e00_Global, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_1402e00_Global, 0x98);
extern Unk_1402e00_Global* Unk_24ba5a8;

struct Unk_1402e00_Item : Unk_239a418 {
    virtual void vf6();
    virtual bool vf7(bool active);
    u8 _60[12];
    bool field_6c;
    u8 _6d[3];
    bool field_70;
};
PKMN_OFFSET_ASSERT(Unk_1402e00_Item, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_1402e00_Item, field_70, 0x70);
PKMN_SIZE_ASSERT(Unk_1402e00_Item, 0x78);

struct Unk_1402e00_Self {
    using Ref = Unk_239a418_Ref<Unk_1402e00_Item>;
    u8 _0[0xf0];
    Ref* field_f0;
    u64 field_f8;
    Ref* begin() { return field_f0; }
    Ref* end() { return field_f0 + field_f8; }
    Ref* erase(Ref* pos) {
        std::move(pos + 1, end(), pos);
        (end() - 1)->~Ref();
        --field_f8;
        return pos;
    }
};
PKMN_OFFSET_ASSERT(Unk_1402e00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1402e00_Self, field_f8, 0xf8);
PKMN_SIZE_ASSERT(Unk_1402e00_Self, 0x100);

static Unk_239a418_Ref<Unk_1402e00_State> Unk_1402e00_Scene() {
    return Unk_24ba5a8->field_90.m_ptr;
}

// 0x7101402e00 (Shield 0x7101402e30)
bool Unk_1402e00(void* a0) {
    auto* self = static_cast<Unk_1402e00_Self*>(a0);
    bool done = true;
    for (auto it = self->begin(); it != self->end(); ++it) {
        // The scene is required here. Release its temporary reference before calling the item.
        const bool active = Unk_1402e00_Scene().m_ptr->field_60 != nullptr;
        auto* item = it->m_ptr;
        if (item->field_6c)
            continue;
        if (item->vf7(active))
            item->field_6c = true;
        else
            done = false;
    }
    if (!done)
        return false;
    for (auto it = self->begin(); self->end() != it;) {
        if (it->m_ptr->field_70)
            it = self->erase(it);
        else
            ++it;
    }
    return true;
}
