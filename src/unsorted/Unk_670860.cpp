// Scope: common
// The constructor of a class on gflib3's Unk_2399bf0 that plays what a resource holds. Placeholder
// names: rename once the classes are known.
#include <string.h>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_c6e010_Callable.h"

// As in src/unsorted/Unk_236d3d8.h, with what copies its callables. Copying its reference reads the
// other's object once.
class Unk_236d3d8 {
public:
    Unk_236d3d8(const Unk_236d3d8& other) = default;
    virtual void vf0();
    virtual void vf1();

    ~Unk_236d3d8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d3d8, 0x110);
class Unk_23d11c8 : public Unk_236d3d8 {
public:
    explicit Unk_23d11c8(const Unk_236d3d8& other) : Unk_236d3d8(other) {}

    // The root table of the resource's data (FlatBuffers), if there is a resource.
    const void* Unk_GetRoot() const {
        if (field_8.m_ptr == nullptr)
            return nullptr;
        const u8* data =
            *reinterpret_cast<const u8* const*>(reinterpret_cast<const u8*>(field_8.m_ptr) + 0x190);
        return data + *reinterpret_cast<const u32*>(data);
    }
};
PKMN_SIZE_ASSERT(Unk_23d11c8, 0x110);

struct Unk_23a0708_Vector {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_23a0708_Vector, 0x10);

// vtable 0x71023a0718
class Unk_23a0708 : public Unk_2399bf0 {
public:
    explicit Unk_23a0708(void* source);
    ~Unk_23a0708() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;

    Unk_23d11c8 field_80;
    u32 field_190 = 0;
    u32 field_194 = 0;
    u8 field_198[0x40];
    u32 field_1d8 = 0;
    u8 _1dc[0x4];
    Unk_23a0708_Vector field_1e0 = Unk_ConstantAs<Unk_23a0708_Vector>(Unk_1f07af0);
    bool field_1f0 = false;
    f32 field_1f4 = 0.0f;
    f32 field_1f8 = 0.0f;
    f32 field_1fc = 0.0f;
    f32 field_200 = 0.0f;
    f32 field_204 = 0.0f;
    f32 field_208 = 0.0f;
    f32 field_20c = 0.0f;
    f32 field_210 = 0.0f;
    f32 field_214 = 0.0f;
    f32 field_218 = 0.0f;
};
PKMN_OFFSET_ASSERT(Unk_23a0708, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a0708, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23a0708, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23a0708, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23a0708, field_1f4, 0x1f4);
PKMN_OFFSET_ASSERT(Unk_23a0708, field_218, 0x218);

void Unk_6709c0(void* self, void* root);

// 0x7100670860
Unk_23a0708::Unk_23a0708(void* source)
    : Unk_2399bf0(Unk_2399bf0_Field60{0x80, 0x81, 0x01, 0x80}),
      field_80(*static_cast<const Unk_236d3d8*>(source)) {
    memset(field_198, 0, sizeof(field_198));
    Unk_6709c0(this, const_cast<void*>(
                         static_cast<const Unk_23d11c8*>(static_cast<const Unk_236d3d8*>(source))
                             ->Unk_GetRoot()));
}
