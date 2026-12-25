// Scope: common
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_10f8630_Optional {
public:
    Unk_10f8630_Optional() : field_0(false) {}
    explicit Unk_10f8630_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_10f8630_Optional() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    union {
        T field_8;
    };
};

// A row of bytes, and the bits that say which of its members were written.
template <u32 Flags>
struct Unk_10f8630_View {
    Unk_10f8630_View(u8* bytes, u64 count, u8* bits, u64 bit)
        : field_0(bytes), field_8(count), field_10(), field_18(bits), field_20(bit) {}

    // The `Count` bytes from `Index` on, when the row is long enough.
    template <u32 Index, u32 Bit, u32 Count, u32 N>
    Unk_10f8630_Optional<Unk_10f8630_View<N>> Unk_Sub() const {
        if (field_0 != nullptr && field_8 << 3 >= (Index + Count) * 8)
            return Unk_10f8630_Optional<Unk_10f8630_View<N>>(
                Unk_10f8630_View<N>(field_0 + Index, Count, field_18, field_20 + Bit));
        return Unk_10f8630_Optional<Unk_10f8630_View<N>>();
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_10f8630_Self {
    u8 _0[0x34];
    u8 field_34;
    u8 _35[0x3];
    u8 field_38[0x2c];
    u8 field_64;
    u8 _65[0x3];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10f8630_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_10f8630_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10f8630_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_10f8630_Self, field_68, 0x68);
void Unk_106eb70(void*, void*);
void Unk_106f400(void*, void*);
void Unk_10f8740(void*, void*);

// 0x71010f8630
void Unk_10f8630(void* a0, void* a1) {
    Unk_10f8630_Self* self = static_cast<Unk_10f8630_Self*>(a0);
    const Unk_10f8630_View<1>* row = static_cast<const Unk_10f8630_View<1>*>(a1);
    if (row != nullptr) {
        if (self->field_64) {
            auto part = row->Unk_Sub<0x5e, 0x1c, 0x25, 2>();
            if (part.field_0)
                Unk_106eb70(self->field_68, &part.field_8);
        }
        if (self->field_34) {
            auto part = row->Unk_Sub<0x83, 0x2b, 0x12, 3>();
            if (part.field_0)
                Unk_106f400(self->field_38, &part.field_8);
        }
    }
    Unk_10f8740(self, a1);
}
