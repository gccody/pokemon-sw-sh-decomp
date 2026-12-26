// Scope: common
// Ends a loaded object's step: lets go of it, then of the block its resource is in.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/registry/Unk_7be640.h"

struct Unk_bc5730;
void Unk_bc5730_set(Unk_bc5730* object);
struct Unk_ee72b0_Owner;
Unk_239a418_Ref<Unk_239a418> Unk_ee7830(const Unk_ee72b0_Owner* owner, s32 index);
void Unk_601140(Unk_239a418* object, bool value, u32 bit);
struct Unk_ed32f0;
void Unk_ed32f0_call(const Unk_ed32f0* object, bool value);

struct Unk_c1bd10_24ba5a8 {
    u8 _0[0x88];
    Unk_239a418* field_88;
};
PKMN_OFFSET_ASSERT(Unk_c1bd10_24ba5a8, field_88, 0x88);
extern Unk_c1bd10_24ba5a8* Unk_24ba5a8;

// What holds the block the task's resource is in.
struct Unk_c1bd10_27ec550 {
    void* field_0;
    Unk_7be720_Entry field_8;
};
extern Unk_c1bd10_27ec550* Unk_27ec550;

// The object whose loading it waits for.
class Unk_c1bd10_Object : public Unk_239a418 {
public:
    u8 _60[0x2c0 - 0x60];
    u32 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_c1bd10_Object, field_2c0, 0x2c0);

class Unk_c1b030 : public Unk_239a418 {
public:
    u8 _60[0x464 - 0x60];
    bool field_464;
    u8 _465[0x500 - 0x465];
    u32 field_500;
    Unk_239a418_Ref<Unk_c1bd10_Object> field_508;
    Unk_7c2da0 field_510;
    u8 _518[0x580 - 0x510 - sizeof(Unk_7c2da0)];
    bool field_580;
    bool field_581;
};
PKMN_OFFSET_ASSERT(Unk_c1b030, field_464, 0x464);
PKMN_OFFSET_ASSERT(Unk_c1b030, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_c1b030, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_c1b030, field_580, 0x580);

// Lets go of the object, if there is one.
template <class T>
inline void Unk_Drop(Unk_239a418_Ref<T>& ref) {
    if (ref.m_ptr) {
        static_cast<Unk_239a458*>(ref.m_ptr)->vf5();
        ref.m_ptr = nullptr;
    }
}

// 0x7100c1bd10
bool Unk_c1bd10(Unk_c1b030* self) {
    switch (self->field_500) {
        case 3:
        case 4:
            if (self->field_580)
                return true;
            Unk_bc5730_set(reinterpret_cast<Unk_bc5730*>(self->field_508.m_ptr));
            self->field_500 = 5;
            break;
        case 5:
            if (self->field_508.m_ptr->field_2c0 != 6)
                return false;
            if (!self->field_464) {
                Unk_239a418_Ref<Unk_239a418> object =
                    Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(
                                   Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_88).m_ptr),
                               0);
                Unk_601140(object.m_ptr, true, 7);
                Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(object.m_ptr), self->field_581);
            }
            Unk_Drop(self->field_508);
            ++self->field_500;
            break;
        case 6: {
            if (!Unk_7c2db0(&self->field_510, 0))
                break;
            Unk_7be720_Entry& record = Unk_27ec550->field_8;
            record.field_0->~Unk_239f910();
            record.field_0 = nullptr;
            record.field_8->vf3(record.field_10, record.field_18, 8);
            record.field_10 = nullptr;
            record.field_18 = 0;
            record.field_8 = nullptr;
            ++self->field_500;
            break;
        }
        case 7:
            return true;
    }
    return false;
}
