// Scope: common
#include <types.h>
extern s32 Unk_237e820;
void* Unk_3045e0(s32, u64);
struct Unk_34e550;
void Unk_34e550_call(Unk_34e550*);
void* Unk_34e250(void*, u32);
struct Unk_34e250_Reader;
void Unk_34e590(Unk_34e250_Reader*, void*, u32);
void Unk_34de90(void*, u32, void*);
struct Unk_3451b0_Item { u32 field_0; u32 field_4; u32 field_8; };
struct Unk_3451b0_Data { u8 field_0[0x30]; Unk_3451b0_Item* field_30; u8 field_38[0x10]; u32 field_48; u32 field_4c; u8 field_50[0x28]; u8 field_78_0 : 1; u8 field_78_1 : 1; };
struct Unk_3451b0_T { void* field_0; u8 field_8[8]; };
// 0x71003451b0
u32 Unk_3451b0(Unk_3451b0_T* self, Unk_3451b0_Data* data, u32 a2, bool a3) {
    u32 result = 1;
    if (data->field_48 != 0) {
        u32 read;
        Unk_34de90(self->field_8, a2, &read);
        return result;
    }
    u32 count = a2 / 12;
    u32 size = count * 12;
    if (a3) {
        void* ptr = Unk_34e250(self->field_8, size);
        if (data->field_30 == nullptr) data->field_30 = static_cast<Unk_3451b0_Item*>(ptr);
        Unk_34e550_call(reinterpret_cast<Unk_34e550*>(self->field_8));
    } else {
        data->field_30 = static_cast<Unk_3451b0_Item*>(Unk_3045e0(Unk_237e820, size));
        if (data->field_30 != nullptr) {
            data->field_78_1 = 1;
            Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), data->field_30, size);
        } else {
            result = 0x34;
        }
    }
    if (data->field_30 != nullptr) data->field_4c = count;
    return result;
}
