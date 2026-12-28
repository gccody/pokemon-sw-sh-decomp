// Scope: common
//
// What a player's block in the live communication says, taken out of the 0x2d0 bytes it was
// sent as: they carry a CRC-16 (polynomial 0x1021, starting from 0xffff), and five kinds of
// contents. Placeholder names: rename once the classes are known.
#include <string.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"

const u16* Unk_67bdb0_getField58(const Unk_23a0e68* self);

// The player's data (0x710136b520 on).
class Unk_2432540 : public Unk_239a418 {
public:
    u32 Unk_136b520(Unk_23a0e68* target);
};
struct Unk_136b580;
struct Unk_136b590;
u8 Unk_136b580_getField105(const Unk_136b580* self);
u8 Unk_136b590_getField107(const Unk_136b590* self);
// The language of the player's game.
inline u8 Unk_1019090_Language(const Unk_239a418_Ref<Unk_2432540>& player) {
    return Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(player.m_ptr));
}

struct Unk_1019090_Save {
    Unk_239a418_Ref<Unk_2432540> Unk_Player() const { return field_1e8; }

    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_1019090_Save, field_1e8, 0x1e8);
extern Unk_1019090_Save* Unk_24ba4e0;

// A name, and the language it's in.
struct Unk_1019090_Name {
    u16 field_0[13];
    u8 field_1a;
    u8 _1b;
};
PKMN_SIZE_ASSERT(Unk_1019090_Name, 0x1c);

// The bytes as they're sent.
struct Unk_1019580_Pair {
    u16 field_0;
    u16 field_2;
};
PKMN_SIZE_ASSERT(Unk_1019580_Pair, 0x4);
struct Unk_1019580_Pair32 {
    u32 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_1019580_Pair32, 0x8);
struct Unk_1019350_In {
    Unk_1019580_Pair32 field_0[6];
    Unk_1019580_Pair32 field_30[6];
};
PKMN_SIZE_ASSERT(Unk_1019350_In, 0x60);
struct Unk_1019580_Header {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x5];
    u8 field_11;
    u8 _12[0x3];
    u8 field_15;
    u8 _16[0x6];
    u8 field_1c;
    u8 _1d[0x3];
};
PKMN_SIZE_ASSERT(Unk_1019580_Header, 0x20);
struct Unk_1019090_In {
    u8 _20[0x10];
    Unk_1019090_Name field_30[9];
    Unk_1019090_Name field_12c[9];
    u8 _228[0x6];
    u16 field_22e;
    u16 field_230;
    u16 field_232;
    u16 field_234;
    u16 field_236;
    u8 _238[0x8];
    u16 field_240;
    u8 field_242;
    u8 field_243;
    u8 _244;
    u8 field_245;
    u8 _246[0x16];
    u8 field_25c;
    u8 _25d[0x15];
    u8 field_272;
};
PKMN_SIZE_ASSERT(Unk_1019090_In, 0x254);
struct Unk_1019580_In {
    Unk_1019580_Header field_0;
    union {
        Unk_1019090_In field_20;
        Unk_1019580_Pair field_20_Pairs[6];
        u32 field_20_Value;
        Unk_1019350_In field_20_Pairs32;
        u8 field_20_Bytes[0x2ac];
    };
    u16 field_2cc;
    u8 _2ce[0x2];
};
PKMN_SIZE_ASSERT(Unk_1019580_In, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_1019580_In, field_20.field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1019580_In, field_20.field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_1019580_In, field_20.field_22e, 0x22e);
PKMN_OFFSET_ASSERT(Unk_1019580_In, field_20.field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1019580_In, field_20.field_25c, 0x25c);
PKMN_OFFSET_ASSERT(Unk_1019580_In, field_20.field_272, 0x272);
PKMN_OFFSET_ASSERT(Unk_1019580_In, field_2cc, 0x2cc);

// What's taken out of them.
struct Unk_1019090_Contents {
    u16 field_30;
    u16 field_32;
    u8 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u16 field_48[13];
    u8 field_62;
    u8 field_63;
    u8 field_64;
};
PKMN_SIZE_ASSERT(Unk_1019090_Contents, 0x38);
struct Unk_1019580_Out {
    u64 field_0;
    u16 field_8;
    u16 field_a;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u16 field_10;
    u8 field_12;
    u8 _13[0x1d];
    union {
        Unk_1019090_Contents field_30;
        Unk_1019580_Pair field_30_Pairs[6];
        u32 field_30_Value;
        Unk_1019580_Pair32 field_30_Pairs32[6];
    };
};
PKMN_SIZE_ASSERT(Unk_1019580_Out, 0x68);
PKMN_OFFSET_ASSERT(Unk_1019580_Out, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1019580_Out, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1019580_Out, field_30.field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1019580_Out, field_30.field_64, 0x64);

// Where a language's names are, the first for one that has none.
inline u64 Unk_1019090_Index(u8 language) {
    switch (language) {
        case 2:
            return 1;
        case 3:
            return 2;
        case 4:
            return 3;
        case 5:
            return 4;
        case 7:
            return 5;
        case 8:
            return 6;
        case 9:
            return 7;
        case 10:
            return 8;
        default:
            return 0;
    }
}

// 0x7101019090: the first kind's.
void Unk_1019090(void* heap_, Unk_1019580_Out* out, const Unk_1019580_In* in_) {
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(heap_);
    const Unk_1019090_In* in = &in_->field_20;
    Unk_239a418_Ref<Unk_2432540> player = Unk_24ba4e0->Unk_Player();
    const u16* name;
    u8 language;
    {
        const Unk_239a418_Ref<Unk_2432540> own = Unk_24ba4e0->Unk_Player();
        const u64 index = Unk_1019090_Index(Unk_1019090_Language(own));
        language = in->field_30[index].field_1a;
        name = in->field_12c[index].field_0;
    }
    out->field_30.field_30 = in->field_240;
    out->field_30.field_32 = in->field_242;
    out->field_30.field_64 = in->field_243;
    out->field_30.field_63 = in->field_25c;
    out->field_10 = in->field_22e;
    out->field_12 = in->field_245;
    if (name[0] != 0) {
        memcpy(out->field_30.field_48, name, sizeof(out->field_30.field_48));
    } else {
        Unk_239a4c0_Ref<Unk_23a0e68> own(Unk_New().Create<Unk_23a0e68>(heap, 0x20));
        player.m_ptr->Unk_136b520(own.m_ptr);
        memcpy(out->field_30.field_48, Unk_67bdb0_getField58(own.m_ptr),
               sizeof(out->field_30.field_48));
    }
    out->field_30.field_34 =
        in->field_272 < 2
            ? in->field_272
            : Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(player.m_ptr));
    out->field_30.field_62 = language != 0 ? language : Unk_1019090_Language(player);
    out->field_30.field_38 = in->field_230;
    out->field_30.field_3c = in->field_232;
    out->field_30.field_40 = in->field_234;
    out->field_30.field_44 = in->field_236;
}

// 0x7101019350: the fourth kind's, one of two sets of six.
void Unk_1019350(Unk_1019580_Out* out, const Unk_1019350_In* in) {
    const Unk_239a418_Ref<Unk_2432540> player = Unk_24ba4e0->Unk_Player();
    for (u32 i = 0; i < 6; ++i) {
        if (Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(player.m_ptr)) != 0) {
            out->field_30_Pairs32[i].field_0 = in->field_30[i].field_0;
            out->field_30_Pairs32[i].field_4 = in->field_30[i].field_4;
        } else {
            out->field_30_Pairs32[i].field_0 = in->field_0[i].field_0;
            out->field_30_Pairs32[i].field_4 = in->field_0[i].field_4;
        }
    }
    for (u32 i = 0; i < 6; ++i) {
        if (out->field_30_Pairs32[i].field_4 != 0xffffffff)
            ++out->field_d;
    }
}

// The CRC's table, made the first time it's used.
template <class T, T Polynomial>
struct Unk_27e2f28_Crc {
    static bool s_made;
    static T s_table[0x100];

    static T Unk_Remainder(u8 byte) {
        const T top = static_cast<T>(1) << (sizeof(T) * 8 - 1);
        T crc = 0;
        for (u32 i = 0; i < 8; ++i, byte <<= 1) {
            if (byte & 0x80)
                crc ^= top;
            const bool carry = crc & top;
            crc <<= 1;
            if (carry)
                crc ^= Polynomial;
        }
        return crc;
    }
    static void Unk_Make() {
        if (s_made)
            return;
        for (u64 i = 0; i < 0x100; ++i)
            s_table[i] = Unk_Remainder(i);
        s_made = true;
    }
    static T Unk_Of(const void* data, u64 size) {
        Unk_Make();
        const u8* p = static_cast<const u8*>(data);
        T crc = 0xffff;
        for (const u8* end = p + size; p != end; ++p)
            crc = s_table[static_cast<u8>((crc >> 8) ^ *p)] ^ (crc << 8);
        return crc;
    }
};
template <class T, T Polynomial>
bool Unk_27e2f28_Crc<T, Polynomial>::s_made;
template <class T, T Polynomial>
T Unk_27e2f28_Crc<T, Polynomial>::s_table[0x100];

// 0x7101019580: 0, or an error when there's nothing to read or the CRC isn't theirs.
u32 Unk_1019580(u8 a0, void* heap, Unk_1019580_Out* out, const void* data, u64 size) {
    Unk_1019580_In in;
    *out = Unk_1019580_Out();
    if (out == nullptr || data == nullptr || size != sizeof(Unk_1019580_In))
        return 0x80000000;
    memcpy(&in, data, sizeof(in));
    const u16 crc = in.field_2cc;
    in.field_2cc = 0;
    const u16 own = Unk_27e2f28_Crc<u16, 0x1021>::Unk_Of(&in, sizeof(in));
    in.field_2cc = crc;
    if (crc != own)
        return 0x80000001;
    out->field_8 = in.field_0.field_8;
    out->field_a = in.field_0.field_15;
    out->field_c = in.field_0.field_11;
    out->field_e = a0;
    out->field_f = in.field_0.field_1c;
    switch (in.field_0.field_11) {
        case 1:
            Unk_1019090(heap, out, &in);
            break;
        case 2:
            for (u32 i = 0; i < 6; ++i) {
                out->field_30_Pairs[i].field_0 = in.field_20_Pairs[i].field_0;
                out->field_30_Pairs[i].field_2 = in.field_20_Pairs[i].field_2;
            }
            for (u32 i = 0; i < 6; ++i) {
                if (out->field_30_Pairs[i].field_2 != 0)
                    ++out->field_d;
            }
            break;
        case 4:
            Unk_1019350(out, &in.field_20_Pairs32);
            break;
        case 3:
        case 5:
            out->field_30_Value = in.field_20_Value;
            break;
    }
    return 0;
}
