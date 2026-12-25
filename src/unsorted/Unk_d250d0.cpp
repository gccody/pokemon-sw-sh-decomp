// Scope: common
// What Unk_23e8ee0 (its constructor: 0x7100d2dcc0) makes with its flatbuffers
// builder: one table from what the caller gives, and the table's address in
// the builder's buffer. Placeholder names: rename and move once the class is
// known.
#include <arm_neon.h>

#include <types.h>

#include <vector>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_59e880.h"
#include "unsorted/Unk_d2b260.h"

// Whether something is so on this thread, and setting it (src/gflib3/Unk_65d670.cpp).
bool Unk_65d830();
void Unk_65d940(bool);

// What the builder allocates its buffer with (vtable 0x71023e8f48): it keeps the buffer it gave
// last.
class Unk_23e8f48 : public flatbuffers::Allocator {
public:
    explicit Unk_23e8f48(Unk_239a418_Allocator* allocator)
        : field_8(allocator), field_10(nullptr, Unk_23f4660_Deleter()) {}
    ~Unk_23e8f48() override;
    u8* allocate(size_t size) override;
    void deallocate(u8* memory, size_t size) override;

    Unk_239a418_Allocator* field_8;
    std::unique_ptr<u8, Unk_23f4660_Deleter> field_10;
};
PKMN_SIZE_ASSERT(Unk_23e8f48, 0x30);
PKMN_OFFSET_ASSERT(Unk_23e8f48, field_10, 0x10);

// vtable 0x71023e8ee0.
class Unk_23e8ee0 : public Unk_239a4c0 {
public:
    explicit Unk_23e8ee0(void* allocator);
    ~Unk_23e8ee0() override;

    std::unique_ptr<Unk_23e8f48, Unk_23f4660_Deleter> field_58;
    std::unique_ptr<flatbuffers::FlatBufferBuilder, Unk_23f4660_Deleter> field_78;
};
PKMN_SIZE_ASSERT(Unk_23e8ee0, 0x98);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_78, 0x78);

// 0x7100d250d0
Unk_d250d0_Table* Unk_d250d0(Unk_23e8ee0_View* self,
                             u64 a1,
                             u64 a2,
                             u64 a3,
                             const float32x4_t& position,
                             const float32x4_t& rotation,
                             const float32x4_t& scale,
                             const Unk_d250d0_Name& name) {
    auto place = Unk_d2b260(*self->field_78, position[0], position[1], position[2], rotation[0],
                            rotation[1], rotation[2], scale[0], scale[1], scale[2], a1, a2, a3);
    auto text = self->field_78->CreateString(name.field_8);
    return self->Get(Unk_d250d0_Make(*self->field_78, place, text));
}

struct Unk_d2a620_Args {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    bool field_18;
    std::vector<float32x4_t> field_20;
};

// 0x7100d2a620
void* Unk_d2a620(void* a0, void* a1) {
    Unk_23e8ee0_View* self = static_cast<Unk_23e8ee0_View*>(a0);
    Unk_d2a620_Args& args = *static_cast<Unk_d2a620_Args*>(a1);
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f,
                            args.field_0, Unk_d2ac00_kEmpty);
    using Offset = flatbuffers::Offset<Unk_d2a620_Vector>;
    std::vector<Offset, Unk_2771620_Allocator<Offset>> points(
        (Unk_2771620_Allocator<Offset>(self->field_8)));
    for (u32 i = 0; i < args.field_20.size(); ++i) {
        float32x4_t point = args.field_20[i];
        Offset offset = Unk_d2a620_Make(*self->field_78, point[0], point[1], point[2]);
        points.push_back(offset);
    }
    return self->Get(Unk_d2b820(*self->field_78, place, args.field_8, args.field_10, args.field_14,
                                args.field_18,
                                self->field_78->CreateVector(points.data(), points.size())));
}

struct Unk_d2ac00_Args {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    float field_20;
    bool field_24;
};

// 0x7100d2ac00
Unk_d2c760_Table* Unk_d2ac00(Unk_23e8ee0_View* self, const Unk_d2ac00_Args& args) {
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f,
                            0, args.field_18, args.field_10);
    auto first = Unk_d2bdf0(*self->field_78, 0);
    auto second = Unk_d2bdf0(*self->field_78, 1, 0.0f, 0.0f, 0.0f, args.field_20);
    auto shape =
        Unk_d2bfc0(*self->field_78, place, args.field_0, args.field_8, 0, second, false, 0, first);
    auto holder = Unk_d2cf90_Make(*self->field_78, shape);
    auto extra = Unk_d2c180(*self->field_78, false, false, false, 0, Unk_d2ac00_kEmpty, false,
                            false, Unk_d2ac00_kEmpty);
    return self->Get(Unk_d2c760(*self->field_78, holder, 0, Unk_d2ac00_kEmpty, Unk_d2ac00_kEmpty, 0,
                                Unk_d2ac00_kEmpty, args.field_24, false, 0, 0, 0.0f, extra));
}

// 0x7100d2dcc0
Unk_23e8ee0::Unk_23e8ee0(void* a0) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    field_58 = Unk_59e880_MakeUnique<Unk_23e8f48>(allocator, allocator);
    bool before = Unk_65d830();
    Unk_65d940(false);
    field_78 =
        Unk_59e880_MakeUnique<flatbuffers::FlatBufferBuilder>(allocator, 0x800, field_58.get());
    Unk_65d940(before);
}

// 0x7100d2df30, 0x7100d2e090
// thunks: 0x7100d2e0a0, 0x7100d2e0b0
Unk_23e8ee0::~Unk_23e8ee0() {
    bool before = Unk_65d830();
    Unk_65d940(false);
    field_78->Clear();
    field_78 = nullptr;
    Unk_65d940(before);
    field_58 = nullptr;
}

// 0x7100d2e0c0, 0x7100d2e100
Unk_23e8f48::~Unk_23e8f48() {}

// 0x7100d2e150
u8* Unk_23e8f48::allocate(size_t size) {
    Unk_239a418_Allocator* allocator = field_8;
    field_10 = std::unique_ptr<u8, Unk_23f4660_Deleter>(
        static_cast<u8*>(allocator->vf2(size, 0x10)), Unk_23f4660_Deleter{allocator, size, 0x10});
    return field_10.get();
}

// 0x7100d2e1c0
void Unk_23e8f48::deallocate(u8*, size_t) {}
