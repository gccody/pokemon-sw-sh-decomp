// Scope: common
// The battle spot's list view with as many entries as asked for
#include <new>

#include <types.h>

#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_7a4ba0.h"

struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_14f1860;
struct Unk_af3350;
struct Unk_af4ad0;
struct Unk_af5940_Call;
struct Unk_af5980;
struct Unk_af59a0;

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// What Unk_e84250 finds: the callables it's given.
class Unk_af2f90_Object : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x1c0 - 0x140];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x7a2 - 0x2c0];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_af2f90_Object, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_af2f90_Object, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_af2f90_Object, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_af2f90_Object, field_7a2, 0x7a2);

struct Unk_af2f90_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x838];
    Unk_af2f90_Object* field_848;
    Unk_239a418_Ref<Unk_7a4ba0_List> field_850;
};
PKMN_OFFSET_ASSERT(Unk_af2f90_Self, field_850, 0x850);
Unk_7a4ba0_List* Unk_149f4e0(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
void Unk_af3350_set(Unk_af3350*, u32);
void Unk_af5940(const Unk_af5940_Call*, const u32&, const u64&, const u32&);
void Unk_af5970_update();
void Unk_af5980_set(const Unk_af5980*, Unk_af5980*);
void Unk_af59a0_set(const Unk_af59a0*, Unk_af59a0*);
void Unk_af3360(void*, u64, u64, u64);
void Unk_af4ad0_set(Unk_af4ad0*, u32, u32, u32);
void Unk_14f1870(void*, void*);
void Unk_14f1860_set(Unk_14f1860*, bool);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
void Unk_14e1a30(u64, bool);

inline void Unk_af2f90_SetData(Unk_af2f90_Object* object, Unk_239a418_Ref<Unk_7a4ba0_List> data) {
    Unk_14f1870(object, &data);
}

// 0x7100af2f90
void Unk_af2f90(void* a0, u32 a1) {
    Unk_af2f90_Self* self = static_cast<Unk_af2f90_Self*>(a0);
    self->field_850 = Unk_7a4ba0_Make(Unk_149f4e0, self->field_8, a1);
    for (s32 i = 0; i < static_cast<s32>(self->field_850.m_ptr->field_a0.m_capacity); ++i)
        Unk_7a4ba0_Append(self->field_850.m_ptr, i);
    Unk_add740_Callable& slot0 = self->field_848->field_240;
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable callback0(a0, &Unk_af3350_set, Unk_af5940, Unk_af5970_update,
                                  Unk_af5980_set, Unk_af59a0_set);
    slot0.Assign(old0, callback0);
    Unk_add740_Callable& slot1 = self->field_848->field_c0;
    Unk_add740_Callable::Dispose old1 = slot1.field_0.field_8;
    Unk_add740_Callable callback1(a0, &Unk_af3360, Unk_af5940, Unk_af5970_update, Unk_af5980_set,
                                  Unk_af59a0_set);
    slot1.Assign(old1, callback1);
    Unk_af2f90_Object* object = self->field_848;
    Unk_add740_Callable& slot2 = object->field_1c0;
    Unk_add740_Callable::Dispose old2 = slot2.field_0.field_8;
    Unk_add740_Callable callback2(a0, &Unk_af4ad0_set, Unk_af5940, Unk_af5970_update,
                                  Unk_af5980_set, Unk_af59a0_set);
    slot2.Assign(old2, callback2);
    object->field_7a2 = false;
    Unk_af2f90_SetData(self->field_848, self->field_850);
    Unk_14f1860_set(reinterpret_cast<Unk_14f1860*>(self->field_848), false);
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(self->field_848), 0, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(self->field_848), 0);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_848));
    self->field_848->vf10();
    Unk_14e1a30(reinterpret_cast<u64>(self->field_848), true);
}
