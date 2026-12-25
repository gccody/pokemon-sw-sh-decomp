// Scope: common
#include <types.h>

#include <algorithm>
#include <vector>

struct Unk_c67b40_Result;
struct Unk_c67b40_Self_e0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_c67b40_Result* vf3(void*);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual bool vf29();
};
struct Unk_c67b40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
};
struct Unk_c67b40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(bool);
    u8 _8[0x3c];
    bool field_44;
    u8 _45[0x9b];
    std::vector<Unk_c67b40_Self_e0_0*> field_e0;
};
PKMN_OFFSET_ASSERT(Unk_c67b40_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_c67b40_Self, field_e0, 0xe0);
// 0x7100c67b40
void Unk_c67b40(void* a0) {
    Unk_c67b40_Self* self = static_cast<Unk_c67b40_Self*>(a0);
    if (self->field_e0.empty())
        return;
    for (Unk_c67b40_Self_e0_0* p : self->field_e0)
        p->vf28();
    bool changed = false;
    for (auto it = self->field_e0.begin(); it != self->field_e0.end();) {
        if (self->field_44 && (*it)->vf29()) {
            ++it;
            continue;
        }
        changed |= !(*it)->vf3(self)->vf11();
        (*it)->vf27();
        it = self->field_e0.erase(it);
    }
    if (changed)
        self->vf7(1);
}
