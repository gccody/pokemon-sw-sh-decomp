// Scope: common
// A battle spot view's eight slots: what a slot does and its number are let go
// of with the panes' callables, and the slots that do something give their pane
// a callable.
#include <functional>
#include <new>

#include <nn/os.h>
#include <types.h>

#include "unsorted/Unk_24450e8.h"

struct Unk_2444f50;
struct Unk_ad0dc0;
struct Unk_ad0de0;
struct Unk_ad0de0_arg1;
struct Unk_ad0df0;
struct Unk_ad0df0_arg1;
struct Unk_ad0e00;
struct Unk_ad0e20;
struct Unk_ad0e20_arg1;
struct Unk_ad0e30;
struct Unk_ad0e30_arg1;
struct Unk_ad0e40;
struct Unk_ad0e60;
struct Unk_ad0e60_arg1;
struct Unk_ad0e70;
struct Unk_ad0e70_arg1;
struct Unk_ad0e80;
struct Unk_ad0ea0;
struct Unk_ad0ea0_arg1;
struct Unk_ad0eb0;
struct Unk_ad0eb0_arg1;
struct Unk_f0cc60_Query;

struct Unk_f0cc60_Query {
    Unk_239a418** field_0;
    u64 field_8;
};
void Unk_f0cc60(Unk_239a418* root, Unk_f0cc60_Query* query, bool recursive);

// The pane of that name's hash: there has to be one.
inline Unk_24450e8* Unk_24450e8_Find(void* self, u64 hash) {
    Unk_239a418_Ref<Unk_2444570> root = static_cast<Unk_24450e8_State*>(self)->field_4c0->field_58;
    Unk_239a418* pane = nullptr;
    Unk_f0cc60_Query query = {&pane, hash};
    Unk_f0cc60(root.m_ptr, &query, false);
    return static_cast<Unk_24450e8*>(pane);
}

// What a pane does: a state's number (8 when there's none) and its action.
struct Unk_aced20_Slot {
    u32 field_0;
    alignas(16) std::function<void(Unk_239a418_Ref<Unk_239a418>)> field_10;
};

struct Unk_aced20_Self {
    u8 _0[0x640];
    Unk_aced20_Slot field_640[8];
    void* field_840;
};
PKMN_OFFSET_ASSERT(Unk_aced20_Self, field_840, 0x840);
void Unk_14eaa70(void*);
void Unk_14ea9a0(Unk_2444f50*, u32);

// 0x7100aced20
void Unk_aced20(void* a0) {
    Unk_aced20_Self* self = static_cast<Unk_aced20_Self*>(a0);
    Unk_14eaa70(self->field_840);
    for (u32 i = 0; i < 5; ++i)
        Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_840), i);
    for (Unk_aced20_Slot& slot : self->field_640) {
        slot.field_10 = nullptr;
        slot.field_0 = 8;
    }
    {
        Unk_24450e8* pane = Unk_24450e8_Find(a0, 0xecf72d521d07fad7);
        if (pane == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_add740_Callable& slot = pane->field_130;
        Unk_add740_Callable callback;
        slot.Unk_Replace(slot.field_0.field_8, callback);
    }
    {
        Unk_24450e8* pane = Unk_24450e8_Find(a0, 0xecf734521d0806bc);
        if (pane == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_add740_Callable& slot = pane->field_130;
        Unk_add740_Callable callback;
        slot.Unk_Replace(slot.field_0.field_8, callback);
    }
    {
        Unk_24450e8* pane = Unk_24450e8_Find(a0, 0xecf735521d08086f);
        if (pane == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_add740_Callable& slot = pane->field_130;
        Unk_add740_Callable callback;
        slot.Unk_Replace(slot.field_0.field_8, callback);
    }
    {
        Unk_24450e8* pane = Unk_24450e8_Find(a0, 0xecf72e521d07fc8a);
        if (pane == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_add740_Callable& slot = pane->field_130;
        Unk_add740_Callable callback;
        slot.Unk_Replace(slot.field_0.field_8, callback);
    }
}
void Unk_ad0dc0_set(const Unk_ad0dc0*) __attribute__((visibility("hidden")));
void Unk_ad0dd0_update() __attribute__((visibility("hidden")));
void Unk_ad0de0_set(const Unk_ad0de0*, Unk_ad0de0_arg1*) __attribute__((visibility("hidden")));
void Unk_ad0df0_set(const Unk_ad0df0*, Unk_ad0df0_arg1*) __attribute__((visibility("hidden")));
void Unk_ad0e00_set(const Unk_ad0e00*) __attribute__((visibility("hidden")));
void Unk_ad0e10_update() __attribute__((visibility("hidden")));
void Unk_ad0e20_set(const Unk_ad0e20*, Unk_ad0e20_arg1*) __attribute__((visibility("hidden")));
void Unk_ad0e30_set(const Unk_ad0e30*, Unk_ad0e30_arg1*) __attribute__((visibility("hidden")));
void Unk_ad0e40_set(const Unk_ad0e40*) __attribute__((visibility("hidden")));
void Unk_ad0e50_update() __attribute__((visibility("hidden")));
void Unk_ad0e60_set(const Unk_ad0e60*, Unk_ad0e60_arg1*) __attribute__((visibility("hidden")));
void Unk_ad0e70_set(const Unk_ad0e70*, Unk_ad0e70_arg1*) __attribute__((visibility("hidden")));
void Unk_ad0e80_set(const Unk_ad0e80*) __attribute__((visibility("hidden")));
void Unk_ad0e90_update() __attribute__((visibility("hidden")));
void Unk_ad0ea0_set(const Unk_ad0ea0*, Unk_ad0ea0_arg1*) __attribute__((visibility("hidden")));
void Unk_ad0eb0_set(const Unk_ad0eb0*, Unk_ad0eb0_arg1*) __attribute__((visibility("hidden")));

// 0x7100ace880
void Unk_ace880(void* a0) {
    Unk_aced20_Self* self = static_cast<Unk_aced20_Self*>(a0);
    if (self->field_640[0].field_10) {
        Unk_24450e8* pane = Unk_24450e8_Find(a0, 0xecf72d521d07fad7);
        if (pane == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_add740_Callable& slot = pane->field_130;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_ad0dc0_set, Unk_ad0dd0_update, Unk_ad0de0_set,
                                     Unk_ad0df0_set);
        slot.Assign(old, callback);
    }
    if (self->field_640[2].field_10) {
        Unk_24450e8* pane = Unk_24450e8_Find(a0, 0xecf734521d0806bc);
        if (pane == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_add740_Callable& slot = pane->field_130;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_ad0e00_set, Unk_ad0e10_update, Unk_ad0e20_set,
                                     Unk_ad0e30_set);
        slot.Assign(old, callback);
    }
    if (self->field_640[3].field_10) {
        Unk_24450e8* pane = Unk_24450e8_Find(a0, 0xecf735521d08086f);
        if (pane == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_add740_Callable& slot = pane->field_130;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_ad0e40_set, Unk_ad0e50_update, Unk_ad0e60_set,
                                     Unk_ad0e70_set);
        slot.Assign(old, callback);
    }
    if (self->field_640[1].field_10) {
        Unk_24450e8* pane = Unk_24450e8_Find(a0, 0xecf72e521d07fc8a);
        if (pane == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_add740_Callable& slot = pane->field_130;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_ad0e80_set, Unk_ad0e90_update, Unk_ad0ea0_set,
                                     Unk_ad0eb0_set);
        slot.Assign(old, callback);
    }
}
