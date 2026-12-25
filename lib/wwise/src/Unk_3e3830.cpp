// Scope: common
#include <types.h>
struct Unk_3e3830_Out { u8 field_0; u8 field_1; u8 field_2; u8 field_3; };
struct Unk_3e3830_T { u8 field_0[0x38]; void* field_38; u8 field_40[4]; u8 field_44; u8 field_45; u8 field_46; u8 field_47[0x15]; u32 field_5c; u8 field_60[0xc]; u8 field_6c_0 : 1; u8 field_6c_1 : 1;
    bool Unk_Valid() const { return (field_44 & 0x80) != 0 && (field_44 & 0xf0) != 0xf0; }
    bool Unk_Get(Unk_3e3830_Out* out) {
        if (!field_6c_1 || field_38 == nullptr) return false;
        if (!Unk_Valid()) return false;
        u8 cmd = field_44;
        if (cmd < 0xf0) cmd &= 0xf0;
        out->field_0 = cmd;
        out->field_1 = field_44 & 0xf;
        out->field_2 = field_45;
        out->field_3 = field_46;
        if (cmd == 0x90 && out->field_3 == 0) out->field_0 = 0x80;
        return true;
    }
};
bool Unk_3e30f0(void*);
// 0x71003e3830
bool Unk_3e3830(Unk_3e3830_T* self, Unk_3e3830_Out* out, u32* a2) {
    bool result, more;
    do {
        result = self->Unk_Get(out);
        *a2 = self->field_5c;
        more = Unk_3e30f0(self);
        if (result) break;
    } while (more);
    return result;
}
