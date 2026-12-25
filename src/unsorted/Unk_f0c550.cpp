// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_24450e8.h"

struct Unk_23f4760;
struct Unk_f0cc20;
struct Unk_f0cc20_arg1;
struct Unk_f0cc40;
struct Unk_f0cc40_arg1;
struct Unk_f0cc50;
struct Unk_f0cc50_arg1;
struct Unk_f0cf70;
struct Unk_f0cf90;
struct Unk_f0cf90_arg1;
struct Unk_f0cfa0;
struct Unk_f0cfa0_arg1;
struct Unk_24450e8;
struct Unk_f0c550_Self_4c0_58;
struct Unk_f0c550_Self {
    u8 _0[0x100];
    u8 field_100[8];
};
struct Unk_e84190_Result {
    u8 _0[0xb0];
    Unk_add740_Callable field_b0;
};
PKMN_OFFSET_ASSERT(Unk_e84190_Result, field_b0, 0xb0);
struct Unk_f0cc60_Query {
    Unk_239a418** field_0;
    u64 field_8;
};

Unk_e84190_Result* Unk_e84190(Unk_23f4760*, const u64&);
void Unk_f0cc20_set(const Unk_f0cc20*, const Unk_f0cc20_arg1*)
    __attribute__((visibility("hidden")));
void Unk_f0cc30_update() __attribute__((visibility("hidden")));
void Unk_f0cc40_set(const Unk_f0cc40*, Unk_f0cc40_arg1*) __attribute__((visibility("hidden")));
void Unk_f0cc50_set(const Unk_f0cc50*, Unk_f0cc50_arg1*) __attribute__((visibility("hidden")));
void Unk_f0cc60(Unk_239a418*, Unk_f0cc60_Query*, bool);
void Unk_f0cf70_set(const Unk_f0cf70*) __attribute__((visibility("hidden")));
void Unk_f0cf80_update() __attribute__((visibility("hidden")));
void Unk_f0cf90_set(const Unk_f0cf90*, Unk_f0cf90_arg1*) __attribute__((visibility("hidden")));
void Unk_f0cfa0_set(const Unk_f0cfa0*, Unk_f0cfa0_arg1*) __attribute__((visibility("hidden")));
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);

inline Unk_239a418* Unk_f0c550_Find(void* self, u64 key) {
    Unk_239a418_Ref<Unk_2444570> root = static_cast<Unk_24450e8_State*>(self)->field_4c0->field_58;
    Unk_239a418* found = nullptr;
    Unk_f0cc60_Query query = {&found, key};
    Unk_f0cc60(root.m_ptr, &query, false);
    return found;
}

// 0x7100f0c550
void Unk_f0c550(void* a0) {
    Unk_f0c550_Self* self = static_cast<Unk_f0c550_Self*>(a0);
    if (Unk_e84190_Result* found =
            Unk_e84190(reinterpret_cast<Unk_23f4760*>(self->field_100), 0xb45bcccff4ab5923)) {
        Unk_add740_Callable& slot = found->field_b0;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_f0cc20_set, Unk_f0cc30_update, Unk_f0cc40_set,
                                     Unk_f0cc50_set);
        slot.Assign(old, callback);
    }
    if (Unk_f0c550_Find(a0, 0xd607fe13c1ea6d79) == nullptr) {
        Unk_24450e8* node = Unk_24450e8_Append(a0, 0xd607fe13c1ea6d79);
        node->field_a8 = 0x2000000000000;
        Unk_add740_Callable& slot = node->field_130;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(a0, Unk_f0cf70_set, Unk_f0cf80_update, Unk_f0cf90_set,
                                     Unk_f0cfa0_set);
        slot.Assign(old, callback);
    }
    if (u64 found = Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100), 0xb27bc17d595bacbb))
        Unk_14e1a30(found, false);
}
