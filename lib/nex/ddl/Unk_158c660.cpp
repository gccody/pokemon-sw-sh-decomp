// Scope: common
//
// NEX's DDL stream functions that tools/nexddl.py doesn't generate: writers and
// readers of structures with maps, times, buffers of bytes and lists of structures
// (Streams.h's, which has the others and the structures they share).
#include "../Unk_15a5390.h"
#include "Streams.h"
#include <nn/nex/Unk_StringMap.h>

struct Unk_15b7d40;
u64 Unk_15b7d40_get(const Unk_15b7d40* self);
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);

// N2nn3nex8DateTimeE's value.
struct Unk_DateTimeValue {
    u64 Get() const { return Unk_15b7d40_get(reinterpret_cast<const Unk_15b7d40*>(this)); }
    void Set(u64 value) {
        Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(this), reinterpret_cast<const Unk_15b7b20_arg1*>(&value));
    }

    u64 m_value;
};
inline void Unk_Write(nn::nex::ByteStream* s, const Unk_DateTimeValue& v) {
    s->Write(v.Get());
}

// Bytes: their count, then all at once.
inline void Unk_WriteBytes(nn::nex::ByteStream* s, const nn::nex::qVector<u8>& v) {
    u32 count = static_cast<u32>(v.size());
    s->Write(count);
    if (!v.empty())
        s->Write(v.data(), count);
}

// A map: its count, then each entry with `write`.
template <class K, class T, class F>
inline void Unk_WriteMap(nn::nex::ByteStream* s, const Unk_Map<K, T>& v, F write) {
    s->Write(static_cast<u32>(v.size()));
    const typename Unk_Map<K, T>::const_iterator end = v.end();
    for (typename Unk_Map<K, T>::const_iterator it = v.begin(); it != end; ++it)
        write(s, *it);
}

struct Unk_240d0d8 {
    u8 _0[0x8];
    u8 m_version;
    u8 _9[0x3];
    u32 field_c;
    nn::nex::String field_10;
    u16 field_38;
    u8 _3a[0x6];
    Unk_162d630 field_40;
    Unk_158bc50 field_78;
    Unk_158bc50 field_a0;
    u32 field_c8;
    u16 field_cc;
    u8 _ce[0x2];
    u32 field_d0;
    nn::nex::qVector<nn::nex::String> field_d8;
    nn::nex::qVector<Unk_158f260> field_f0;
    Unk_158c110 field_108;
    nn::nex::qVector<nn::nex::String> field_118;

    u8 GetVersion() const { return m_version; }
};
PKMN_OFFSET_ASSERT(Unk_240d0d8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_240d0d8, field_118, 0x118);

// 0x710158c660
void Unk_158c660_write(nn::nex::ByteStream* s, const Unk_240d0d8& v) {
    const bool noHeader = s->m_noHeader;
    size_t start = 0;
    if (!noHeader) {
        s->Write(std::min(v.GetVersion(), (u8)0));
        start = s->m_buffer->m_size;
        s->Write((u32)0);
    }
    s->Write(v.field_c);
    Unk_162cec0_write(s, v.field_10);
    s->Write(v.field_38);
    Unk_162d630_write(s, v.field_40);
    Unk_158bc50_write(s, v.field_78);
    Unk_158bc50_write(s, v.field_a0);
    s->Write(v.field_c8);
    s->Write(v.field_cc);
    s->Write(v.field_d0);
    WriteContainer(s, v.field_d8, Unk_162cec0_write);
    WriteContainer(s, v.field_f0, Unk_158f260_write);
    Unk_158c110_write(s, v.field_108);
    WriteContainer(s, v.field_118, Unk_162cec0_write);
    if (!noHeader) {
        size_t end = s->m_buffer->m_size;
        s->Unk_15c8aa0(start);
        s->Write((u32)(end - start - 4));
        s->Unk_15c8aa0(end);
    }
}

struct Unk_15a5a50_Fields {
    u8 _0[0x60];  // Unk_15b2dc0
    u8 m_version;
    u8 _61[0x3];
    u32 field_64;
    nn::nex::qVector<u32> field_68;
    bool field_80;
    u8 _81[0x3];
    u32 field_84;
    nn::nex::qVector<u8> field_88;
    u32 field_a0;
    u8 field_a4;
    u8 _a5[0x3];
    nn::nex::qVector<u8> field_a8;
    u32 field_c0;
    u8 _c4[0x4];
    Unk_15a4f80 field_c8;
    Unk_DateTimeValue field_f0;
    nn::nex::String field_f8;
    u32 field_120;
    bool field_124;
    bool field_125;
    nn::nex::String field_128;

    u8 GetVersion() const { return m_version; }
};
PKMN_SIZE_ASSERT(Unk_15a5a50_Fields, 0x150);
PKMN_OFFSET_ASSERT(Unk_15a5a50_Fields, field_c8, 0xc8);

// 0x71015a5a50
void Unk_15a5a50_write(nn::nex::ByteStream* s, const Unk_15a5a50& structure) {
    const Unk_15a5a50_Fields& v = reinterpret_cast<const Unk_15a5a50_Fields&>(structure);
    Unk_15b2dc0_write(s, reinterpret_cast<const Unk_15b2dc0&>(v));
    const bool noHeader = s->m_noHeader;
    size_t start = 0;
    if (!noHeader) {
        s->Write(std::min(v.GetVersion(), (u8)0));
        start = s->m_buffer->m_size;
        s->Write((u32)0);
    }
    s->Write(v.field_64);
    WriteContainer(s, v.field_68);
    Unk_15c8ca0_write(s, v.field_80);
    s->Write(v.field_84);
    Unk_WriteBytes(s, v.field_88);
    s->Write(v.field_a0);
    s->Write(v.field_a4);
    Unk_WriteBytes(s, v.field_a8);
    s->Write(v.field_c0);
    Unk_15a4f80_write(s, v.field_c8);
    Unk_Write(s, v.field_f0);
    Unk_162cec0_write(s, v.field_f8);
    s->Write(v.field_120);
    Unk_15c8ca0_write(s, v.field_124);
    Unk_15c8ca0_write(s, v.field_125);
    Unk_162cec0_write(s, v.field_128);
    if (!noHeader) {
        size_t end = s->m_buffer->m_size;
        s->Unk_15c8aa0(start);
        s->Write((u32)(end - start - 4));
        s->Unk_15c8aa0(end);
    }
}

struct Unk_15a7420 {
    u8 _0[0x60];  // Unk_15b2dc0
    u8 m_version;
    u8 _61[0x3];
    u32 field_64;
    nn::nex::String field_68;
    nn::nex::qVector<u32> field_90;
    nn::nex::qVector<u8> field_a8;
    Unk_DateTimeValue field_c0;
    Unk_DateTimeValue field_c8;
    u32 field_d0;
    u32 field_d4;

    u8 GetVersion() const { return m_version; }
};
PKMN_OFFSET_ASSERT(Unk_15a7420, field_d0, 0xd0);

// 0x71015a7420
void Unk_15a7420_write(nn::nex::ByteStream* s, const Unk_15a7420& v) {
    Unk_15b2dc0_write(s, reinterpret_cast<const Unk_15b2dc0&>(v));
    const bool noHeader = s->m_noHeader;
    size_t start = 0;
    if (!noHeader) {
        s->Write(std::min(v.GetVersion(), (u8)0));
        start = s->m_buffer->m_size;
        s->Write((u32)0);
    }
    s->Write(v.field_64);
    Unk_162cec0_write(s, v.field_68);
    WriteContainer(s, v.field_90);
    Unk_WriteBytes(s, v.field_a8);
    Unk_Write(s, v.field_c0);
    Unk_Write(s, v.field_c8);
    s->Write(v.field_d0);
    s->Write(v.field_d4);
    if (!noHeader) {
        size_t end = s->m_buffer->m_size;
        s->Unk_15c8aa0(start);
        s->Write((u32)(end - start - 4));
        s->Unk_15c8aa0(end);
    }
}

struct Unk_15a8b70 {
    u8 _0[0x8];
    u8 m_version;
    u8 _9[0x3];
    u32 field_c;
    u32 field_10;
    nn::nex::qVector<u32> field_18;
    bool field_30;
    nn::nex::qVector<u8> field_38;
    u8 field_50;
    u8 _51[0x7];
    Unk_15a4f80 field_58;
    Unk_DateTimeValue field_80;
    nn::nex::String field_88;
    u32 field_b0;
    nn::nex::String field_b8;
    u16 field_e0;
    u16 field_e2;
    u32 field_e4;
    u32 field_e8;
    u32 field_ec;
    nn::nex::String field_f0;

    u8 GetVersion() const { return m_version; }
};
PKMN_OFFSET_ASSERT(Unk_15a8b70, field_f0, 0xf0);

// 0x71015a8b70
void Unk_15a8b70_write(nn::nex::ByteStream* s, const Unk_15a8b70& v) {
    const bool noHeader = s->m_noHeader;
    size_t start = 0;
    if (!noHeader) {
        s->Write(std::min(v.GetVersion(), (u8)0));
        start = s->m_buffer->m_size;
        s->Write((u32)0);
    }
    s->Write(v.field_c);
    s->Write(v.field_10);
    WriteContainer(s, v.field_18);
    Unk_15c8ca0_write(s, v.field_30);
    Unk_WriteBytes(s, v.field_38);
    s->Write(v.field_50);
    Unk_15a4f80_write(s, v.field_58);
    Unk_Write(s, v.field_80);
    Unk_162cec0_write(s, v.field_88);
    s->Write(v.field_b0);
    Unk_162cec0_write(s, v.field_b8);
    s->Write(v.field_e0);
    s->Write(v.field_e2);
    s->Write(v.field_e4);
    s->Write(v.field_e8);
    s->Write(v.field_ec);
    Unk_162cec0_write(s, v.field_f0);
    if (!noHeader) {
        size_t end = s->m_buffer->m_size;
        s->Unk_15c8aa0(start);
        s->Write((u32)(end - start - 4));
        s->Unk_15c8aa0(end);
    }
}

inline void Unk_WriteU8Named(nn::nex::ByteStream* s, const std::pair<const u8, nn::nex::String>& e) {
    s->Write(e.first);
    Unk_162cec0_write(s, e.second);
}

struct Unk_15a2c60 {
    u8 _0[0x8];
    u8 m_version;
    u8 _9[0x7];
    Unk_16345b0 field_10;
    Unk_Map<u8, nn::nex::String> field_28;
    u8 field_40;
    nn::nex::qVector<u8> field_48;

    u8 GetVersion() const { return m_version; }
};
PKMN_OFFSET_ASSERT(Unk_15a2c60, field_48, 0x48);

// 0x71015a2c60
void Unk_15a2c60_write(nn::nex::ByteStream* s, const Unk_15a2c60& v) {
    const bool noHeader = s->m_noHeader;
    size_t start = 0;
    if (!noHeader) {
        s->Write(std::min(v.GetVersion(), (u8)0));
        start = s->m_buffer->m_size;
        s->Write((u32)0);
    }
    Unk_16345b0_write(s, v.field_10);
    Unk_WriteMap(s, v.field_28, Unk_WriteU8Named);
    s->Write(v.field_40);
    Unk_WriteBytes(s, v.field_48);
    if (!noHeader) {
        size_t end = s->m_buffer->m_size;
        s->Unk_15c8aa0(start);
        s->Write((u32)(end - start - 4));
        s->Unk_15c8aa0(end);
    }
}

void Unk_162d1b0(nn::nex::ByteStream* s, const Unk_15beca0_Value& v);
inline void Unk_WriteNamed(nn::nex::ByteStream* s, const std::pair<const nn::nex::String, Unk_15beca0_Value>& e) {
    Unk_162cec0_write(s, e.first);
    Unk_162d1b0(s, e.second);
}

struct Unk_15a4f80_Fields {
    u8 _0[0x8];
    u8 m_version;
    u8 _9[0x7];
    Unk_Map<nn::nex::String, Unk_15beca0_Value> field_10;

    u8 GetVersion() const { return m_version; }
};
PKMN_SIZE_ASSERT(Unk_15a4f80_Fields, sizeof(Unk_15a4f80));

// 0x71015a4f80
void Unk_15a4f80_write(nn::nex::ByteStream* s, const Unk_15a4f80& structure) {
    const Unk_15a4f80_Fields& v = reinterpret_cast<const Unk_15a4f80_Fields&>(structure);
    const bool noHeader = s->m_noHeader;
    size_t start = 0;
    if (!noHeader) {
        s->Write(std::min(v.GetVersion(), (u8)0));
        start = s->m_buffer->m_size;
        s->Write((u32)0);
    }
    Unk_WriteMap(s, v.field_10, Unk_WriteNamed);
    if (!noHeader) {
        size_t end = s->m_buffer->m_size;
        s->Unk_15c8aa0(start);
        s->Write((u32)(end - start - 4));
        s->Unk_15c8aa0(end);
    }
}

struct Unk_15a8550 {
    u8 _0[0x8];
    u8 m_version;
    u8 _9[0x7];
    Unk_16345b0 field_10;
    Unk_Map<u8, nn::nex::String> field_28;

    u8 GetVersion() const { return m_version; }
};

// 0x71015a8550
void Unk_15a8550_write(nn::nex::ByteStream* s, const Unk_15a8550& v) {
    const bool noHeader = s->m_noHeader;
    size_t start = 0;
    if (!noHeader) {
        s->Write(std::min(v.GetVersion(), (u8)0));
        start = s->m_buffer->m_size;
        s->Write((u32)0);
    }
    Unk_16345b0_write(s, v.field_10);
    Unk_WriteMap(s, v.field_28, Unk_WriteU8Named);
    if (!noHeader) {
        size_t end = s->m_buffer->m_size;
        s->Unk_15c8aa0(start);
        s->Write((u32)(end - start - 4));
        s->Unk_15c8aa0(end);
    }
}

inline void Unk_WriteNumber(nn::nex::ByteStream* s, const std::pair<const u8, u32>& e) {
    s->Write(e.first);
    s->Write(e.second);
}
struct Unk_15a8db0 {
    u8 _0[0x8];
    u8 m_version;
    u8 _9[0x7];
    Unk_DateTimeValue field_10;
    Unk_DateTimeValue field_18;
    Unk_DateTimeValue field_20;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u8 _34[0x4];
    Unk_162d630 field_38;
    Unk_Map<u8, u32> field_70;

    u8 GetVersion() const { return m_version; }
};
PKMN_OFFSET_ASSERT(Unk_15a8db0, field_70, 0x70);

// 0x71015a8db0
void Unk_15a8db0_write(nn::nex::ByteStream* s, const Unk_15a8db0& v) {
    const bool noHeader = s->m_noHeader;
    size_t start = 0;
    if (!noHeader) {
        s->Write(std::min(v.GetVersion(), (u8)1));
        start = s->m_buffer->m_size;
        s->Write((u32)0);
    }
    Unk_Write(s, v.field_10);
    Unk_Write(s, v.field_18);
    Unk_Write(s, v.field_20);
    s->Write(v.field_28);
    s->Write(v.field_2c);
    s->Write(v.field_30);
    Unk_162d630_write(s, v.field_38);
    if (!noHeader && v.GetVersion() >= 1)
        Unk_WriteMap(s, v.field_70, Unk_WriteNumber);
    if (!noHeader) {
        size_t end = s->m_buffer->m_size;
        s->Unk_15c8aa0(start);
        s->Write((u32)(end - start - 4));
        s->Unk_15c8aa0(end);
    }
}

// The readers.
using nn::nex::EndStructure;
using nn::nex::ReadField;
using nn::nex::ReadLength;

inline void Unk_ReadDate(nn::nex::ByteStream* s, Unk_DateTimeValue& v) {
    u64 value;
    ReadField(s, value);
    v.Set(value);
}
inline void Unk_ReadBytes(nn::nex::ByteStream* s, nn::nex::qVector<u8>& v) {
    v.clear();
    u32 count;
    if (!ReadLength(s, count)) return;
    if (count == 0) return;
    v.resize(count);
    if (!s->Unk_15c8af0(v.data(), count)) v.clear();
}
struct Unk_158f850;
struct Unk_15a21d0;
struct Unk_15a5ca0;
struct Unk_164da60;
struct Unk_162d6a0;
void Unk_162d6a0_read(nn::nex::ByteStream* s, Unk_162d6a0& v);
void Unk_158fad0(void*, void*);
struct Unk_15a25f0_Map;
void Unk_15a25f0(nn::nex::ByteStream*, Unk_15a25f0_Map*);
void Unk_15a6180(void*, void*);
void Unk_16307d0(nn::nex::ByteStream*, void*);
struct Unk_15b2f20;
void Unk_15b2f20_read(nn::nex::ByteStream* s, Unk_15b2f20& v);
struct Unk_158f850_F {
    u8 _0[0x8];
    u8 m_version;
    u8 _9[0x7];
    nn::nex::String field_10;
    u8 field_38[0x18];
    u32 field_50;
    u8 _54[0x4];
    nn::nex::qVector<u8> field_58;
    u64 field_70;
};

// 0x710158f850
void Unk_158f850_read(nn::nex::ByteStream* s, Unk_158f850& structure) {
    Unk_158f850_F& v = reinterpret_cast<Unk_158f850_F&>(structure);
    v.m_version = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        ReadField(s, v.m_version);
        if (s->m_error) return;
        if (!ReadLength(s, length)) return;
    }
    size_t start = s->m_pos;
    if (s->m_error) return;
    Unk_162d000_read(s, v.field_10);
    if (s->m_error) return;
    Unk_158fad0(s, v.field_38);
    if (s->m_error) return;
    if (!ReadField(s, v.field_50)) return;
    Unk_ReadBytes(s, v.field_58);
    if (s->m_error) return;
    bool err = !ReadField(s, v.field_70);
    if (noHeader | err) return;
    EndStructure(s, start, length);
}

struct Unk_15a21d0_F {
    u8 _0[0x8];
    u8 m_version;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10;
    u8 _11[0x7];
    Unk_DateTimeValue field_18;
    Unk_DateTimeValue field_20;
    Unk_DateTimeValue field_28;
    u8 field_30;
    u8 _31[0x3];
    u32 field_34;
    u32 field_38;
    u8 _3c[0x4];
    u8 field_40[0x18];
    u8 field_58[0x38];
    u32 field_90;
};

// 0x71015a21d0
void Unk_15a21d0_read(nn::nex::ByteStream* s, Unk_15a21d0& structure) {
    Unk_15a21d0_F& v = reinterpret_cast<Unk_15a21d0_F&>(structure);
    v.m_version = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        ReadField(s, v.m_version);
        if (s->m_error) return;
        if (!ReadLength(s, length)) return;
    }
    size_t start = s->m_pos;
    if (s->m_error) return;
    if (!ReadField(s, v.field_c)) return;
    ReadField(s, v.field_10);
    if (s->m_error) return;
    Unk_ReadDate(s, v.field_18);
    if (s->m_error) return;
    Unk_ReadDate(s, v.field_20);
    if (s->m_error) return;
    Unk_ReadDate(s, v.field_28);
    if (s->m_error) return;
    ReadField(s, v.field_30);
    if (s->m_error) return;
    if (!ReadField(s, v.field_34)) return;
    if (!ReadField(s, v.field_38)) return;
    Unk_15a25f0(s, reinterpret_cast<Unk_15a25f0_Map*>(v.field_40));
    if (s->m_error) return;
    Unk_162d6a0_read(s, reinterpret_cast<Unk_162d6a0&>(v.field_58));
    if (s->m_error) return;
    if (v.m_version >= 1) {
        bool err = !ReadField(s, v.field_90);
        if (noHeader | err) return;
    } else if (noHeader) {
        return;
    }
    EndStructure(s, start, length);
}

struct Unk_164dc90_F {
    u8 _0[0x9];
    u8 m_version;
    u8 _a[0x6];
    u64 field_10;
    u8 field_18[0x38];
};

// 0x710164dc90
void Unk_164dc90_read(nn::nex::ByteStream* s, Unk_164da60& structure) {
    Unk_164dc90_F& v = reinterpret_cast<Unk_164dc90_F&>(structure);
    Unk_16307d0(s, &v);
    if (s->m_error) return;
    v.m_version = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        ReadField(s, v.m_version);
        if (s->m_error) return;
        if (!ReadLength(s, length)) return;
    }
    if (noHeader && s->m_error) return;
    size_t start = s->m_pos;
    if (!ReadField(s, v.field_10)) return;
    Unk_162d6a0_read(s, reinterpret_cast<Unk_162d6a0&>(v.field_18));
    bool err = s->m_error;
    if (noHeader | err) return;
    EndStructure(s, start, length);
}

struct Unk_164db50_F {
    u8 _0[0x50];
    u8 m_version;
    bool field_51;
};

// 0x710164db50
void Unk_164db50(void* a0, void* a1) {
    nn::nex::ByteStream* s = static_cast<nn::nex::ByteStream*>(a0);
    Unk_164db50_F& v = *static_cast<Unk_164db50_F*>(a1);
    Unk_164dc90_read(s, *static_cast<Unk_164da60*>(a1));
    if (s->m_error) return;
    v.m_version = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        ReadField(s, v.m_version);
        if (s->m_error) return;
        if (!ReadLength(s, length)) return;
    }
    if (noHeader && s->m_error) return;
    size_t start = s->m_pos;
    Unk_15c8ce0_read(s, v.field_51);
    bool err = s->m_error;
    if (noHeader | err) return;
    EndStructure(s, start, length);
}

struct Unk_1570a20_F {
    u8 _0[0x9];
    u8 m_version;
    u8 _a[0x6];
    nn::nex::String field_10;
    u32 field_38;
    u8 field_3c;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1570a20_F, field_40, 0x40);

// 0x7101570a20
void Unk_1570a20(void* a0, void* a1) {
    nn::nex::ByteStream* s = static_cast<nn::nex::ByteStream*>(a0);
    Unk_1570a20_F& v = *static_cast<Unk_1570a20_F*>(a1);
    Unk_16307d0(s, &v);
    if (s->m_error) return;
    v.m_version = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        ReadField(s, v.m_version);
        if (s->m_error) return;
        if (!ReadLength(s, length)) return;
    }
    if (noHeader && s->m_error) return;
    size_t start = s->m_pos;
    Unk_162d000_read(s, v.field_10);
    if (s->m_error) return;
    if (!ReadField(s, v.field_38)) return;
    ReadField(s, v.field_3c);
    if (s->m_error) return;
    bool err = !ReadField(s, v.field_40);
    if (noHeader | err) return;
    EndStructure(s, start, length);
}

struct Unk_158f340_F {
    u8 _0[0x8];
    u8 m_version;
    bool field_9;
    u8 _a[0x6];
    u64 field_10;
    u32 field_18;
    Unk_DateTimeValue field_20;
};
PKMN_OFFSET_ASSERT(Unk_158f340_F, field_20, 0x20);

// 0x710158f340
void Unk_158f340(void* a0, void* a1) {
    nn::nex::ByteStream* s = static_cast<nn::nex::ByteStream*>(a0);
    Unk_158f340_F& v = *static_cast<Unk_158f340_F*>(a1);
    v.m_version = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        ReadField(s, v.m_version);
        if (s->m_error) return;
        if (!ReadLength(s, length)) return;
    }
    size_t start = s->m_pos;
    if (s->m_error) return;
    Unk_15c8ce0_read(s, v.field_9);
    if (s->m_error) return;
    if (!ReadField(s, v.field_10)) return;
    if (!ReadField(s, v.field_18)) return;
    Unk_ReadDate(s, v.field_20);
    bool err = s->m_error;
    if (noHeader | err) return;
    EndStructure(s, start, length);
}

struct Unk_15a5ca0_F {
    u8 _0[0x60];
    u8 m_version;
    u8 _61[0x3];
    u32 field_64;
    u8 field_68[0x18];
    bool field_80;
    u8 _81[0x3];
    u32 field_84;
    nn::nex::qVector<u8> field_88;
    u32 field_a0;
    u8 field_a4;
    u8 _a5[0x3];
    nn::nex::qVector<u8> field_a8;
    u32 field_c0;
    u8 _c4[0x4];
    u8 field_c8[0x28];
    Unk_DateTimeValue field_f0;
    nn::nex::String field_f8;
    u32 field_120;
    bool field_124;
    bool field_125;
    u8 _126[0x2];
    nn::nex::String field_128;
};

// 0x71015a5ca0
void Unk_15a5ca0_read(nn::nex::ByteStream* s, Unk_15a5ca0& structure) {
    Unk_15a5ca0_F& v = reinterpret_cast<Unk_15a5ca0_F&>(structure);
    Unk_15b2f20_read(s, reinterpret_cast<Unk_15b2f20&>(v));
    if (s->m_error) return;
    v.m_version = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        ReadField(s, v.m_version);
        if (s->m_error) return;
        if (!ReadLength(s, length)) return;
    }
    if (noHeader && s->m_error) return;
    size_t start = s->m_pos;
    if (!ReadField(s, v.field_64)) return;
    Unk_15a6180(s, v.field_68);
    if (s->m_error) return;
    Unk_15c8ce0_read(s, v.field_80);
    if (s->m_error) return;
    if (!ReadField(s, v.field_84)) return;
    Unk_ReadBytes(s, v.field_88);
    if (s->m_error) return;
    if (!ReadField(s, v.field_a0)) return;
    ReadField(s, v.field_a4);
    if (s->m_error) return;
    Unk_ReadBytes(s, v.field_a8);
    if (s->m_error) return;
    if (!ReadField(s, v.field_c0)) return;
    Unk_15a50e0_read(s, reinterpret_cast<Unk_15a50e0&>(v.field_c8));
    if (s->m_error) return;
    Unk_ReadDate(s, v.field_f0);
    if (s->m_error) return;
    Unk_162d000_read(s, v.field_f8);
    if (s->m_error) return;
    if (!ReadField(s, v.field_120)) return;
    Unk_15c8ce0_read(s, v.field_124);
    if (s->m_error) return;
    Unk_15c8ce0_read(s, v.field_125);
    if (s->m_error) return;
    Unk_162d000_read(s, v.field_128);
    bool err = s->m_error;
    if (noHeader | err) return;
    EndStructure(s, start, length);
}

// 0x71015a75f0
void Unk_15a75f0(void* a0, void* a1) {
    nn::nex::ByteStream* s = static_cast<nn::nex::ByteStream*>(a0);
    Unk_244d958& v = *static_cast<Unk_244d958*>(a1);
    Unk_15b2f20_read(s, v);
    if (s->m_error) return;
    v.m_version = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        ReadField(s, v.m_version);
        if (s->m_error) return;
        if (!ReadLength(s, length)) return;
    }
    if (noHeader && s->m_error) return;
    size_t start = s->m_pos;
    if (!ReadField(s, v.field_64)) return;
    Unk_162d000_read(s, v.field_68);
    if (s->m_error) return;
    Unk_15a6180(s, &v.field_90);
    if (s->m_error) return;
    Unk_ReadBytes(s, v.field_a8);
    if (s->m_error) return;
    Unk_ReadDate(s, reinterpret_cast<Unk_DateTimeValue&>(v.field_c0));
    if (s->m_error) return;
    Unk_ReadDate(s, reinterpret_cast<Unk_DateTimeValue&>(v.field_c8));
    if (s->m_error) return;
    if (!ReadField(s, v.field_d0)) return;
    bool err = !ReadField(s, v.field_d4);
    if (noHeader | err) return;
    EndStructure(s, start, length);
}

struct Unk_158aff0;
struct Unk_158bd80;
void Unk_158bd80_read(nn::nex::ByteStream* s, Unk_158bd80& v);
void Unk_15a7030(void*, void*);
void Unk_158b530(void*, void*);
struct Unk_158aff0_F {
    u8 _0[0x8];
    u8 m_version;
    u8 _9[0x7];
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    nn::nex::String field_28;
    u16 field_50;
    u8 _52[0x6];
    u8 field_58[0x38];
    u8 field_90[0x28];
    u8 field_b8[0x28];
    Unk_DateTimeValue field_e0;
    Unk_DateTimeValue field_e8;
    u16 field_f0;
    u8 field_f2;
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    Unk_DateTimeValue field_100;
    Unk_DateTimeValue field_108;
    u8 field_110[0x18];
    u8 field_128[0x18];
};
PKMN_OFFSET_ASSERT(Unk_158aff0_F, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_158aff0_F, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_158aff0_F, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_158aff0_F, field_128, 0x128);

// 0x710158aff0: N2nn3nex17DataStoreMetaInfoE
void Unk_158aff0_read(nn::nex::ByteStream* s, Unk_158aff0& structure) {
    Unk_158aff0_F& v = reinterpret_cast<Unk_158aff0_F&>(structure);
    v.m_version = 0;
    bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        ReadField(s, v.m_version);
        if (s->m_error) return;
        if (!ReadLength(s, length)) return;
    }
    size_t start = s->m_pos;
    if (s->m_error) return;
    if (!ReadField(s, v.field_10)) return;
    if (!ReadField(s, v.field_18)) return;
    if (!ReadField(s, v.field_20)) return;
    Unk_162d000_read(s, v.field_28);
    if (s->m_error) return;
    if (!ReadField(s, v.field_50)) return;
    Unk_162d6a0_read(s, reinterpret_cast<Unk_162d6a0&>(v.field_58));
    if (s->m_error) return;
    Unk_158bd80_read(s, reinterpret_cast<Unk_158bd80&>(v.field_90));
    if (s->m_error) return;
    Unk_158bd80_read(s, reinterpret_cast<Unk_158bd80&>(v.field_b8));
    if (s->m_error) return;
    Unk_ReadDate(s, v.field_e0);
    if (s->m_error) return;
    Unk_ReadDate(s, v.field_e8);
    if (s->m_error) return;
    if (!ReadField(s, v.field_f0)) return;
    ReadField(s, v.field_f2);
    if (s->m_error) return;
    if (!ReadField(s, v.field_f4)) return;
    if (!ReadField(s, v.field_f8)) return;
    if (!ReadField(s, v.field_fc)) return;
    Unk_ReadDate(s, v.field_100);
    if (s->m_error) return;
    Unk_ReadDate(s, v.field_108);
    if (s->m_error) return;
    Unk_15a7030(s, v.field_110);
    if (s->m_error) return;
    Unk_158b530(s, v.field_128);
    if (s->m_error) return;
    if (noHeader) return;
    EndStructure(s, start, length);
}

struct Unk_1590930 {
    u8 GetVersion() const { return m_version; }

    u8 _0[0x8];
    u8 m_version;
    u8 field_9;
    nn::nex::qVector<u64> field_10;
    u8 field_28;
    nn::nex::qVector<u64> field_30;
    u16 field_48;
    Unk_DateTimeValue field_50;
    Unk_DateTimeValue field_58;
    Unk_DateTimeValue field_60;
    Unk_DateTimeValue field_68;
    u32 field_70;
    nn::nex::qVector<nn::nex::String> field_78;
    u8 field_90;
    u8 field_91;
    u8 _92[0x6];
    Unk_16345b0 field_98;
    u8 field_b0;
    u32 field_b4;
    bool field_b8;
    bool field_b9;
    nn::nex::qVector<u16> field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1590930, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1590930, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1590930, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1590930, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_1590930, field_c0, 0xc0);

// 0x7101590930
void Unk_1590930_write(nn::nex::ByteStream* s, const Unk_1590930& v) {
    const bool noHeader = s->m_noHeader;
    size_t start = 0;
    if (!noHeader) {
        s->Write(std::min(v.GetVersion(), (u8)0));
        start = s->m_buffer->m_size;
        s->Write((u32)0);
    }
    s->Write(v.field_9);
    WriteContainer(s, v.field_10);
    s->Write(v.field_28);
    WriteContainer(s, v.field_30);
    s->Write(v.field_48);
    Unk_Write(s, v.field_50);
    Unk_Write(s, v.field_58);
    Unk_Write(s, v.field_60);
    Unk_Write(s, v.field_68);
    s->Write(v.field_70);
    WriteContainer(s, v.field_78, Unk_162cec0_write);
    s->Write(v.field_90);
    s->Write(v.field_91);
    Unk_16345b0_write(s, v.field_98);
    s->Write(v.field_b0);
    s->Write(v.field_b4);
    Unk_15c8ca0_write(s, v.field_b8);
    Unk_15c8ca0_write(s, v.field_b9);
    WriteContainer(s, v.field_c0);
    if (!noHeader) {
        size_t end = s->m_buffer->m_size;
        s->Unk_15c8aa0(start);
        s->Write((u32)(end - start - 4));
        s->Unk_15c8aa0(end);
    }
}
