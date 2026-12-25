// Scope: common
#include <types.h>
struct Unk_23c81e8 {
    void Unk_aa4680(u32, u32);
    u64 _0[0xbd];
    void* field_5e8;
    u8 _5f0[0xe0];
    void* field_6d0;
    u16 field_6d8;
    u8 _6da[0x2];
    u32 field_6dc;
    u8 _6e0[0x1];
    bool field_6e1;
    bool field_6e2;
};
u32 Unk_aaed20(void*, u32, u32, u32, u32, bool, bool, void*, u32);

// 0x7100aaa510
bool Unk_aaa510(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_23c81e8* self = static_cast<Unk_23c81e8*>(a0);
    switch (Unk_aaed20(self->field_5e8, a1, a2, a3, self->field_6dc, self->field_6e1,
                       self->field_6e2, self->field_6d0, self->field_6d8)) {
        case 1:
            self->Unk_aa4680(0x15, 0);
            return false;
        case 2:
            self->Unk_aa4680(0x16, 0);
            return false;
        case 3:
            self->Unk_aa4680(0x17, 0);
            return false;
        case 4:
            self->Unk_aa4680(0x2, 0);
            return false;
        case 5:
            self->Unk_aa4680(0x18, 0);
            return false;
        case 6:
            self->Unk_aa4680(0x1a, 0);
            return false;
        case 7:
            self->Unk_aa4680(0x1b, 0);
            return false;
        default:
            return true;
    }
}
