// Scope: common
#include <types.h>
#include <pia/common/Unk_1653bb0_flags.h>
struct Unk_1653890_arg0;
struct Unk_1749cd0;
struct Unk_1749da0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
// Pia's pool: an element goes from the list of those in use to the free ones behind it.
struct Unk_1658120_Element {
    u64 node[2];
    u8 object[0x8];
};
struct Unk_1658120_Pool {
    u64 used[3];
    u64 free[2];
    u32 count;
    s32 offset;
};
template <typename Node, typename List>
inline void Unk_1658120_Free(List* list, u64 element) {
    Unk_1658120_Pool* pool = reinterpret_cast<Unk_1658120_Pool*>(list);
    list->Unk_1658120(reinterpret_cast<Node*>(element));
    reinterpret_cast<List*>(pool->free)->Unk_16580f0(reinterpret_cast<Node*>(pool->free), reinterpret_cast<Node*>(element + pool->offset));
}
struct Unk_27fb310_Data_0_88 {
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(const nn::pia::Unk_1653bb0_flags&);
};
struct Unk_16d5580_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const nn::pia::Unk_1653bb0_flags&);
};
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct nn::pia::common::Unk_16580b0 {
    void Unk_1658120(nn::pia::common::Unk_16580b0_node*);
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    u64 _0[0x1];
    nn::pia::common::Unk_16580b0* field_8;
    u32 field_10;
    u8 _14[0xc];
    u8 field_20[0x20];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_40, 0x40);
struct Unk_27fb310_Data_0 {
    u64 _0[0x11];
    Unk_27fb310_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_88, 0x88);
struct Unk_16d5580_Self {
    u64 _0[0x13];
    u8 field_98[0x8];
    nn::pia::common::Unk_16580b0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x14];
    s32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_16d5580_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16d5580_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16d5580_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16d5580_Self, field_c4, 0xc4);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
void* Unk_1749cd0_get(const Unk_1749cd0*);
u32 Unk_1749da0_get(const Unk_1749da0*);
extern Unk_27fb310_Data_0* Unk_27fb310;

// 0x71016d5580
bool Unk_16d5580(void* a0, void* a1) {
    Unk_16d5580_Self* self = static_cast<Unk_16d5580_Self*>(a0);
    Unk_16d5580_Arg1* p1_ = static_cast<Unk_16d5580_Arg1*>(a1);
    Unk_27fb310->field_88->vf24(nn::pia::Unk_1653bb0_flags(0x10000));
    p1_->vf4(nn::pia::Unk_1653bb0_flags(0x10000));
    nn::pia::common::Unk_16580b0* p0 = self->field_a0;
    bool v2;
    if (p0 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_98)) {
        nn::pia::common::Unk_16580b0* p1 = p0;
        bool v0 = false;
        do {
            u8* p3 = reinterpret_cast<Unk_1658120_Element*>(p1)->object;
            nn::pia::common::Unk_16580b0* p2 = p1->field_8;
            bool r0 = Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(reinterpret_cast<nn::pia::Unk_1652c70*>(p1->field_20)), static_cast<const Unk_1653890_arg0*>(Unk_1749cd0_get(reinterpret_cast<const Unk_1749cd0*>(p1_))));
            bool v1;
            if (r0 || p1->field_10 == Unk_1749da0_get(reinterpret_cast<const Unk_1749da0*>(p1_))) {
                u64 p4 = reinterpret_cast<u64>(p3) - 0x10;
                reinterpret_cast<nn::pia::Unk_1652c70*>(p1->field_40)->~Unk_1652c70();
                reinterpret_cast<nn::pia::Unk_1652c70*>(p1->field_20)->~Unk_1652c70();
                Unk_1658120_Free<nn::pia::common::Unk_16580b0_node>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_98), p4);
                v1 = true;
            } else {
                v1 = v0;
            }
            p1 = p2;
            v0 = v1;
        } while (p1 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_98));
        v2 = v0;
    } else {
        v2 = false;
    }
    Unk_27fb310->field_88->vf24(nn::pia::Unk_1653bb0_flags(0x10000));
    return v2;
}
