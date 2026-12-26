// Scope: common
// A model's file: what's made of the flatbuffer once it's read.
#include "gflib3/Unk_239d4d8.h"

// 0x7100625040
nn::Result Unk_239d4d8::vf7() {
    const nn::Result result = Unk_239d598::vf7();

    const auto* file = flatbuffers::GetRoot<Unk_239d4d8_File>(field_190.get());
    Unk_625480(file->Unk_Textures());
    Unk_LoadShaders(file->Unk_a(), field_360, ".bnsh_vsh");
    Unk_LoadShaders(file->Unk_c(), field_390, ".bnsh_gsh");
    Unk_LoadShaders(file->Unk_e(), field_3c0, ".bnsh_fsh");
    Unk_625730(file->Unk_Materials());
    Unk_6264e0(file->Unk_Meshes());
    Unk_626ee0(file->Unk_Items(), file->Unk_Joints());
    Unk_6271b0(file->Unk_Joints());
    Unk_627ca0(file->Unk_18());
    Unk_628100(file->Unk_Groups());

    for (u64 i = 0; field_1b0.field_b0.size() > i; i++) {
        if (i == 0)
            field_1b0.field_0 = field_1b0.field_b0[0].field_0;
        else
            field_1b0.field_0.Unk_Add(field_1b0.field_b0[i].field_0);
    }
    field_1b0.field_140 = 0;
    for (const Unk_6301a0_Item& item : field_1b0.field_b0)
        field_1b0.field_140 += item.field_40->field_8.size();

    if (field_1b0.field_e0.size() == 1 &&
        field_1b0.field_e0[0].field_0.field_0.field_0.field_0 == 0xab1fc0c150452a86) {
        static_cast<Unk_5cf0f0_String&>(field_3f0.field_0) = Unk_5cf0f0_String("OutLineRenderPath");
    }
    return result;
}

// 0x7100625440
nn::Result Unk_239d598::vf7() {
    auto* self = reinterpret_cast<Unk_239a360_Self*>(this);
    Unk_5e2750(self);
    nn::Result result = vf8();
    Unk_5e2830(self);
    return result;
}
