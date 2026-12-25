// Scope: common
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_10780c0_Optional {
public:
    Unk_10780c0_Optional() : field_0(false) {}
    explicit Unk_10780c0_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_10780c0_Optional() {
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
struct Unk_10780c0_View {
    Unk_10780c0_View(u8* bytes, u64 count, u8* bits, u64 bit)
        : field_0(bytes), field_8(count), field_10(), field_18(bits), field_20(bit) {}

    // The `Count` bytes from `Index` on, when the row is long enough.
    template <u32 Index, u32 Bit, u32 Count, u32 N>
    Unk_10780c0_Optional<Unk_10780c0_View<N>> Unk_Sub() const {
        if (field_0 != nullptr && field_8 << 3 >= (Index + Count) * 8)
            return Unk_10780c0_Optional<Unk_10780c0_View<N>>(
                Unk_10780c0_View<N>(field_0 + Index, Count, field_18, field_20 + Bit));
        return Unk_10780c0_Optional<Unk_10780c0_View<N>>();
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_10780c0_Self {
    u8 _0[0x18];
    u8 field_18;
    u8 _19[0x1];
    u8 field_1a[0x22];
    u8 field_3c;
    u8 _3d[0x3];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10780c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10780c0_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_10780c0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_10780c0_Self, field_40, 0x40);
void Unk_106e310(void*, void*);
void Unk_10485f0(void*, void*);
void Unk_10781c0(void*, void*);

// 0x71010780c0
void Unk_10780c0(void* a0, void* a1) {
    Unk_10780c0_Self* self = static_cast<Unk_10780c0_Self*>(a0);
    const Unk_10780c0_View<9>* row = static_cast<const Unk_10780c0_View<9>*>(a1);
    if (row != nullptr) {
        if (self->field_3c) {
            auto part = row->Unk_Sub<0xc5, 0x51, 0x9, 1>();
            if (part.field_0)
                Unk_106e310(self->field_40, &part.field_8);
        }
        if (self->field_18) {
            auto part = row->Unk_Sub<0xce, 0x55, 0x20, 1>();
            if (part.field_0)
                Unk_10485f0(self->field_1a, &part.field_8);
        }
    }
    Unk_10781c0(self, a1);
}
