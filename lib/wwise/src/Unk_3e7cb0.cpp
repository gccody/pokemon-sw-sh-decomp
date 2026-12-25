// Scope: common
#include <types.h>
#include <string.h>
int Unk_3e3fa0_get();
void* Unk_3045e0(int poolId, size_t size);
u32 Unk_3047c0(int poolId, void* ptr);
struct Unk_3e7cb0_Data {
    s64 field_0;
    u32 field_8;
};
struct Unk_3e7cb0_Self {
    u8 _0[8];
    u32 field_8;
    Unk_3e7cb0_Data* field_10;
    bool Unk_Has(u32 n) const { return field_8 >= n && field_10 != nullptr; }
};
// 0x71003e7cb0
bool Unk_3e7cb0(Unk_3e7cb0_Self* self, u32 a1) {
    if (self->field_10 != nullptr && self->field_8 >= a1)
        return true;
    if (self->field_8 < a1) {
        Unk_3e7cb0_Data* data = static_cast<Unk_3e7cb0_Data*>(Unk_3045e0(Unk_3e3fa0_get(), sizeof(Unk_3e7cb0_Data) + a1 * 0x40));
        if (data == nullptr)
            return false;
        if (self->field_10 != nullptr && self->field_10->field_8 != 0) {
            memcpy(data, self->field_10, sizeof(Unk_3e7cb0_Data) + self->field_10->field_8 * 0x40);
        } else {
            data->field_0 = -1;
            data->field_8 = 0;
        }
        if (self->field_10 != nullptr)
            Unk_3047c0(Unk_3e3fa0_get(), self->field_10);
        self->field_10 = data;
        self->field_8 = a1;
    }
    return true;
}
