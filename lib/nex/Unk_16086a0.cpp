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
template <class T>
inline bool Unk_AppendU8(T* p, u8* b, u8 v) { b[0] = v; return Unk_Append(p, b, 1); }
template <class T>
inline bool Unk_AppendU16(T* p, u8* b, u16 v) { b[0] = v; b[1] = v >> 8; return Unk_Append(p, b, 2); }
template <class T>
inline bool Unk_AppendU32(T* p, u8* b, u32 v) { b[0] = v; b[1] = v >> 8; b[2] = v >> 16; b[3] = v >> 24; return Unk_Append(p, b, 4); }
template <class T>
inline bool Unk_AppendZeroes(T* p, u8* b) { for (u32 i = 0; i < 16; ++i) { if (!Unk_AppendU8(p, b, 0)) return false; } return true; }
template <class T>
inline bool Unk_AppendZeroes2(T* p, u8* b) { bool ok = true; for (u32 i = 0; ok && i < 16; ++i) { ok = Unk_AppendU8(p, b, 0); } return ok; }
struct Unk_16086a0_Arg1 {
    u64 _0[0xc];
    u16 field_60;
    u8 _62[0x1e];
    u16 field_80;
    u8 _82[0x6];
    u8 field_88[0x10];
    u64 field_98;
    u8 field_a0;
    u8 _a1[0x2];
    u8 field_a3;
    u8 _a4[0x4];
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
// 0x71016086a0
bool Unk_16086a0(void*, void* a1) {
    Unk_16086a0_Arg1* p = static_cast<Unk_16086a0_Arg1*>(a1);
    u8 b[8];
    p->field_f0 = 0;
    p->field_e0 = 0;
    p->field_130 = false;
    if ((p->field_60 & 0xe) == 0) {
        if (!Unk_AppendU8(p, b, 0) || !Unk_AppendU8(p, b, 4) || !Unk_AppendU32(p, b, p->field_d0)) {
            return false;
        }
        if (!Unk_AppendU8(p, b, 1) || !Unk_AppendU8(p, b, 0x10)) {
            return false;
        }
        if (p->field_98 != 0) {
            if (!Unk_Append(p, p->field_88, p->field_98)) {
                return false;
            }
        } else {
            if (!Unk_AppendZeroes2(p, b)) return false;
        }
        if ((p->field_60 & 0xf) == 1 && p->field_80 != 0) {
            if (!Unk_AppendU8(p, b, 3) || !Unk_AppendU8(p, b, 2) || !Unk_AppendU16(p, b, p->field_80)) {
                return false;
            }
        }
        if (!Unk_AppendU8(p, b, 4) || !Unk_AppendU8(p, b, 1) || !Unk_AppendU8(p, b, p->field_a3)) {
            return false;
        }
    }
    if ((p->field_60 & 0x1f) == 3 && p->field_a8 != 0) {
        if (!Unk_AppendU8(p, b, 5) || !Unk_AppendU8(p, b, 1) || !Unk_AppendU8(p, b, p->field_a8)) {
            return false;
        }
    }
    if ((p->field_60 & 0xf) == 2) {
        if (!Unk_AppendU8(p, b, 2) || !Unk_AppendU8(p, b, 1) || !Unk_AppendU8(p, b, p->field_a0)) {
            return false;
        }
    }
    return true;
}
