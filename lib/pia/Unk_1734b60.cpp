// Scope: common
#include <types.h>
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
struct Unk_245ff88_0 {
    virtual ~Unk_245ff88_0() {}
};
struct Unk_245ff88 : Unk_245ff88_0 {
    ~Unk_245ff88();
    u8 field_8[0x8];
    nn::pia::common::Unk_16580b0* field_10;
    u8 _18[0x8];
    u8 field_20[0x14];
    s32 field_34;
    u64 field_38;
    u8 _40[0x8];
    struct Unk_Item* field_48;
};
PKMN_OFFSET_ASSERT(Unk_245ff88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245ff88, field_48, 0x48);
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
void Unk_17163e0(void*);
void Unk_1716390(void*);

// 0x7101734b60
Unk_245ff88::~Unk_245ff88() {
    if (field_48 == nullptr) {
        return;
    }
    if (field_38 != 0) {
        nn::pia::common::Unk_16580b0* p0 = field_10;
        nn::pia::common::Unk_16580b0* p1 = p0;
        while (p1 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_8)) {
            nn::pia::common::Unk_16580b0* p2 = p1->field_8;
            p1->field_0 = 0;
            p1->field_8 = nullptr;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_20)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_20)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_34 + reinterpret_cast<u64>(p1)));
            p1 = p2;
        }
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_8)->Unk_16580b0_init();
    }
    void* p3 = field_48;
    if (p3 != nullptr) {
        Unk_17163e0(p3);
        Unk_1716390(p3);
    }
    field_48 = nullptr;
}
