// Scope: common
// A colour target to draw to (vtable 0x710239b788): three textures, each with a view for every
// surface and one for the shaders. Placeholder names: rename once the class is known.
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

struct Unk_239b788_Target {
    Unk_1790b60_Texture field_0;
    std::unique_ptr<Unk_5f24b0_ColorView[], Unk_23c9470_ArrayDeleter> field_d8;
    Unk_5f24b0_TextureView field_f8;
    Unk_239a418_Ref2<Unk_239a418> field_140;  // its descriptor slot
};
PKMN_SIZE_ASSERT(Unk_239b788_Target, 0x148);

class Unk_239af68 : public Unk_239b130 {
public:
    // 0x71005f2350. `desc` is an Unk_1045d10_Desc.
    explicit Unk_239af68(void* desc);

    u64 field_58[8];  // a copy of what it's made from
};

class Unk_239b788 : public Unk_239af68 {
public:
    // `desc` is an Unk_1045d10_Desc.
    explicit Unk_239b788(void* desc);
    ~Unk_239b788() override;
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();

    void Finalize(Unk_239b788_Target& target, u64 n) {
        target.field_0.Finalize();
        for (u32 i = 0; i < n; ++i)
            target.field_d8[i].Finalize();
        target.field_f8.Finalize();
    }

    f32 field_98[4];  // a colour
    Unk_5faec0_Block field_a8;
    Unk_239b788_Target field_c8[3];
    u32 field_4a0;  // how many layers
    u32 field_4a4;  // and mipmaps
};
PKMN_SIZE_ASSERT(Unk_239b788, 0x4a8);

// 0x71005fe6a0
Unk_239b788::Unk_239b788(void* a1) : Unk_239af68(a1) {
    const Unk_1045d10_Desc* desc = static_cast<const Unk_1045d10_Desc*>(a1);
    field_4a0 = desc->field_2c;
    field_4a4 = desc->field_30;
    if (desc->field_34)
        field_4a0 = 6;
    for (Unk_239b788_Target& target : field_c8)
        target.field_d8 =
            Unk_76e0f0_MakeArray<Unk_5f24b0_ColorView>(field_8, field_4a0 * field_4a4);

    {
        Unk_5f24b0_TextureInfo info = {};
        Unk_1787610(reinterpret_cast<Unk_1787610_Info*>(&info));
        info.field_10 = 0x80;
        info.field_20 = field_4a0;
        info.field_6 = field_4a4;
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
        if (memory == nullptr)
            memory = Unk_2773ff0->field_10;
        field_a8 = Unk_5f2480(memory, 1, size, Unk_1790a50(&Unk_2774108, info));

        const auto create = [&](u32 i) {
            Unk_1790b60(&field_c8[i].field_0, &Unk_2774108, info,
                        static_cast<const Unk_1790b60_Pool*>(
                            Unk_5f7190_call(reinterpret_cast<const Unk_5f7190*>(&field_a8))),
                        field_a8.field_10, field_a8.field_18);
        };
        create(1);
        info.field_14 = desc->field_14.size.width;
        info.field_18 = desc->field_14.size.height;
        info.field_c = desc->field_14.format;
        create(0);
        info.field_14 = desc->field_20;
        info.field_18 = desc->field_24;
        info.field_c = desc->field_14.format;
        create(2);
    }

    {
        Unk_5f24b0_SurfaceInfo view = {};
        Unk_1787670(reinterpret_cast<Unk_1787670_Info*>(&view));
        view.field_0 = static_cast<s32>(desc->field_38) > 1 ? 6 : 1;
        const auto createSurface = [&](u32 i, u32 index, u32 format) {
            view.field_4 = format;
            view.field_18 = &field_c8[i].field_0;
            Unk_1790e20(field_c8[i].field_d8[index].Unk_Get(), &Unk_2774108, view);
        };
        for (u32 mipmap = 0; mipmap < field_4a4; ++mipmap) {
            for (u32 layer = 0; layer < field_4a0; ++layer) {
                view.field_8 = layer;
                view.field_c = 1;
                view.field_2 = mipmap;
                const u32 index = mipmap * field_4a0 + layer;
                createSurface(1, index, desc->field_8.format);
                createSurface(0, index, desc->field_14.format);
                createSurface(2, index, desc->field_14.format);
            }
        }
    }

    Unk_5f24b0_TextureViewInfo view = {};
    Unk_1787640(reinterpret_cast<Unk_1787640_Info*>(&view));
    view.field_20 = 0;
    view.field_24 = desc->field_2c;
    view.field_10 = 0;
    view.field_12 = desc->field_30;
    if (desc->field_34)
        view.field_0 = 3;
    else if (field_4a0 > 1)
        view.field_0 = static_cast<s32>(desc->field_38) > 1 ? 7 : 5;
    else
        view.field_0 = static_cast<s32>(desc->field_38) > 1 ? 6 : 1;
    const auto createView = [&](u32 i, u32 format) {
        view.field_4 = format;
        view.field_30 = &field_c8[i].field_0;
        Unk_1790ca0(field_c8[i].field_f8.Unk_Get(), &Unk_2774108, view);
        field_c8[i].field_140 = Unk_5fe100_call(field_c8[i].field_f8.Unk_Get());
    };
    createView(1, desc->field_8.format);
    createView(0, desc->field_14.format);
    createView(2, desc->field_14.format);
}

// 0x71005fef00
Unk_239b788::~Unk_239b788() {
    u32 n = field_4a0 * field_4a4;
    for (Unk_239b788_Target& target : field_c8)
        Finalize(target, n);
}
