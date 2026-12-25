// Scope: common
// The destructor of the class with the vtable 0x71023856a0: a thing that
// plays for an owner, which has a list of them. Written from the
// executable. Placeholder names.
#include "block_pool.h"

struct Unk_3a7f20;
struct Unk_2383cc0;
struct Unk_2383c58_Item;
struct Unk_309740;
void Unk_3a7f20_update(const Unk_3a7f20*);
void Unk_3c2ee0(Unk_2383cc0* self, Unk_2383c58_Item* item);
void Unk_3c2990(Unk_2383c58_Item* self);
void Unk_31dab0(void*, void*);
void Unk_309740_call(Unk_309740*);
void Unk_3e2d10(void*);
void Unk_3a44a0(void*);
struct Unk_237c100 {
    void vf10();
};
extern void* _ZTV11Unk_2385690[];  // its vtables, and those at 0x58 and 0x70 of it

struct Unk_3e1e50_Self;
typedef Unk_ListPolicy<Unk_3e1e50_Self, Unk_ListNoCount, Unk_ListNoLast> Unk_3e1e50_List;
struct Unk_3e1e50_Owner {
    void** field_0;
    u8 _8[0x108];
    Unk_3e1e50_List field_110;
};
struct Unk_3e1e50_Self {
    void** field_0;
    u8 _8[0x50];
    void** field_58;
    u8 _60[8];
    void* field_68;
    void** field_70;
    u8 _78[0x40];
    Unk_2383cc0* field_b8;
    Unk_3e1e50_Owner* field_c0;
    Unk_3a7f20* field_c8;
    u8 _d0[8];
    void* field_d8;
    void* field_e0;
    u8 _e8[8];
    u8 field_f0[0x70];
    Unk_Array<void*> field_160;
    u8 _170[0x10];
    Unk_3e1e50_Self* next;
};
PKMN_OFFSET_ASSERT(Unk_3e1e50_Self, next, 0x180);

// 0x71003e1e50
void Unk_3e1e50(void* self_) {
    Unk_3e1e50_Self* self = static_cast<Unk_3e1e50_Self*>(self_);
    self->field_0 = _ZTV11Unk_2385690 + 2;
    self->field_58 = _ZTV11Unk_2385690 + 25;
    self->field_70 = _ZTV11Unk_2385690 + 39;
    if (self->field_e0 != nullptr)
        Unk_3a7f20_update(self->field_c8);
    if (self->field_d8 != nullptr)
        (*static_cast<void (***)(void*, u32)>(self->field_d8))[0](self->field_d8, 0);
    reinterpret_cast<void (**)(void*, u32)>(self->field_c0->field_0)[38](self->field_c0, 1);
    self->field_c0->field_110.Remove(self);
    reinterpret_cast<void (**)(void*)>(self->field_c0->field_0)[3](self->field_c0);
    if (self->field_b8 != nullptr)
        Unk_3c2ee0(self->field_b8, reinterpret_cast<Unk_2383c58_Item*>(self));
    if (self->field_68 != nullptr)
        Unk_31dab0(self->field_68, &self->field_58);
    Unk_309740_call(reinterpret_cast<Unk_309740*>(&self->field_58));
    self->field_160.Term();
    Unk_3e2d10(self->field_f0);
    Unk_3a44a0(&self->field_70);
    reinterpret_cast<Unk_237c100*>(&self->field_58)->vf10();
    Unk_3c2990(reinterpret_cast<Unk_2383c58_Item*>(self));
}
