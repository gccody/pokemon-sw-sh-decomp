// Scope: common
//
// Finishes the commands of a list that are done: those that can't go yet are kept, and told at
// the end. Placeholder names: rename once the classes are known.
#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

class Unk_c687b0 : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual bool vf15();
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual bool vf46();

    u8 _60[0x188];
    u32 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_c687b0, field_1e8, 0x1e8);

struct Unk_c676a0_Self {
    u8 _0[0x44];
    bool field_44;
    u8 _45[0x43];
    u64 field_88;
    u64 field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    u8 _a0[0x10];
    std::vector<Unk_239a418_Ref<Unk_c687b0>> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c676a0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_c676a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c676a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c676a0_Self, field_b0, 0xb0);

struct Unk_27e06c8_Type {
    u8 _0[0xa8];
    Unk_239a418_Allocator* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Type, field_a8, 0xa8);
extern Unk_27e06c8_Type* Unk_27e06c8;

bool Unk_c62900(void* self, void* target, u64, u64);

// As it's called here, with the reference it takes by value: its declaration has a pointer for it.
// An argument like that is passed as the address of a copy, so it's the same call.
using Unk_Finish = bool (*)(Unk_c687b0* command, Unk_239a418_Ref<Unk_239a418> target, u64, u64);

// 0x7100c676a0
void Unk_c676a0(void* a0) {
    Unk_c676a0_Self* self = static_cast<Unk_c676a0_Self*>(a0);
    std::vector<Unk_c687b0*, Unk_2771620_Allocator<Unk_c687b0*>> kept(
        Unk_2771620_Allocator<Unk_c687b0*>(Unk_27e06c8->field_a8));
    for (auto it = self->field_b0.begin(); it != self->field_b0.end();) {
        if (it->Get()->field_1e8 == 0) {
            ++it;
            continue;
        }
        if (it->Get()->vf14() || (it->Get()->vf12() && !it->Get()->vf15())) {
            if (!self->field_44 || !it->Get()->vf46()) {
                it->Get()->vf44();
                if (reinterpret_cast<Unk_Finish>(Unk_c62900)(it->Get(), self->field_98,
                                                             self->field_88, self->field_90)) {
                    it = self->field_b0.erase(it);
                    continue;
                }
            } else {
                kept.push_back(it->Get());
            }
        }
        ++it;
    }
    for (Unk_c687b0* command : kept)
        command->vf45();
}
