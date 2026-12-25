// Scope: common
#include "Unk_106e150_View.h"
#include "Unk_106f400_View.h"

struct Unk_106e150_Value {
    Unk_106e150_Value(u16 a, u8 b, u32 c, u16 d) : field_0(a), field_4(b), field_8(c), field_c(d) {}
    Unk_106e150_Value(const Unk_106e150_Value&) = default;
    u16 field_0;
    u32 field_4;
    u32 field_8;
    u16 field_c;
};

// 0x710106e150
Unk_106e150_Value Unk_106e150(void* a0, void* a1) {
    Unk_106e150_View row(static_cast<const u8*>(a0), *static_cast<const u64*>(a1));
    return Unk_106e150_Value(row.Get<0, u16>(), row.Get<2, u8>(), row.Get<3, u32>(),
                             row.Get<7, u16>());
}

struct Unk_106ef80 {
    explicit Unk_106ef80(const Unk_106e150_View& row);
    Unk_106ef80(const Unk_1074da0& base,
                u8 a,
                u8 b,
                bool c,
                bool d,
                bool e,
                u8 f,
                u32 g,
                u16 h,
                u8 i,
                u8 j)
        : field_0(base),
          field_1c(a),
          field_1d(b),
          field_1e(c),
          field_1f(d),
          field_20(e),
          field_21(f),
          field_24(g),
          field_28(h),
          field_2a(i),
          field_2b(j) {}
    Unk_1074da0 field_0;
    u8 field_1c;
    u8 field_1d;
    bool field_1e;
    bool field_1f;
    bool field_20;
    u8 field_21;
    u32 field_24;
    u16 field_28;
    u8 field_2a;
    u8 field_2b;
};
inline Unk_1074da0 Unk_1074da0_Read(const Unk_106e150_Optional<Unk_106e150_View>& row) {
    return Unk_1074da0(row.field_8);
}
// 0x710106ef80
Unk_106ef80::Unk_106ef80(const Unk_106e150_View& row)
    : Unk_106ef80(Unk_1074da0_Read(row.Sub<0, 8>()),
                  row.GetBits<0x40, 4>(),
                  row.GetBits<0x44, 4>(),
                  row.GetBits<0x48, 1>(),
                  row.GetBits<0x49, 1>(),
                  row.GetBits<0x4a, 1>(),
                  row.GetBitsMax<0x4b, 2, 2>(),
                  row.Get<0xa, u32>(),
                  row.Get<0xe, u16>(),
                  row.Get<0x10, u8>(),
                  row.Get<0x11, u8>()) {}

// A part that may be there, assigned from a value.
template <class T>
class Unk_106e510_Optional {
public:
    Unk_106e510_Optional() : field_0(false) {}
    explicit Unk_106e510_Optional(const T& value) : field_0(false) { Construct(value); }
    Unk_106e510_Optional& operator=(Unk_106e510_Optional&& other) {
        if (field_0) {
            if (other.field_0)
                field_4 = other.field_4;
            else
                Reset();
        } else if (other.field_0) {
            Construct(other.field_4);
        }
        return *this;
    }
    ~Unk_106e510_Optional() { Reset(); }
    Unk_106e510_Optional& operator=(T&& other) {
        if (field_0)
            field_4 = other;
        else
            Construct(other);
        return *this;
    }
    void Construct(const T& other) {
        new (&field_4) T(other);
        field_0 = true;
    }
    void Reset() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    union {
        T field_4;
    };
};
struct Unk_1074fe0;
bool Unk_1074fe0_check(const Unk_1074fe0*);

struct Unk_106e510_Name {
    void Clear() { memset(field_0, 0, sizeof(field_0)); }
    u16 field_0[13];
};
struct Unk_106e510 {
    explicit Unk_106e510(const Unk_106e150_View& row);
    u8 field_0;
    Unk_106e510_Optional<Unk_1074da0> field_4;
    Unk_106e510_Name field_24;
    u32 field_40;
    u8 field_44;
    u8 field_45;
    u16 field_46;
    bool field_48;
};
// 0x710106f190
Unk_106ef80 Unk_106f190(u64 data, u64 size) {
    return Unk_106ef80(Unk_106e150_View(reinterpret_cast<const u8*>(data), size));
}

struct Unk_106e510_Chars {
    u64 field_0[3];
};
// 0x710106e510
Unk_106e510::Unk_106e510(const Unk_106e150_View& row)
    : field_0(row.Get<0, u8>()),
      field_4(),
      field_40(0),
      field_44(0),
      field_45(0),
      field_46(0),
      field_48(false) {
    field_24.Clear();
    const Unk_1074da0 part = Unk_1074da0_Read(row.Sub<1, 8>());
    field_4 = Unk_106e510_Optional<Unk_1074da0>(part);
    if (!Unk_1074fe0_check(reinterpret_cast<const Unk_1074fe0*>(&field_4.field_4)))
        field_4.Reset();
    if (row.Has(0x108))
        memcpy(field_24.field_0, row.field_0 + 9, 0x18);
    field_40 = row.GetBits<0x121, 1>();
    field_44 = row.GetBitsMax<0x122, 4, 0xa>();
    field_45 = row.Get<0x21, u8>();
    field_46 = row.Get<0x22, u16>();
    field_48 = row.GetBits<0x120, 1>();
}

// 0x710106e860
Unk_106e510 Unk_106e860(u64 data, u64 size) {
    return Unk_106e510(Unk_106e150_View(reinterpret_cast<const u8*>(data), size));
}

void Unk_1075080(void*, void*);

// 0x710106eb70
void Unk_106eb70(void* a0, void* a1) {
    const Unk_106e510* self = static_cast<const Unk_106e510*>(a0);
    Unk_106f400_View<3>* row = static_cast<Unk_106f400_View<3>*>(a1);
    if (row != nullptr) {
        row->Unk_Set<0, 0>(self->field_0);
        row->Unk_Set<9, 9>(*reinterpret_cast<const Unk_106e510_Chars*>(self->field_24.field_0));
        row->Unk_SetFlag(0x121, 0xd, self->field_40 != 0);
        row->Unk_SetBitsMax<0x122, 4, 0xe, 0xa>(self->field_44);
        row->Unk_Set<0x21, 0xa>(self->field_45);
        row->Unk_Set<0x22, 0xb>(self->field_46);
        row->Unk_SetFlag(0x120, 0xc, self->field_48);
        {
            auto part = row->Unk_Sub<1, 1, 8, 1>();
            const u8 has = part.field_0;
            Unk_1074da0 value;
            if (self->field_4.field_0)
                value = self->field_4.field_4;
            Unk_1075080(&value, has ? &part.field_8 : nullptr);
        }
    }
}
