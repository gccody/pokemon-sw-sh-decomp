// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
struct Unk_245f510 {
    virtual ~Unk_245f510();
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
    Unk_245f510() {}
    u8 _8[0x58];
    u8 field_60[0x48];
    u8 field_a8[0x8];
    nn::pia::common::Unk_16580b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x14];
    s32 field_d4;
    u64 field_d8;
    u8 _e0[0x8];
    struct Unk_17163e0_arg0* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_245f510, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245f510, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245f510, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245f510, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_245f510, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_245f510, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245f510, field_e8, 0xe8);
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
};
void Unk_17163e0(void*);
void Unk_1716390(void*);
void Unk_1655170_update(u64);

// 0x7101724ff0
Unk_245f510::~Unk_245f510() {
    new (this) Unk_245f510;
    if (field_e8 != nullptr) {
        if (field_d8 != 0) {
            nn::pia::common::Unk_16580b0* p0 = field_b0;
            nn::pia::common::Unk_16580b0* p1 = p0;
            while (p1 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_a8)) {
                nn::pia::common::Unk_16580b0* p2 = p1->field_8;
                p1->field_0 = 0;
                p1->field_8 = nullptr;
                reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_c0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_c0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_d4 + reinterpret_cast<u64>(p1)));
                p1 = p2;
            }
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_a8)->Unk_16580b0_init();
        }
        void* p3 = field_e8;
        if (p3 != nullptr) {
            Unk_17163e0(p3);
            Unk_1716390(p3);
        }
        field_e8 = nullptr;
    }
    Unk_1655170_update(reinterpret_cast<u64>(field_60));
    reinterpret_cast<nn::pia::common::StepSequenceJob*>(this)->~StepSequenceJob();
}
