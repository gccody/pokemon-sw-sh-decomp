// Scope: common
// A depth target to draw to (vtable 0x710239aff8): three textures, each with a view for every
// surface and two for the shaders. Placeholder names: rename once the class is known.
#include <algorithm>
#include <memory>

#include <types.h>

#include "gflib3/Unk_1045d10_Desc.h"
#include "gflib3/Unk_5f24b0.h"
#include "unsorted/Unk_5faec0.h"
#include "unsorted/Unk_76e0f0_Array.h"

struct Unk_2773ff0_Memory {
    u8 _0[0x10];
    Unk_5f2480_Self* field_10;
};
extern Unk_2773ff0_Memory* Unk_2773ff0;

struct Unk_239aff8_Target {
    void Finalize(u32 count);

    Unk_1790b60_Texture field_0;
    std::unique_ptr<Unk_5f24b0_DepthView[], Unk_23c9470_ArrayDeleter> field_d8;
    Unk_5f24b0_TextureView field_f8;          // of the depth
    Unk_5f24b0_TextureView field_140;         // of the stencil
    Unk_239a418_Ref2<Unk_239a418> field_188;  // their descriptor slots
    Unk_239a418_Ref2<Unk_239a418> field_190;
};
PKMN_SIZE_ASSERT(Unk_239aff8_Target, 0x198);

class Unk_239aff8 : public Unk_239b130 {
public:
    // `desc` is an Unk_1045d10_Desc.
    explicit Unk_239aff8(void* desc);
    ~Unk_239aff8() override;
    virtual void vf6();

    void Finalize(Unk_239aff8_Target& target) {
        target.field_0.Finalize();
        for (u64 i = 0; i < field_58c * field_588; ++i)
            target.field_d8[i].Finalize();
        target.field_f8.Finalize();
        target.field_140.Finalize();
    }

    u64 field_58[8];  // a copy of what it's made from
    Unk_5faec0_Block field_98;
    Unk_239aff8_Target field_b8[3];
    f32 field_580 = 1.0f;  // what it's cleared to
    s32 field_584 = 0;     // the stencil's
    u32 field_588;         // how many mipmaps
    u32 field_58c;         // and layers
};
PKMN_OFFSET_ASSERT(Unk_239aff8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239aff8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239aff8, field_580, 0x580);
PKMN_SIZE_ASSERT(Unk_239aff8, 0x590);

// 0x71005f24b0
Unk_239aff8::Unk_239aff8(void* a1) : Unk_239b130(a1) {
    const Unk_1045d10_Desc* desc = static_cast<const Unk_1045d10_Desc*>(a1);
    field_588 = desc->field_30;
    field_58c = desc->field_2c;
    for (Unk_239aff8_Target& target : field_b8)
        target.field_d8 =
            Unk_76e0f0_MakeArray<Unk_5f24b0_DepthView>(field_8, field_58c * field_588);

    {
        Unk_5f24b0_TextureInfo info = {};
        Unk_1787610(reinterpret_cast<Unk_1787610_Info*>(&info));
        info.field_10 = 0x100;
        info.field_20 = field_58c;
        info.field_6 = field_588;
        info.field_8 = desc->field_38;
        info.field_14 = desc->field_14.size.width;
        info.field_18 = desc->field_14.size.height;
        info.field_c = desc->field_14.format;
        const u64 firstSize = Unk_1790ab0(&Unk_2774108, info);
        info.field_14 = desc->field_8.size.width;
        info.field_18 = desc->field_8.size.height;
        info.field_c = desc->field_8.format;
        const u64 size = std::max(Unk_1790ab0(&Unk_2774108, info), firstSize);
        Unk_5f2480_Self* memory = reinterpret_cast<Unk_5f2480_Self*>(desc->field_0);
        if (memory != nullptr)
            field_98 = Unk_5f2480(memory, 1, size, Unk_1790a50(&Unk_2774108, info));
        else
            field_98 = Unk_5f2480(Unk_2773ff0->field_10, 1, size, Unk_1790a50(&Unk_2774108, info));

        const auto create = [&](u32 i) {
            Unk_1790b60(&field_b8[i].field_0, &Unk_2774108, info,
                        static_cast<const Unk_1790b60_Pool*>(
                            Unk_5f7190_call(reinterpret_cast<const Unk_5f7190*>(&field_98))),
                        field_98.field_10, field_98.field_18);
        };
        create(1);
        info.field_14 = desc->field_14.size.width;
        info.field_18 = desc->field_14.size.height;
        create(0);
        info.field_14 = desc->field_20;
        info.field_18 = desc->field_24;
        create(2);
    }

    {
        Unk_5f24b0_SurfaceInfo view = {};
        Unk_1787690_set(reinterpret_cast<Unk_1787690*>(&view));
        view.field_0 = static_cast<s32>(desc->field_38) > 1 ? 6 : 1;
        for (u32 mipmap = 0; mipmap < field_588; ++mipmap) {
            for (u32 layer = 0; layer < field_58c; ++layer) {
                view.field_8 = layer;
                view.field_2 = mipmap;
                for (Unk_239aff8_Target& target : field_b8) {
                    view.field_18 = &target.field_0;
                    Unk_1790f40(target.field_d8[mipmap * field_58c + layer].Unk_Get(), &Unk_2774108,
                                view);
                }
            }
        }
    }

    Unk_5f24b0_TextureViewInfo view = {};
    Unk_1787640(reinterpret_cast<Unk_1787640_Info*>(&view));
    view.field_20 = 0;
    view.field_24 = desc->field_2c;
    view.field_10 = 0;
    view.field_12 = desc->field_30;
    if (static_cast<s32>(desc->field_38) > 1)
        view.field_0 = field_58c > 1 ? 7 : 6;
    else
        view.field_0 = field_58c > 1 ? 5 : 1;

    const auto createDepth = [&](u32 i, u32 format) {
        view.field_4 = format;
        view.field_30 = &field_b8[i].field_0;
        view.field_1 = 0;
        Unk_1790ca0(field_b8[i].field_f8.Unk_Get(), &Unk_2774108, view);
        field_b8[i].field_188 = Unk_5fe100_call(field_b8[i].field_f8.Unk_Get());
    };
    const auto createStencil = [&](u32 i) {
        view.field_1 = 1;
        Unk_1790ca0(field_b8[i].field_140.Unk_Get(), &Unk_2774108, view);
        field_b8[i].field_190 = Unk_5fe100_call(field_b8[i].field_140.Unk_Get());
    };
    createDepth(1, desc->field_8.format);
    createStencil(1);
    createDepth(0, desc->field_14.format);
    createStencil(0);
    createDepth(2, desc->field_14.format);
    createStencil(2);
}

// 0x71005f2e40
Unk_239aff8::~Unk_239aff8() {
    for (Unk_239aff8_Target& target : field_b8)
        Finalize(target);
}
