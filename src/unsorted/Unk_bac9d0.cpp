// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_24450e8.h"

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}
struct Unk_23f4760;
struct Unk_bad4e0;
struct Unk_bad4e0_arg1;
struct Unk_bad4f0;
struct Unk_bad4f0_arg1;
struct Unk_bac9d0_Self_4c0;
struct Unk_bac9d0_Locald0__18;
struct Unk_bac9d0_Self {
    u8 _0[0x100];
    u8 field_100[0x4e0];
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_bac9d0_Self, field_5e0, 0x5e0);
class Unk_23d3240 {
public:
    void Unk_ba7e40();
    void Unk_ba8110();
    void Unk_ba83e0();
};

u64 Unk_e84190(Unk_23f4760*, const u64&);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_bad4b0(void*) __attribute__((visibility("hidden")));
void Unk_bad4d0_update() __attribute__((visibility("hidden")));
void Unk_bad4e0_set(const Unk_bad4e0*, Unk_bad4e0_arg1*) __attribute__((visibility("hidden")));
void Unk_bad4f0_set(const Unk_bad4f0*, Unk_bad4f0_arg1*) __attribute__((visibility("hidden")));
void Unk_ba86b0(void*);
void Unk_ba8980(void*);
void Unk_ba8b90(void*);
extern Unk_5cfad0_Literal Unk_23d3350 __attribute__((visibility("hidden")));

// 0x7100bac9d0
void Unk_bac9d0(void* a0) {
    Unk_bac9d0_Self* self = static_cast<Unk_bac9d0_Self*>(a0);
    self->field_5e0 =
        Unk_e84190(reinterpret_cast<Unk_23f4760*>(self->field_100), 0xe82c915b1d8e649a);
    {
        void* none = nullptr;
        Unk_14e6550(self->field_5e0, &none, true, false);
    }
    Unk_add740_Callable callback;
    Unk_24450e8* node = Unk_24450e8_Append(a0, 0xe6febebe9fc65e1e);
    node->field_a8 = 0x2000000000000;
    node->field_2b0 = Unk_23d3350.Unk_5cfad0();
    callback.Unk_Take(a0, Unk_bad4b0, Unk_bad4d0_update, Unk_bad4e0_set, Unk_bad4f0_set);
    node->field_130.Assign(node->field_130.field_0.field_8, callback);
    reinterpret_cast<Unk_23d3240*>(self)->Unk_ba7e40();
    reinterpret_cast<Unk_23d3240*>(self)->Unk_ba8110();
    reinterpret_cast<Unk_23d3240*>(self)->Unk_ba83e0();
    Unk_ba86b0(self);
    Unk_ba8980(self);
    Unk_ba8b90(self);
}
