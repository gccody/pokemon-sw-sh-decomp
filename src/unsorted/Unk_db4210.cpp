// Scope: common
// The constructor of a step (vtable 0x71023ef798): what it's given, copied, and an object it
// owns, allocated from its own allocator. Placeholder names: rename once the class is known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_23f4e40.h"

// The object the step owns (0x240 bytes; vtable 0x71023f06c0): made by 0x7100dca990.
class Unk_23f06c0 {
public:
    virtual ~Unk_23f06c0();
    virtual void vf2();
};

std::unique_ptr<Unk_23f06c0, Unk_23f4660_Deleter> Unk_dca990(void* allocator);

struct alignas(16) Unk_db4210_Floats {
    f32 field_0[4];
};

// Copied by constructors of their own (so what follows them is one copy, 0x12 bytes long).
struct Unk_db4210_Vec {
    Unk_db4210_Vec(const Unk_db4210_Vec& other) : field_0(other.field_0) {}

    Unk_db4210_Floats field_0;
};
struct Unk_db4210_Pose {
    struct Values {
        Unk_db4210_Floats field_0;
        Unk_db4210_Floats field_10;
    };

    Unk_db4210_Pose(const Unk_db4210_Pose& other) : field_0(other.field_0) {}

    Values field_0;
};

// What the step is given.
struct Unk_db4210_Arg {
    Unk_db4210_Pose field_0;
    Unk_db4210_Vec field_20;
    Unk_db4210_Vec field_30;
    Unk_db4210_Floats field_40;
    bool field_50;
    bool field_51;
};
PKMN_SIZE_ASSERT(Unk_db4210_Arg, 0x60);

class Unk_23ef798 : public Unk_23f4e40 {
public:
    explicit Unk_23ef798(const Unk_db4210_Arg& arg);
    ~Unk_23ef798() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    u32 field_88 = 0;
    Unk_db4210_Arg field_90;
    u64 field_f0 = 0;
    std::unique_ptr<Unk_23f06c0, Unk_23f4660_Deleter> field_f8{};
};
PKMN_SIZE_ASSERT(Unk_23ef798, 0x120);
PKMN_OFFSET_ASSERT(Unk_23ef798, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ef798, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23ef798, field_f8, 0xf8);

// 0x7100db4210
Unk_23ef798::Unk_23ef798(const Unk_db4210_Arg& arg) : field_90(arg) {
    field_f8 = Unk_dca990(field_8);
    field_f8->vf2();
}
