// Scope: common
// A record of 17 numbers of 10 bits and one of 2 bits, out of a row of bytes and back into one.
// Placeholder names: rename once the frames are known.
#include "Unk_1070050.h"
#include "Unk_106f400_View.h"
#include "Unk_1075380.h"

Unk_1075380_Result Unk_10713c0(const u8*, const u64*);
Unk_1075380_Result Unk_1071520(const u8*, const u64*);
Unk_1075380_Result Unk_1071680(const u8*, const u64*);
Unk_1075380_Result Unk_10717e0(const u8*, const u64*);
Unk_1075380_Result Unk_1071940(const u8*, const u64*);
Unk_1075380_Result Unk_1071aa0(const u8*, const u64*);
Unk_1075380_Result Unk_1071c00(const u8*, const u64*);
Unk_1075380_Result Unk_1071d60(const u8*, const u64*);
Unk_1075380_Result Unk_1071ec0(const u8*, const u64*);
Unk_1075380_Result Unk_1072020(const u8*, const u64*);
Unk_1075380_Result Unk_1072180(const u8*, const u64*);
Unk_1075380_Result Unk_10722e0(const u8*, const u64*);
Unk_1075380_Result Unk_1072440(const u8*, const u64*);
Unk_1075380_Result Unk_10725a0(const u8*, const u64*);
Unk_1075380_Result Unk_1072700(const u8*, const u64*);
Unk_1075380_Result Unk_1072860(const u8*, const u64*);
Unk_1075380_Result Unk_10729c0(const u8*, const u64*);
bool Unk_1072b20(void*, void*, void*);
bool Unk_1072d10(void*, void*, void*);
bool Unk_1072f00(void*, void*, void*);
bool Unk_10730f0(void*, void*, void*);
bool Unk_10732e0(void*, void*, void*);
bool Unk_10734d0(void*, void*, void*);
bool Unk_10736c0(void*, void*, void*);
bool Unk_10738b0(void*, void*, void*);
bool Unk_1073aa0(void*, void*, void*);
bool Unk_1073c90(void*, void*, void*);
bool Unk_1073e80(void*, void*, void*);
bool Unk_1074070(void*, void*, void*);
bool Unk_1074260(void*, void*, void*);
bool Unk_1074450(void*, void*, void*);
bool Unk_1074640(void*, void*, void*);
bool Unk_1074830(void*, void*, void*);
bool Unk_1074a20(void*, void*, void*);

// The number of 10 bits at `Bit`.
template <u32 Bit, Unk_1075380_Result (*Read)(const u8*, const u64*)>
inline u16 Unk_1070050_Number(const Unk_106e150_View& row) {
    u64 at = Bit;
    if (row.Has(Bit + 10)) {
        const Unk_1075380_Result result = Read(row.field_0, &at);
        if (result.field_0 == 0)
            return 0;
        return result.field_2;
    }
    return 0;
}

// 0x7101070050
Unk_1070050::Unk_1070050(const Unk_106e150_View& row)
    : Unk_1070050(Unk_1070050_Number<0x0, Unk_10713c0>(row),
                  Unk_1070050_Number<0xa, Unk_1071520>(row),
                  Unk_1070050_Number<0x14, Unk_1071680>(row),
                  Unk_1070050_Number<0x1e, Unk_10717e0>(row),
                  Unk_1070050_Number<0x28, Unk_1071940>(row),
                  Unk_1070050_Number<0x32, Unk_1071aa0>(row),
                  Unk_1070050_Number<0x3c, Unk_1071c00>(row),
                  Unk_1070050_Number<0x46, Unk_1071d60>(row),
                  Unk_1070050_Number<0x50, Unk_1071ec0>(row),
                  Unk_1070050_Number<0x5a, Unk_1072020>(row),
                  Unk_1070050_Number<0x64, Unk_1072180>(row),
                  Unk_1070050_Number<0x6e, Unk_10722e0>(row),
                  Unk_1070050_Number<0x78, Unk_1072440>(row),
                  Unk_1070050_Number<0x82, Unk_10725a0>(row),
                  Unk_1070050_Number<0x8c, Unk_1072700>(row),
                  Unk_1070050_Number<0x96, Unk_1072860>(row),
                  Unk_1070050_Number<0xa0, Unk_10729c0>(row),
                  row.GetBits<0xaa, 2>()) {}

template <u32 Bit, u32 Index, bool (*Write)(void*, void*, void*)>
inline void Unk_1070050_SetNumber(Unk_106f400_View<3>* row, const u16& number) {
    u64 at = Bit;
    if (row->field_0 != nullptr && row->field_8 << 3 >= Bit + 10 &&
        Write(row->field_0, &at, const_cast<u16*>(&number)))
        row->Unk_Mark(Index);
}

// 0x7101070da0
void Unk_1070da0(void* a0, void* a1) {
    const Unk_1070050* self = static_cast<const Unk_1070050*>(a0);
    Unk_106f400_View<3>* row = static_cast<Unk_106f400_View<3>*>(a1);
    if (row != nullptr) {
        Unk_1070050_SetNumber<0x0, 0, Unk_1072b20>(row, self->field_0);
        Unk_1070050_SetNumber<0xa, 1, Unk_1072d10>(row, self->field_2);
        Unk_1070050_SetNumber<0x14, 2, Unk_1072f00>(row, self->field_4);
        Unk_1070050_SetNumber<0x1e, 3, Unk_10730f0>(row, self->field_6);
        Unk_1070050_SetNumber<0x28, 4, Unk_10732e0>(row, self->field_8);
        Unk_1070050_SetNumber<0x32, 5, Unk_10734d0>(row, self->field_a);
        Unk_1070050_SetNumber<0x3c, 6, Unk_10736c0>(row, self->field_c);
        Unk_1070050_SetNumber<0x46, 7, Unk_10738b0>(row, self->field_e);
        Unk_1070050_SetNumber<0x50, 8, Unk_1073aa0>(row, self->field_10);
        Unk_1070050_SetNumber<0x5a, 9, Unk_1073c90>(row, self->field_12);
        Unk_1070050_SetNumber<0x64, 10, Unk_1073e80>(row, self->field_14);
        Unk_1070050_SetNumber<0x6e, 11, Unk_1074070>(row, self->field_16);
        Unk_1070050_SetNumber<0x78, 12, Unk_1074260>(row, self->field_18);
        Unk_1070050_SetNumber<0x82, 13, Unk_1074450>(row, self->field_1a);
        Unk_1070050_SetNumber<0x8c, 14, Unk_1074640>(row, self->field_1c);
        Unk_1070050_SetNumber<0x96, 15, Unk_1074830>(row, self->field_1e);
        Unk_1070050_SetNumber<0xa0, 16, Unk_1074a20>(row, self->field_20);
        row->Unk_SetBits<0xaa, 2, 0x11>(self->field_22);
    }
}
