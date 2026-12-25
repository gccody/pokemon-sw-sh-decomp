// Scope: common
// NEX's values of one of several types read from a stream: a byte with the
// type, then the value.
#include <nn/nex/ByteStream.h>
#include <nn/nex/Unk_StringMap.h>

// A buffer as this function reads it: it keeps the bytes' address over the
// stores (as in lib/nex/Unk_15efe30.cpp).
struct Unk_162d2e0_Buffer {
    u8 _0[0x10];
    const u8* field_10;
    size_t field_18;
    size_t field_20;
    size_t field_28;
};
PKMN_OFFSET_ASSERT(Unk_162d2e0_Buffer, field_28, 0x28);

template <class T>
inline bool Unk_ReadField(nn::nex::ByteStream* s, T& v) {
    const auto* b = reinterpret_cast<const Unk_162d2e0_Buffer*>(s->m_buffer);
    if (b->field_18 - s->m_pos < sizeof(T)) {
        s->m_error = true;
        v = 0;
        return false;
    }
    v = *reinterpret_cast<const T*>(b->field_10 + b->field_28 + s->m_pos);
    s->m_pos += sizeof(T);
    return true;
}

struct Unk_15bf260_Value;
struct Unk_15b7a70;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1 {
    u64 field_0;
};
Unk_15bf260_Value& Unk_15bf260(Unk_15bf260_Value& self, Unk_15bf260_Value& other);
void Unk_15b7a70_set(Unk_15b7a70* self);
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);
void Unk_15c8ce0_read(nn::nex::ByteStream* s, bool& v);
bool Unk_162d000_read(nn::nex::ByteStream* s, nn::nex::String& v);

// A date (placeholder name).
struct Unk_162d2e0_Date {
    Unk_162d2e0_Date() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }
    void Set(const Unk_15b7b20_arg1& value) {
        Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(this), &value);
    }

    u64 field_0;
};

inline void Unk_Assign(Unk_15beca0_Value& self, Unk_15beca0_Value&& other) {
    Unk_15bf260(reinterpret_cast<Unk_15bf260_Value&>(self),
                reinterpret_cast<Unk_15bf260_Value&>(other));
}

// 0x710162d2e0
bool Unk_162d2e0(nn::nex::ByteStream* s, Unk_15beca0_Value& v) {
    u8 type;
    Unk_ReadField(s, type);
    switch (type) {
        case 0:
            Unk_Assign(v, Unk_15beca0_Value());
            break;
        case 1: {
            s64 value;
            Unk_ReadField(s, value);
            Unk_Assign(v, Unk_15beca0_Value(value));
            break;
        }
        case 2: {
            double value;
            Unk_ReadField(s, value);
            Unk_Assign(v, Unk_15beca0_Value(value));
            break;
        }
        case 3: {
            bool value;
            Unk_15c8ce0_read(s, value);
            Unk_Assign(v, Unk_15beca0_Value(value));
            break;
        }
        case 4: {
            nn::nex::String text;
            if (!Unk_162d000_read(s, text)) {
                return false;
            }
            Unk_Assign(v, Unk_15beca0_Value(text));
            break;
        }
        case 5: {
            Unk_162d2e0_Date date;
            u64 value;
            Unk_ReadField(s, value);
            date.Set(Unk_15b7b20_arg1{value});
            Unk_Assign(v, Unk_15beca0_Value(reinterpret_cast<const Unk_15bf100_arg1&>(date)));
            break;
        }
        case 6: {
            u64 value;
            Unk_ReadField(s, value);
            Unk_Assign(v, Unk_15beca0_Value(value));
            break;
        }
    }
    return true;
}
