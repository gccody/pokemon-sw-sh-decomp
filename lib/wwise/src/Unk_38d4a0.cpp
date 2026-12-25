// Scope: common
#include <types.h>

struct Unk_38d4a0_Request {
    u64 field_0;
    u32 field_8;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    void* field_28;
};
struct Unk_38d4a0_Self {
    u8 _0[0x28];
    u64 field_28;
    u8 _30[8];
    u32 field_38;
    u8 _3c[0x2c];
    struct Unk_379440_T* field_68;
    u8 _70[0xfc];
    u16 field_16c_0 : 7;
    u16 field_16c_7 : 1;
    u16 field_16c_8 : 8;
    u8 _16e[0x6a];
    u32 field_1d8;
    u8 _1dc[0x93];
    u8 field_26f_0 : 1;
    u8 field_26f_1 : 1;
    u8 field_26f_2 : 6;
    u8 _270[0x18];
    u32 field_288;
    u8 _28c[0x10];
    u32 field_29c;
    u64 field_2a0;
};
struct Unk_38d4a0_Arg {
    u8 _0[8];
    u32 field_8;
};
extern void* Unk_24bbc18;
void Unk_3798c0(Unk_379440_T* a0);
void Unk_377830(void* a0, void* a1, void* a2, void* a3);
// 0x710038d4a0
void Unk_38d4a0(Unk_38d4a0_Self* self, Unk_38d4a0_Arg* arg) {
    if (self->field_68 != nullptr) {
        Unk_3798c0(self->field_68);
    }
    if (arg->field_8 != 0) {
        Unk_38d4a0_Request request;
        request.field_8 = self->field_29c;
        request.field_10 = self->field_2a0;
        request.field_18 = self->field_38;
        request.field_0 = self->field_28;
        request.field_20 = self->field_288;
        request.field_1c = self->field_1d8;
        request.field_28 = self;
        request.field_24 = self->field_26f_1;
        Unk_377830(Unk_24bbc18, arg, &request, reinterpret_cast<u8*>(self) + 0x68);
    }
    self->field_16c_7 = true;
}
