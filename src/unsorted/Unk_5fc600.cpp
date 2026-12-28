// Scope: common
// The draw record's constructors (Unk_611bd0_Fields): from callbacks and a
// texture's name, and from another record.
#include "unsorted/Unk_611bd0.h"

// 0x71005fd8e0: finds a texture by its name in a resource file's dictionary.
void* Unk_5fd8e0(void* file, const char* name);
// 0x71005fe100: a descriptor slot for the texture.
Unk_239a418_Ref2<Unk_239a418> Unk_5fe100_call(void* texture);
// 0x71005fa8d0: a sampler's.
Unk_239a418_Ref2<Unk_239a418> Unk_5fa8d0_call(void* info);

// What a dictionary has for a texture.
struct Unk_5fd8e0_Texture {
    u8 _0[0x16];
    u16 field_16;
    u8 _18[4];
    u32 field_1c;
    u8 _20[4];
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u8 _34[0x54];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_5fd8e0_Texture, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_5fd8e0_Texture, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_5fd8e0_Texture, field_88, 0x88);

namespace {
const Unk_5fd8e0_Texture* Unk_Find(const Unk_611bd0_Fields& record, const char* name) {
    return static_cast<Unk_5fd8e0_Texture*>(Unk_5fd8e0(record.field_40.field_8.m_ptr, name));
}
}  // namespace

// 0x71005fc550
Unk_611bd0_Fields::Unk_611bd0_Fields() : field_1d8(6), field_1dc(0xffffffff), field_1e0(true) {
    Unk_17873f0(&field_170);
    field_1e0 = true;
}

// 0x71005fc600
Unk_611bd0_Fields::Unk_611bd0_Fields(const Unk_236d1d8& callbacks, const Unk_5cf0f0_Name& name)
    : field_0(name),
      field_40(static_cast<const Unk_236d308&>(callbacks)),
      field_1d8(6),
      field_1dc(0xffffffff),
      field_1e0(true) {
    field_150[0] = Unk_5fe100_call(Unk_Find(*this, name.field_0.field_8)->field_88);
    field_150[1] = Unk_GetTexture(0);
    field_150[2] = Unk_GetTexture(0);
    Unk_17873f0(&field_170);
    field_1e0 = true;
    const Unk_5fd8e0_Texture* texture = Unk_Find(*this, field_0.field_0.field_8);
    field_190[0].field_0 = texture->field_24;
    field_190[0].field_4 = texture->field_28;
    field_190[0].field_8 = texture->field_2c;
    field_190[0].field_c = texture->field_30;
    field_190[0].field_10 = texture->field_16;
    field_190[0].field_14 = texture->field_1c;
    field_190[1] = field_190[0];
    field_190[2] = field_190[0];
}

// 0x71005fc870
Unk_611bd0_Fields::Unk_611bd0_Fields(Unk_239a418_Ref2<Unk_239a418> texture0,
                                     Unk_239a418_Ref2<Unk_239a418> texture1,
                                     Unk_239a418_Ref2<Unk_239a418> texture2,
                                     const Unk_5fc600_Size& size0,
                                     const Unk_5fc600_Size& size1,
                                     const Unk_5fc600_Size& size2)
    : field_1d8(6), field_1dc(0xffffffff), field_1e0(true) {
    field_150[0] = std::move(texture0);
    field_150[1] = std::move(texture1);
    field_150[2] = std::move(texture2);
    field_190[0] = size0;
    field_190[1] = size1;
    field_190[2] = size2;
    Unk_17873f0(&field_170);
    field_1e0 = true;
}

// 0x71005fc9d0 = _ZN17Unk_611bd0_FieldsC2ERKS_jjRK15Unk_5cf0f0_Name
Unk_611bd0_Fields::Unk_611bd0_Fields(const Unk_611bd0_Fields& other,
                                     u32 arg1,
                                     u32 arg2,
                                     const Unk_5cf0f0_Name& name)
    : field_0(other.field_0),
      field_20(name),
      field_40(other.field_40),
      field_168(other.field_168),
      field_170(other.field_170),
      field_1d8(arg1),
      field_1dc(arg2),
      field_1e0(other.field_1e0) {
    field_150[0] = other.field_150[0];
    field_190[0] = other.field_190[0];
    field_150[1] = other.field_150[1];
    field_190[1] = other.field_190[1];
    field_150[2] = other.field_150[2];
    field_190[2] = other.field_190[2];
}

// 0x71005fcc40 = _ZN17Unk_611bd0_FieldsC2ERKS_16Unk_17873f0_InfojjRK15Unk_5cf0f0_Name
Unk_611bd0_Fields::Unk_611bd0_Fields(const Unk_611bd0_Fields& other,
                                     Unk_17873f0_Info info,
                                     u32 arg2,
                                     u32 arg3,
                                     const Unk_5cf0f0_Name& name)
    : field_0(other.field_0),
      field_20(name),
      field_40(other.field_40),
      field_170(info),
      field_1d8(arg2),
      field_1dc(arg3),
      field_1e0(true) {
    field_150[0] = other.field_150[0];
    field_190[0] = other.field_190[0];
    field_150[1] = other.field_150[1];
    field_190[1] = other.field_190[1];
    field_150[2] = other.field_150[2];
    field_190[2] = other.field_190[2];
    if (field_1e0) {
        field_168 = Unk_5fa8d0_call(&field_170);
        field_1e0 = false;
    }
}

// 0x7100611bd0
Unk_611bd0_Fields::Unk_611bd0_Fields(const Unk_611bd0_Fields& other) = default;

// 0x7100611740 = _ZN17Unk_611bd0_FieldsaSEOS_
Unk_611bd0_Fields& Unk_611bd0_Fields::operator=(Unk_611bd0_Fields&& other) = default;

// 0x7100699f60 = _ZN17Unk_611bd0_FieldsaSERKS_
Unk_611bd0_Fields& Unk_611bd0_Fields::operator=(const Unk_611bd0_Fields& other) = default;
