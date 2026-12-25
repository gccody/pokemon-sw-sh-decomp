// Scope: common
#include <types.h>
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15b8dc0(const char*, u32, u32, u32);
template <class T>
inline bool Unk_Append(T* p, const void* data, u64 size) {
    if (size == 0) return true;
    u64 pos = p->field_f0;
    u64 end = pos + size > pos ? pos + size : pos;
    if (end > 0x34) {
        Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/LiteBuffer.h", 0x4e, 0xe0000019, 0);
        return false;
    }
    p->field_f0 = end;
    memcpy(p->field_f8 + pos, data, size);
    return true;
}
struct Unk_1609a50_Arg1 {
    u64 _0[0x9];
    u8 field_48[0x10];
    u64 field_58;
    u16 field_60;
    u8 _62[0x26];
    u8 field_88[0x10];
    u64 field_98;
    u8 _a0[0x8];
    u32 field_a8;
    u8 _ac[0x24];
    u32 field_d0;
    u8 _d4[0xc];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u8 field_f8[0x34];
    u32 _12c;
    bool field_130;
};
inline bool Unk_Byte(Unk_1609a50_Arg1* p, u8 v) { u8 b[8]; b[0] = v; return Unk_Append(p, b, 1); }
inline bool Unk_Word(Unk_1609a50_Arg1* p, u32 v) { u8 b[8]; b[0] = v; b[1] = v >> 8; b[2] = v >> 16; b[3] = v >> 24; return Unk_Append(p, b, 4); }
// 0x7101609a50
bool Unk_1609a50(void*, void* p) {
    Unk_1609a50_Arg1* a1 = static_cast<Unk_1609a50_Arg1*>(p);
    a1->field_f0 = 0;
    a1->field_e0 = 0;
    a1->field_130 = false;
    if ((a1->field_60 & 0xe) == 0) {
        if (!Unk_Byte(a1, 0) || !Unk_Byte(a1, 4) || !Unk_Word(a1, a1->field_d0)) return false;
    }
    if ((a1->field_60 & 0x1f) == 0x10 && a1->field_98 == 0x10) {
        if (!Unk_Byte(a1, 1) || !Unk_Byte(a1, 0x10) || !Unk_Append(a1, a1->field_88, a1->field_98)) return false;
    }
    if ((a1->field_60 & 0x1f) == 1) {
        if (!Unk_Byte(a1, 0x80) || !Unk_Byte(a1, 0x10) || !Unk_Append(a1, a1->field_48, a1->field_58)) return false;
    }
    u32 v = (a1->field_60 & 0x1f) == 3 ? a1->field_a8 : 0;
    if (v != 0) {
        if (!Unk_Byte(a1, 5) || !Unk_Byte(a1, 1) || !Unk_Byte(a1, a1->field_a8)) return false;
    }
    return true;
}
