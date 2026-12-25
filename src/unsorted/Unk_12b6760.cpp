// Scope: common
//
// A job's view (Unk_12adc20.h) sets up its buttons: the callables of the list's node, and the
// logo's and the nine buttons' pictures, whose panes it finds by names made at run time
// (Unk_12b1550.h). Placeholder names: rename once the classes are known.
#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_e84250_Node.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_12b7a60;
struct Unk_12b7a60_arg1;
struct Unk_12b7a70;
struct Unk_12b7a70_arg1;
struct Unk_12b7aa0;
struct Unk_12b7aa0_arg1;
struct Unk_12b7ab0;
struct Unk_12b7ab0_arg1;
struct Unk_12b7ae0;
struct Unk_12b7ae0_arg1;
struct Unk_12b7af0;
struct Unk_12b7af0_arg1;
UNK_LOCAL void Unk_12b7a30(void*);
UNK_LOCAL void Unk_12b7a50_update();
UNK_LOCAL void Unk_12b7a60_set(const Unk_12b7a60* self, Unk_12b7a60_arg1* value);
UNK_LOCAL void Unk_12b7a70_set(const Unk_12b7a70* self, Unk_12b7a70_arg1* value);
UNK_LOCAL void Unk_12b7a80(u64, u64, u64, u64);
UNK_LOCAL void Unk_12b7a90_update();
UNK_LOCAL void Unk_12b7aa0_set(const Unk_12b7aa0* self, Unk_12b7aa0_arg1* value);
UNK_LOCAL void Unk_12b7ab0_set(const Unk_12b7ab0* self, Unk_12b7ab0_arg1* value);
UNK_LOCAL void Unk_12b7ac0(u64, u64);
UNK_LOCAL void Unk_12b7ad0_update();
UNK_LOCAL void Unk_12b7ae0_set(const Unk_12b7ae0* self, Unk_12b7ae0_arg1* value);
UNK_LOCAL void Unk_12b7af0_set(const Unk_12b7af0* self, Unk_12b7af0_arg1* value);
void Unk_14ba7b0(void*, u64, u64, u32);
u64 Unk_8f3180(void*, void*);

struct Unk_12b6760_Picture {
    u8 _0[0x3c1];
    bool field_3c1;
    u8 _3c2[0xe];
};
PKMN_SIZE_ASSERT(Unk_12b6760_Picture, 0x3d0);

class Unk_12b6760_View : public Unk_242be70 {
public:
    // The picture's pane; none for no name.
    u64 Unk_FindPicture(u64 key) {
        if (key == 0 || key == 0xcbf29ce484222645)
            return 0;
        return Unk_TakePicture(Body()->field_1b0.m_ptr, key);
    }
    static u64 Unk_TakePicture(void* parts, u64 key) { return Unk_8f3180(parts, &key); }

    u8 _6e0[0x8];
    Unk_12b6760_Picture* field_6e8;
    u8 _6f0[0x18];
    void* field_708;
};
PKMN_OFFSET_ASSERT(Unk_12b6760_View, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_12b6760_View, field_708, 0x708);

// 0x71012b6760
void Unk_12b6760(void* a0) {
    Unk_12b6760_View* self = static_cast<Unk_12b6760_View*>(a0);
    Unk_e84250_Node* node = Unk_e84250_Find(&self->field_100, 0x970ffa262cc5f8b1);
    Unk_add740_Callable::Dispose chosenOld = node->field_240.field_0.field_8;
    Unk_add740_Callable chosen(self, Unk_12b7a30, Unk_12b7a50_update, Unk_12b7a60_set,
                               Unk_12b7a70_set);
    node->field_240.Assign(chosenOld, chosen);
    Unk_add740_Callable::Dispose shownOld = node->field_c0.field_0.field_8;
    Unk_add740_Callable shown(self, Unk_12b7a80, Unk_12b7a90_update, Unk_12b7aa0_set,
                              Unk_12b7ab0_set);
    node->field_c0.Assign(shownOld, shown);
    Unk_add740_Callable::Dispose movedOld = node->field_1c0.field_0.field_8;
    Unk_add740_Callable moved(self, Unk_12b7ac0, Unk_12b7ad0_update, Unk_12b7ae0_set,
                              Unk_12b7af0_set);
    node->field_1c0.Assign(movedOld, moved);
    node->field_7a2 = true;
    Unk_12b1550_Parts root{};
    Unk_14ba7b0(self->field_708, reinterpret_cast<u64>(self->field_8),
                self->Unk_FindPicture(root.Pane("P_logo_00")), 0);
    for (u32 i = 0; i < 9; ++i) {
        Unk_12b1550_Parts parts = root.Sub(Unk_12b1550_Name("L_button_item_%02d", i));
        Unk_14ba7b0(&self->field_6e8[i], reinterpret_cast<u64>(self->field_8),
                    self->Unk_FindPicture(parts.Pane("P_logo_00")), 0);
        self->field_6e8[i].field_3c1 = true;
    }
}
