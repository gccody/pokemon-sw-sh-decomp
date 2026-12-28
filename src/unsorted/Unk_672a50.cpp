// Scope: common
// Steps the entry on top of a stack of them, which is left once it's done.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// An entry of the stack.
class Unk_672a50_Entry : public Unk_239a418 {
public:
    virtual void vf6() = 0;
    virtual s32 vf7() = 0;
    virtual s32 vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual s32 vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;

    u32 field_60;
    u32 field_64;
    u32 field_68;  // what it's at: which of its functions is called
};
PKMN_OFFSET_ASSERT(Unk_672a50_Entry, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_672a50_Entry, field_68, 0x68);

// The entries, the last on top.
struct Unk_672a50_Stack {
    u8 _0[0x40];
    Unk_239a418_Ref<Unk_672a50_Entry>* field_40;
    u64 field_48;
    u64 field_50;

    Unk_239a418_Ref<Unk_672a50_Entry>* end() { return field_40 + field_48; }
    Unk_239a418_Ref<Unk_672a50_Entry>& back() { return field_40[field_48 - 1]; }
    void pop_back() {
        (end() - 1)->~Unk_239a418_Ref();
        --field_48;
    }
};
PKMN_OFFSET_ASSERT(Unk_672a50_Stack, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_672a50_Stack, field_48, 0x48);

void Unk_672f70(Unk_672a50_Stack* stack, void* entry);  // push_back, of what's moved

class Unk_672950_Object : public Unk_239a418 {
public:
    u8 field_60;
    bool field_61;
    bool field_62;
    bool field_63;
    u32 field_64;
    Unk_239a418_Ref<Unk_672a50_Entry> field_68;
    u8 _70[0xc0 - 0x70];
    Unk_672a50_Stack field_c0;
};
PKMN_OFFSET_ASSERT(Unk_672950_Object, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_672950_Object, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_672950_Object, field_c0, 0xc0);

// Puts the entry that waits where the top one was.
static inline void Unk_672a50_Replace(Unk_672a50_Stack& stack, Unk_672950_Object* self) {
    stack.pop_back();
    Unk_672f70(&stack, &self->field_68);
}

// 0x7100672a50
u32 Unk_672a50(Unk_672950_Object* self) {
    if (self->field_64 == 0)
        return 0;
    self->field_64 = 1;
    Unk_239a418_Ref<Unk_672a50_Entry>* entries = self->field_c0.field_40;
    const u64 top = self->field_c0.field_48 - 1;
    switch (entries[top].m_ptr->field_68) {
        case 0:
            entries[top].m_ptr->field_68 = 1;
            [[fallthrough]];
        case 1:
            if (entries[top].m_ptr->vf7() == 1) {
                entries[top].m_ptr->field_68 = 2;
                entries[top].m_ptr->field_60 = 0;
            }
            break;
        case 2: {
            const s32 result = entries[top].m_ptr->vf8();
            self->field_62 = true;
            if (self->field_63) {
                self->field_63 = false;
                entries[top].m_ptr->field_68 = 3;
                entries[top].m_ptr->field_60 = 0;
            } else if (result == 1) {
                entries[top].m_ptr->field_68 = 3;
                entries[top].m_ptr->field_60 = 0;
            }
            break;
        }
        case 3:
            self->field_62 = false;
            if (entries[top].m_ptr->vf11() != 1)
                break;
            entries[top].m_ptr->field_68 = 4;
            [[fallthrough]];
        case 4:
            if (self->field_61) {
                Unk_672a50_Replace(self->field_c0, self);
                self->field_61 = false;
                self->field_63 = false;
            } else {
                self->field_c0.pop_back();
                self->field_63 = false;
                if (self->field_c0.field_48 != 0)
                    self->field_c0.back().m_ptr->vf13();
            }
            if (self->field_c0.field_48 != 0)
                self->field_64 = 2;
            else
                self->field_64 = 0;
            break;
    }
    return self->field_64;
}
