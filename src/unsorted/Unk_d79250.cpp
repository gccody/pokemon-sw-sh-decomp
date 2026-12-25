// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_763240;
class Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
void Unk_7631d0(void* self, u32 a1);
void Unk_763240(void* self, u32 a1);
void Unk_1301880(u64 self, void* a1);

struct Unk_d79250_Entry {
    u16 field_0;
    u16 field_2;
    u8 _4[4];
};
struct Unk_24ba6f8_Data {
    u8 _0[0xb24];
    u32 field_b24;
    bool field_b28;
    bool field_b29;
    u8 _b2a[0x32];
    u32 field_b5c;
    u8 _b60[0x2a];
    Unk_d79250_Entry field_b8a[6];
};
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Data, field_b5c, 0xb5c);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Data, field_b8a, 0xb8a);
extern Unk_24ba6f8_Data* Unk_24ba6f8;

class Unk_d79250_List : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 index);
};
class Unk_d79250_Object : public Unk_239a418 {
public:
    u8 _60[0x770];
    u32 field_7d0;
    bool field_7d4;
    bool field_7d5;
    u32 field_7d8;
};
PKMN_OFFSET_ASSERT(Unk_d79250_Object, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_d79250_Object, field_7d8, 0x7d8);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_d79250_Object> field_90;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

// 0x7100d79250
void Unk_d79250() {
    Unk_239a418_Ref<Unk_d79250_Object> object = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_d79250_List> list =
        *reinterpret_cast<const Unk_239a418_Ref<Unk_d79250_List>*>(
            reinterpret_cast<const u8*>(object.m_ptr) + 0x58);
    const Unk_24ba6f8_Data* data = Unk_24ba6f8;
    object.m_ptr->field_7d0 = data->field_b24;
    object.m_ptr->field_7d4 = data->field_b28;
    object.m_ptr->field_7d5 = data->field_b29;
    object.m_ptr->field_7d8 = data->field_b5c;
    const u32 count = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(list.m_ptr));
    for (u8 i = 0; i < count; ++i) {
        void* member = list.m_ptr->vf10(i);
        if (data->field_b8a[i].field_2 != 0) {
            Unk_7631d0(member, 0);
        } else {
            Unk_763240(member, data->field_b8a[i].field_0);
        }
        Unk_1301880(reinterpret_cast<u64>(object.m_ptr), member);
    }
}
