// Scope: common
// A request carried out in steps: asked by its kind, and how it went noted.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// How a request went: a code and whether there's more.
struct Unk_d7e460_Result {
    s32 field_0;
    bool field_4;
};

// What's asked for, and how it went.
struct Unk_d7e460_Request {
    u32 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u32 field_10;
    bool field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u8 field_24[4];
};
PKMN_OFFSET_ASSERT(Unk_d7e460_Request, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d7e460_Request, field_20, 0x20);

struct Unk_d7e460_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x88 - 0x6c];
    Unk_d7e460_Request* field_88;
    void* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_d7e460_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d7e460_Self, field_88, 0x88);

void* Unk_e768a0(void*);
bool Unk_e76980(void*);
Unk_d7e460_Result Unk_e79560(void*, Unk_239a418_Ref<Unk_239a418>);
Unk_d7e460_Result Unk_e76a30(void*, Unk_239a418_Ref<Unk_239a418>);
Unk_d7e460_Result Unk_e774b0(void*, Unk_239a418_Ref<Unk_239a418>, u32, u32);
Unk_d7e460_Result Unk_e78520(void*, Unk_239a418_Ref<Unk_239a418>);
Unk_d7e460_Result Unk_e787b0(void*, void*);
Unk_d7e460_Result Unk_e78da0(void*, u32, void*);
void Unk_e769b0(void*);
void* Unk_e76a20();

template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}

// 0x7100d7e460
bool Unk_d7e460(void* a0) {
    Unk_d7e460_Self* self = static_cast<Unk_d7e460_Self*>(a0);
    switch (self->field_68) {
        case 0:
            self->field_90 = Unk_e768a0(self->field_98);
            self->field_68 = 1;
            return false;
        case 1: {
            if (!Unk_e76980(self->field_90))
                return false;
            Unk_d7e460_Request* request = self->field_88;
            Unk_d7e460_Result result;
            switch (request->field_0) {
                default:
                    result = Unk_e76a30(self->field_90, request->field_8);
                    break;
                case 3:
                    result = Unk_e774b0(self->field_90, request->field_8, self->field_88->field_18,
                                        self->field_88->field_1c);
                    break;
                case 0:
                    result = Unk_e79560(self->field_90, request->field_8);
                    break;
                case 4:
                    result = Unk_e78520(self->field_90, request->field_8);
                    break;
                case 5:
                    result = Unk_e787b0(self->field_90, &request->field_20);
                    break;
                case 6:
                    result = Unk_e78da0(self->field_90, request->field_20, request->field_24);
                    break;
            }
            if (result.field_0 == static_cast<s32>(0x80000001))
                self->field_88->field_10 = 2;
            else if (result.field_0 >= 0)
                self->field_88->field_10 = 1;
            else
                self->field_88->field_10 = 3;
            self->field_88->field_14 = result.field_4;
            self->field_68 = 2;
            return false;
        }
        case 2:
            Unk_e769b0(self->field_90);
            self->field_90 = Unk_e76a20();
            return true;
    }
    return true;
}
