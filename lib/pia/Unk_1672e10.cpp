// Scope: common
#include <types.h>
struct Unk_1655190;
struct Unk_165c600;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_1672e10_Self {
    u64 _0[0x254];
    u32 field_12a0;
    u8 _12a4[0x2c];
    void* field_12d0;
};
PKMN_OFFSET_ASSERT(Unk_1672e10_Self, field_12a0, 0x12a0);
PKMN_OFFSET_ASSERT(Unk_1672e10_Self, field_12d0, 0x12d0);
void Unk_1655190_update(Unk_1655190*);
bool Unk_16a6fb0(void*);
void Unk_1672eb0(void*);
u64* Unk_165c6b0();
void Unk_165c600_call(Unk_165c600*);
extern void* Unk_27fb2d8;

// 0x7101672e10
bool Unk_1672e10(void* a0) {
    Unk_1672e10_Self* self = static_cast<Unk_1672e10_Self*>(a0);
    if (self->field_12a0 == 1) {
        return false;
    }
    reinterpret_cast<Unk_1655080*>(&self->field_12a0)->Unk_1655110();
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(reinterpret_cast<Unk_1655080*>(&self->field_12a0)));
    if (!Unk_16a6fb0(Unk_27fb2d8)) {
        Unk_1672eb0(self);
    }
    u64 v0 = *Unk_165c6b0() * 2000;
    void* l0;
    l0 = nullptr;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    self->field_12d0 = reinterpret_cast<void*>(reinterpret_cast<u64>(l0) + v0);
    return true;
}
