// Scope: common
// A step of one of the live tournament's states: what was chosen in its view.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_23fd658_Holder.h"

struct Unk_f491c0_View;
struct Unk_f497a0;
struct Unk_f498c0;

struct Unk_f54000_State {
    u8 _0[0x68];
    Unk_23fd658_Holder* field_68;
    u8 _70[0x18];
    void* field_88;
    u8 _90[0x8];
    u32 field_98;
    u32 field_9c;

    void Unk_SetStep(u32 step) {
        field_98 = step;
        field_9c = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_f54000_State, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f54000_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f54000_State, field_98, 0x98);

// What 0x710138c900 fills in.
struct Unk_f54000_Block {
    u8 _0[0xa];
    u8 field_a;
    u8 _b[0x2956];
};
PKMN_SIZE_ASSERT(Unk_f54000_Block, 0x2961);

extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
void Unk_e80580(u64, bool, bool);
void Unk_f493e0(Unk_f491c0_View*, bool);
void Unk_f49830(Unk_f491c0_View*, bool);
void Unk_f497a0_clearField5cc(Unk_f497a0*);
u32 Unk_f498c0_getField5cc(const Unk_f498c0*);

inline void Unk_f54000_Back(Unk_f54000_State* self, u32 next) {
    Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(Unk_23fd658_From(self->field_68)), next);
    Unk_f49830(static_cast<Unk_f491c0_View*>(self->field_88), false);
    self->Unk_SetStep(3);
}

// 0x7100f54000
bool Unk_f54000(void* a0) {
    Unk_f54000_State* self = static_cast<Unk_f54000_State*>(a0);
    switch (Unk_f498c0_getField5cc(static_cast<const Unk_f498c0*>(self->field_88))) {
        case 1: {
            Unk_e80580(reinterpret_cast<u64>(self->field_88), false, true);
            void* owner = Unk_23fd658_From(self->field_68);
            Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(owner))->field_20 = 0;
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(owner), 1);
            return true;
        }
        case 2:
            Unk_e80580(reinterpret_cast<u64>(self->field_88), false, true);
            Unk_f493e0(static_cast<Unk_f491c0_View*>(self->field_88), false);
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(Unk_23fd658_From(self->field_68)), 10);
            return true;
        case 3: {
            Unk_f54000_Block block;
            memset(&block, 0, sizeof(block));
            Unk_138c900(reinterpret_cast<u64>(&block));
            switch (block.field_a) {
                case 2:
                    Unk_f54000_Back(self, 5);
                    break;
                case 1:
                    Unk_f54000_Back(self, 4);
                    break;
                case 3:
                    self->Unk_SetStep(2);
                    break;
                default:
                    Unk_f54000_Back(self, 4);
                    break;
            }
            Unk_e80580(reinterpret_cast<u64>(self->field_88), false, true);
            break;
        }
        case 4:
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(Unk_23fd658_From(self->field_68)), 8);
            Unk_e80580(reinterpret_cast<u64>(self->field_88), false, true);
            Unk_f49830(static_cast<Unk_f491c0_View*>(self->field_88), false);
            self->Unk_SetStep(3);
            break;
    }
    Unk_f497a0_clearField5cc(static_cast<Unk_f497a0*>(self->field_88));
    return false;
}
