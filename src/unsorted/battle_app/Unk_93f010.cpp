// Scope: common
// The maker of a view of the battle's app (vtable 0x71023c0158), with its constructor.
// Placeholder names: rename once the classes are known.
#include <memory>

#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

// What it owns at +0x660, freed as Unk_23f4660's own object is.
class Unk_23c0158_Own {
public:
    virtual ~Unk_23c0158_Own();
};

struct Unk_23c0158_690 {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    bool field_18 = false;
};

class alignas(16) Unk_23c0158 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23c0158() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    u32 vf9() override;
    void vf11() override;
    void vf12() override;
    void vf15() override;
    bool vf16() override;
    virtual u64 vf17();
    virtual u64 vf18();

    u32 field_5cc = 0;
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    Unk_239a418_Ref<Unk_239a418> field_5e0;
    Unk_239a418_Ref<Unk_239a418> field_5e8;
    Unk_239a418_Ref<Unk_239a418> field_5f0;
    Unk_239a418_Ref<Unk_239a418> field_5f8;
    Unk_239a418_Ref<Unk_239a418> field_600;
    Unk_239a418_Ref<Unk_239a418> field_608;
    Unk_239a418_Ref<Unk_239a418> field_610;
    Unk_239a418_Ref<Unk_239a418> field_618;
    Unk_239a418_Ref<Unk_239a418> field_620;
    bool field_628 = false;
    s32 field_62c = 0;
    s32 field_630 = 0;
    s32 field_634 = 1;
    Unk_239a418_Ref<Unk_239a418> field_638;
    bool field_640 = false;
    bool field_641 = false;
    u64 field_648 = 0;
    u32 field_650 = 2;
    void* field_658 = nullptr;
    std::unique_ptr<Unk_23c0158_Own, Unk_23f4660_Deleter> field_660;
    u64 field_680 = 0;
    bool field_688 = false;
    bool field_689 = false;
    Unk_23c0158_690 field_690;
};
PKMN_OFFSET_ASSERT(Unk_23c0158, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_62c, 0x62c);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_690, 0x690);
PKMN_SIZE_ASSERT(Unk_23c0158, 0x6b0);

// 0x710093f010
template Unk_23c0158* Unk_New::Create<Unk_23c0158>(Unk_239a418_Allocator*,
                                                   Unk_790260_Owner*&&,
                                                   const char*&,
                                                   u64&&);
