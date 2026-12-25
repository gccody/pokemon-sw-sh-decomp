// Scope: common
//
// NEX: how much of a packet its payload can be.
#include <nn/nex/InstanceTable.h>

struct Unk_15fc210_Flag16 { u8 _0[0x10]; bool field_10; };
struct Unk_15fc210_Flag15 { u8 _0[0x8]; bool field_8; };
class Unk_15fc210_Transport {
public:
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual Unk_15fc210_Flag15* vf15();
    virtual Unk_15fc210_Flag16* vf16();
    u8 _8[0x90];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_15fc210_Transport, field_98, 0x98);
struct Unk_15fc210_Holder { u8 _0[0xe8]; Unk_15fc210_Transport* field_e8; };
struct Unk_15fc210_Instance { u8 _0[0x10]; Unk_15fc210_Holder* field_10; };

// The calling thread's instance, by its second pointer (an inline helper).
inline Unk_15fc210_Instance* Unk_GetCore() {
    Unk_15fc210_Instance** slot = reinterpret_cast<Unk_15fc210_Instance**>(&Unk_27f3770._0[0x18]);
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_InstanceEntry*>& threads = *Unk_27f3770.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = reinterpret_cast<Unk_15fc210_Instance**>(&threads[index]->_0[0x10]);
        }
    }
    return *slot;
}
struct Unk_15fc210_Self { u8 _0[0x1eb]; u8 field_1eb; u8 field_1ec; };

// 0x71015fc210
u64 Unk_15fc210(void* a0) {
    auto* self = static_cast<Unk_15fc210_Self*>(a0);
    u64 size = Unk_GetCore()->field_10->field_e8->field_98 - 0x40;
    if (Unk_GetCore()->field_10->field_e8->vf16()->field_10) return size - 0x2c;
    if (Unk_GetCore()->field_10->field_e8->vf15()->field_8 || self->field_1eb == 0 || (self->field_1eb == 1 && self->field_1ec == 0)) {
        return size - 0x24;
    }
    return size;
}
