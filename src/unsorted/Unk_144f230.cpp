// Scope: common
#include <types.h>
struct Unk_767680;
struct Unk_7676d0;
struct Unk_767d90;
struct Unk_144f230_Self {
    u32 field_0;
    u8 _4[0x2];
    u8 field_6;
    u8 _7[0x1];
    u8 field_8[0x8];
};
bool Unk_7692e0(void*);
u32 Unk_767d90_call(const Unk_767d90*);
u32 Unk_7676d0_call(const Unk_7676d0*);
void Unk_767680_call(const Unk_767680*, void*, u32);
bool Unk_67c270(const u16*, const u16*);
void Unk_769330(void*, bool);

// 0x710144f230
bool Unk_144f230(void* a0, void* a1) {
    Unk_144f230_Self* self = static_cast<Unk_144f230_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    const bool locked = Unk_7692e0(*p1_);
    bool result = false;
    if (self->field_0 == Unk_767d90_call(static_cast<const Unk_767d90*>(*p1_)) &&
        self->field_6 == Unk_7676d0_call(static_cast<const Unk_7676d0*>(*p1_))) {
        u16 name[14];
        Unk_767680_call(static_cast<const Unk_767680*>(*p1_), name, 13);
        result = Unk_67c270(name, reinterpret_cast<const u16*>(self->field_8));
    }
    Unk_769330(*p1_, locked);
    return result;
}
