// Scope: common
#include <types.h>
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15b8dc0(const char*, u32, u32, u32);
namespace nn {
namespace nex {
struct Buffer;
struct ByteStream {
    bool Unk_15c8af0(void* data, u64 size);
    u64 _0;
    bool field_8;
    Buffer* field_10;
    u64 field_18;
};
struct Buffer {
    u64 _0[2];
    u8* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
}  // namespace nex
}  // namespace nn
enum class Unk_1607fe0_Kind : u8 {};
struct Unk_1607fe0_Arg2 {
    u64 _0[0x10];
    u16 field_80;
    u8 _82[0x6];
    u8 field_88[0x10];
    u64 field_98;
    Unk_1607fe0_Kind field_a0;
    u8 _a1[0x2];
    Unk_1607fe0_Kind field_a3;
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
inline bool Unk_Read(nn::nex::ByteStream* s, T& value) {
    if (s->field_10->field_18 - s->field_18 >= sizeof(T)) { T v = *reinterpret_cast<T*>(s->field_10->field_10 + s->field_10->field_28 + s->field_18); s->field_18 += sizeof(T); value = v; return true; }
    s->field_8 = true;
    return false;
}
template <class T>
inline bool Unk_ReadOption(nn::nex::ByteStream* s, u8 length, T& value) {
    return length == sizeof(T) && Unk_Read(s, value);
}

// 0x7101607fe0
bool Unk_1607fe0(void*, nn::nex::ByteStream* s, Unk_1607fe0_Arg2* p, u32 size) {
    if (size > 0x33) {
        return false;
    }
    u64 start = s->field_18;
    u64 end = start + size;
    if (s->field_10->field_18 < end) {
        return false;
    }
    while (s->field_18 < end) {
        u8 type;
        u8 length;
        if (!Unk_Read(s, type) || !Unk_Read(s, length)) {
            return false;
        }
        if (s->field_18 + length > end) {
            return false;
        }
        switch (type) {
        case 0xff: {
            u64 next = s->field_18 + length;
            if (s->field_10->field_18 < next) {
                return false;
            }
            s->field_18 = next;
            break;
        }
        default: {
            u64 next = s->field_18 + length;
            if (s->field_10->field_18 < next) {
                return false;
            }
            s->field_18 = next;
            break;
        }
        case 0:
            if (!Unk_ReadOption(s, length, p->field_d0)) {
                return false;
            }
            break;
        case 1:
            if (length != 0x10 || !s->Unk_15c8af0(p->field_88, 0x10)) {
                return false;
            }
            p->field_98 = 0x10;
            break;
        case 2:
            if (!Unk_ReadOption(s, length, p->field_a0)) {
                return false;
            }
            break;
        case 3:
            if (!Unk_ReadOption(s, length, p->field_80)) {
                return false;
            }
            break;
        case 4:
            if (!Unk_ReadOption(s, length, p->field_a3)) {
                return false;
            }
            break;
        case 5: {
            u8 value;
            if (!Unk_ReadOption(s, length, value)) {
                return false;
            }
            p->field_a8 = value;
            break;
        }
        }
    }
    p->field_f0 = 0;
    p->field_e0 = 0;
    p->field_130 = false;
    if (Unk_Append(p, s->field_10->field_10 + s->field_10->field_28 + start, size)) return true;
    return false;
}
