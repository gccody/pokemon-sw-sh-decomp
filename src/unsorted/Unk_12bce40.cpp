// Scope: common
// UI states that find a list among their panes, empty its five entries, and take
// its callable away or give it one, with the entries' texts.
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_91ed00.h"

struct Unk_12d5c40;
struct Unk_12d5c40_arg1;
struct Unk_12d5c50;
struct Unk_12d5c50_arg1;
struct Unk_2444f50;
struct Unk_7a6920;
struct Unk_7a6920_arg1;
struct Unk_7a6930;
struct Unk_7a6930_arg1;

// The node: its callable, at +0x160.
struct Unk_12bce40_Node : Unk_2444570 {
    u8 _a0[0x160 - 0xa0];
    Unk_add740_Callable field_160;
};
PKMN_OFFSET_ASSERT(Unk_12bce40_Node, field_160, 0x160);

struct Unk_eb7b00_Query {
    Unk_2444f50** field_0;
    u64 field_8;
};

struct Unk_12bce40_Self {
    u8 _0[0x608];
    Unk_12bce40_Node* field_608;
};
PKMN_OFFSET_ASSERT(Unk_12bce40_Self, field_608, 0x608);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
void Unk_14ea9a0(Unk_2444f50*, u32);
void Unk_14e1a00(void*, bool);

inline Unk_12bce40_Node* Unk_12bce40_Search(Unk_2444570* root, u64 key) {
    Unk_2444f50* found = nullptr;
    Unk_eb7b00_Query query = {&found, key};
    Unk_eb7b00(root, &query, false);
    return reinterpret_cast<Unk_12bce40_Node*>(found);
}

inline Unk_12bce40_Node* Unk_12bce40_Find(void* self, u64 key) {
    Unk_24450e8_State* state = static_cast<Unk_24450e8_State*>(self);
    if (state->field_4c0 == nullptr ||
        Unk_239a418_Ref<Unk_2444570>(state->field_4c0->field_58).m_ptr == nullptr)
        return nullptr;
    return Unk_12bce40_Search(Unk_239a418_Ref<Unk_2444570>(state->field_4c0->field_58).m_ptr, key);
}

// 0x71012bce40
void Unk_12bce40(void* a0) {
    Unk_12bce40_Self* self = static_cast<Unk_12bce40_Self*>(a0);
    self->field_608 = Unk_12bce40_Find(a0, 0xe2c06acab97c29c2);
    if (self->field_608 == nullptr)
        return;
    for (u32 i = 0; i < 5; ++i)
        Unk_14ea9a0(reinterpret_cast<Unk_2444f50*>(self->field_608), i);
    {
        Unk_add740_Callable& slot = self->field_608->field_160;
        Unk_add740_Callable callback;
        slot.Unk_Replace(slot.field_0.field_8, callback);
    }
    Unk_14e1a00(self->field_608, false);
}

// 0x71012c2ba0
void Unk_12c2ba0(void* a0) {
    Unk_12bce40_Self* self = static_cast<Unk_12bce40_Self*>(a0);
    self->field_608 = Unk_12bce40_Find(a0, 0xe2c06acab97c29c2);
    if (self->field_608 == nullptr)
        return;
    for (u32 i = 0; i < 5; ++i)
        Unk_14ea9a0(reinterpret_cast<Unk_2444f50*>(self->field_608), i);
    Unk_add740_Callable& slot = self->field_608->field_160;
    Unk_add740_Callable callback;
    slot.Unk_Replace(slot.field_0.field_8, callback);
}

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

struct Unk_1509f90_Owner {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};

struct Unk_1509f90_Scene {
    u8 _0[0xb0];
    u64 field_b0;
};

struct Unk_1509f90_Text : Unk_239a418 {
    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};

struct Unk_1509f90_Self {
    u8 _0[0x60];
    Unk_1509f90_Scene* field_60;
    u8 _68[0x248];
    Unk_239a418_Ref<Unk_1509f90_Text> field_2b0;
    u8 _2b8[0x330];
    Unk_12bce40_Node* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_1509f90_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1509f90_Self, field_5e8, 0x5e8);
Unk_239a418_Ref<Unk_239a418> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);

// 0x7101509f90
void Unk_1509f90(void* a0) {
    Unk_1509f90_Self* self = static_cast<Unk_1509f90_Self*>(a0);
    self->field_5e8 = Unk_12bce40_Find(a0, 0xe2c06acab97c29c2);
    if (self->field_5e8 == nullptr)
        return;
    for (u32 i = 0; i < 5; ++i)
        Unk_14ea9a0(reinterpret_cast<Unk_2444f50*>(self->field_5e8), i);
    {
        Unk_add740_Callable& slot = self->field_5e8->field_160;
        Unk_add740_Callable callback;
        slot.Unk_Replace(slot.field_0.field_8, callback);
    }
    Unk_14e1a00(self->field_5e8, false);
    Unk_239a418_Ref<Unk_239a418> data =
        reinterpret_cast<const Unk_1509f90_Owner*>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
            ->field_60;
    Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0x45e94572159f209f)),
               Unk_239a418_Ref2<Unk_239a418>(
                   Unk_239a418_Ref2<Unk_1509f90_Text>(self->field_2b0).m_ptr->field_2e8)
                   .m_ptr);
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_5e8), 1, 0,
                Unk_239a418_Ref<Unk_239a418>(
                    Unk_239a418_Ref2<Unk_1509f90_Text>(self->field_2b0).m_ptr->field_2e8));
    Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0x45e94472159f1eec)),
               Unk_239a418_Ref2<Unk_239a418>(
                   Unk_239a418_Ref2<Unk_1509f90_Text>(self->field_2b0).m_ptr->field_2e8)
                   .m_ptr);
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_5e8), 0, 1,
                Unk_239a418_Ref<Unk_239a418>(
                    Unk_239a418_Ref2<Unk_1509f90_Text>(self->field_2b0).m_ptr->field_2e8));
}

struct Unk_79f3d0_Self {
    u8 _0[0x60];
    Unk_1509f90_Scene* field_60;
    u8 _68[0x568];
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    u8 _5d8[8];
    Unk_12bce40_Node* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_79f3d0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_79f3d0_Self, field_5e0, 0x5e0);
void Unk_7a6860(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_7a6910_update() __attribute__((visibility("hidden")));
void Unk_7a6920_set(const Unk_7a6920*, Unk_7a6920_arg1*) __attribute__((visibility("hidden")));
void Unk_7a6930_set(const Unk_7a6930*, Unk_7a6930_arg1*) __attribute__((visibility("hidden")));

// 0x710079f3d0
void Unk_79f3d0(void* a0) {
    Unk_79f3d0_Self* self = static_cast<Unk_79f3d0_Self*>(a0);
    self->field_5e0 = Unk_12bce40_Find(a0, 0xe2c06acab97c29c2);
    if (self->field_5e0 == nullptr)
        return;
    for (u32 i = 0; i < 5; ++i)
        Unk_14ea9a0(reinterpret_cast<Unk_2444f50*>(self->field_5e0), i);
    Unk_add740_Callable callback;
    void* storage = callback.field_20;
    Unk_add740_Callable& slot = self->field_5e0->field_160;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    callback.Unk_Hold(storage, a0, Unk_7a6860, Unk_7a6910_update, Unk_7a6920_set, Unk_7a6930_set);
    slot.Unk_Replace(old, callback);
    Unk_239a418_Ref<Unk_239a418> data =
        reinterpret_cast<const Unk_1509f90_Owner*>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
            ->field_60;
    Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0x99153d925b5e71a3)), self->field_5d0.m_ptr);
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_5e0), 2, 1, self->field_5d0);
    Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0x34ecf4b93e7611b7)), self->field_5d0.m_ptr);
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_5e0), 3, 0, self->field_5d0);
    Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0xf34b73e77d063ce9)), self->field_5d0.m_ptr);
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_5e0), 1, 3, self->field_5d0);
    Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0x1aeb0c926f1fa755)), self->field_5d0.m_ptr);
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_5e0), 0, 2, self->field_5d0);
}

struct Unk_7aa420_Self {
    u64 _0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50];
    Unk_1509f90_Scene* field_60;
    u8 _68[0x568];
    Unk_239a418_Ref<Unk_23a0e68> field_5d0;
    u8 _5d8[0x60];
    Unk_12bce40_Node* field_638;
};
PKMN_OFFSET_ASSERT(Unk_7aa420_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7aa420_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_7aa420_Self, field_638, 0x638);

// 0x71007aa420
void Unk_7aa420(void* a0) {
    Unk_7aa420_Self* self = static_cast<Unk_7aa420_Self*>(a0);
    self->field_5d0 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x30));
    self->field_638 = Unk_12bce40_Find(a0, 0xe2c06acab97c29c2);
    for (u32 i = 0; i < 5; ++i)
        Unk_14ea9a0(reinterpret_cast<Unk_2444f50*>(self->field_638), i);
    Unk_239a418_Ref<Unk_239a418> data =
        reinterpret_cast<const Unk_1509f90_Owner*>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
            ->field_60;
    Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0x99153d925b5e71a3)), self->field_5d0.m_ptr);
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_638), 0, 1,
                Unk_239a418_Ref<Unk_239a418>(self->field_5d0.m_ptr));
    Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0x34ecf4b93e7611b7)), self->field_5d0.m_ptr);
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_638), 1, 0,
                Unk_239a418_Ref<Unk_239a418>(self->field_5d0.m_ptr));
}

struct Unk_12d3990_Data {
    u8 _0[0x14];
    u8 field_14;
};

struct Unk_12d3990_Self {
    u8 _0[0x60];
    Unk_1509f90_Scene* field_60;
    u8 _68[0x248];
    Unk_239a418_Ref<Unk_1509f90_Text> field_2b0;
    u8 _2b8[0x320];
    Unk_12bce40_Node* field_5d8;
    u8 _5e0[8];
    Unk_12d3990_Data* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_12d3990_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12d3990_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12d3990_Self, field_5e8, 0x5e8);
void Unk_12d5c00(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_12d5c30_update() __attribute__((visibility("hidden")));
void Unk_12d5c40_set(const Unk_12d5c40*, Unk_12d5c40_arg1*) __attribute__((visibility("hidden")));
void Unk_12d5c50_set(const Unk_12d5c50*, Unk_12d5c50_arg1*) __attribute__((visibility("hidden")));
bool Unk_767950(void*, u32);
void* Unk_12d2130(void*);
bool Unk_12d3d90(void*);

// 0x71012d3990
void Unk_12d3990(void* a0) {
    Unk_12d3990_Self* self = static_cast<Unk_12d3990_Self*>(a0);
    self->field_5d8 = Unk_12bce40_Find(a0, 0xe2c06acab97c29c2);
    if (self->field_5d8 == nullptr)
        return;
    for (u32 i = 0; i < 5; ++i)
        Unk_14ea9a0(reinterpret_cast<Unk_2444f50*>(self->field_5d8), i);
    Unk_add740_Callable callback;
    void* storage = callback.field_20;
    Unk_add740_Callable& slot = self->field_5d8->field_160;
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    callback.Unk_Hold(storage, a0, Unk_12d5c00, Unk_12d5c30_update, Unk_12d5c40_set,
                      Unk_12d5c50_set);
    slot.Unk_Replace(old, callback);
    bool shown = Unk_767950(Unk_12d2130(self->field_5e8), 2);
    Unk_239a418_Ref<Unk_239a418> text =
        Unk_239a418_Ref<Unk_1509f90_Text>(self->field_2b0).m_ptr->field_2e8;
    Unk_239a418_Ref<Unk_239a418> data =
        reinterpret_cast<const Unk_1509f90_Owner*>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
            ->field_60;
    Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0xe3458eb964977714)), text.m_ptr);
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_5d8), 0, 1, text);
    if (!(shown | (self->field_5e8->field_14 != 0))) {
        Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0xe34590b964977a7a)), text.m_ptr);
        Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_5d8), 2, 0, text);
    }
    if (!Unk_12d3d90(self->field_5e8)) {
        Unk_67d450(data.m_ptr, Unk_AddressOf(u64(0xe34591b964977c2d)), text.m_ptr);
        Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_5d8), 1, 2, text);
    }
}
