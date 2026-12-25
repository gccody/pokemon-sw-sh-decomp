// Scope: common
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_10f8520_Optional {
public:
    Unk_10f8520_Optional() : field_0(false) {}
    explicit Unk_10f8520_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_10f8520_Optional() {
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
struct Unk_10f8520_View {
    Unk_10f8520_View(u8* bytes, u64 count, u8* bits, u64 bit)
        : field_0(bytes), field_8(count), field_10(), field_18(bits), field_20(bit) {}

    // The `Count` bytes from `Index` on, when the row is long enough.
    template <u32 Index, u32 Bit, u32 Count, u32 N>
    Unk_10f8520_Optional<Unk_10f8520_View<N>> Unk_Sub() const {
        if (field_0 != nullptr && field_8 << 3 >= (Index + Count) * 8)
            return Unk_10f8520_Optional<Unk_10f8520_View<N>>(
                Unk_10f8520_View<N>(field_0 + Index, Count, field_18, field_20 + Bit));
        return Unk_10f8520_Optional<Unk_10f8520_View<N>>();
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_10f8520_Self {
    u8 _0[0xb4];
    u8 field_b4;
    u8 _b5[0x3];
    u8 field_b8[0x4c];
    u8 field_104;
    u8 _105[0x3];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10f8520_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_10f8520_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_10f8520_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_10f8520_Self, field_108, 0x108);
void Unk_106b6b0(void*, void*);
void Unk_106fd60(void*, void*);
void Unk_10f8630(void*, void*);

// 0x71010f8520
void Unk_10f8520(void* a0, void* a1) {
    Unk_10f8520_Self* self = static_cast<Unk_10f8520_Self*>(a0);
    const Unk_10f8520_View<1>* row = static_cast<const Unk_10f8520_View<1>*>(a1);
    if (row != nullptr) {
        if (self->field_104) {
            auto part = row->Unk_Sub<0x28, 0x3, 0x6, 1>();
            if (part.field_0)
                Unk_106b6b0(self->field_108, &part.field_8);
        }
        if (self->field_b4) {
            auto part = row->Unk_Sub<0x2e, 0x5, 0x30, 3>();
            if (part.field_0)
                Unk_106fd60(self->field_b8, &part.field_8);
        }
    }
    Unk_10f8630(self, a1);
}
