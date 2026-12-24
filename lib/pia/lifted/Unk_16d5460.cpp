// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16c84d0;
struct Unk_1749f50;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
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
struct nn::pia::transport::StationLocation {
    StationLocation();
    ~StationLocation();
    u64 _0[0x10];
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
    u8 _14[0x4];
    void* field_18;
    u8 field_20[0x20];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_40, 0x40);
struct Unk_16d5460_Self {
    u64 _0[0x13];
    u8 field_98[0x8];
    nn::pia::common::Unk_16580b0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x14];
    s32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_16d5460_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16d5460_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16d5460_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16d5460_Self, field_c4, 0xc4);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct nn::pia::Unk_1749cf0 {
    void Unk_1749f00(const nn::pia::Unk_1652c70&);
};
void Unk_1749f50_set(Unk_1749f50*, u32);
bool Unk_16c84d0_call(const Unk_16c84d0*, void*);
u64* Unk_165c6b0();
extern Unk_27fa890_Data_0* Unk_27fa890;
extern void* Unk_27fb310;

// 0x71016d5460
void Unk_16d5460(void* a0) {
    Unk_16d5460_Self* self = static_cast<Unk_16d5460_Self*>(a0);
    nn::pia::common::Unk_16580b0* p0 = self->field_a0;
    if (p0 == reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_98)) {
        return;
    }
    nn::pia::common::Unk_16580b0* p1 = p0;
    do {
        u8* p7 = reinterpret_cast<Unk_1658120_Element*>(p1)->object;
        Unk_27fa890_Data_0* p2 = Unk_27fa890;
        void* p3 = p1->field_18;
        void* p4 = p2->field_30;
        nn::pia::common::Unk_16580b0* p5 = p1->field_8;
        if (p3 < p4) {
            nn::pia::transport::StationLocation l0;
            Unk_1749f50_set(reinterpret_cast<Unk_1749f50*>(&l0), p1->field_10);
            reinterpret_cast<nn::pia::Unk_1749cf0*>(&l0)->Unk_1749f00(*reinterpret_cast<nn::pia::Unk_1652c70*>(p1->field_20));
            if (Unk_16c84d0_call(static_cast<const Unk_16c84d0*>(Unk_27fb310), &l0)) {
                Unk_27fa890_Data_0* p6 = Unk_27fa890;
                p1->field_18 = static_cast<u8*>(reinterpret_cast<void*>(*Unk_165c6b0() * 0x3a98)) + reinterpret_cast<u64>(p6->field_30);
            } else {
                u64 p8 = reinterpret_cast<u64>(p7) - 0x10;
                reinterpret_cast<nn::pia::Unk_1652c70*>(p1->field_40)->~Unk_1652c70();
                reinterpret_cast<nn::pia::Unk_1652c70*>(p1->field_20)->~Unk_1652c70();
                Unk_1658120_Free<nn::pia::common::Unk_16580b0_node>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_98), p8);
            }
        }
        p1 = p5;
    } while (p1 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_98));
}
