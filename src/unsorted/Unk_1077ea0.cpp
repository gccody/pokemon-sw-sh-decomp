// Scope: common
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_1077ea0_Optional {
public:
    Unk_1077ea0_Optional() : field_0(false) {}
    explicit Unk_1077ea0_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_1077ea0_Optional() {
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
struct Unk_1077ea0_View {
    Unk_1077ea0_View(u8* bytes, u64 count, u8* bits, u64 bit)
        : field_0(bytes), field_8(count), field_10(), field_18(bits), field_20(bit) {}

    // The `Count` bytes from `Index` on, when the row is long enough.
    template <u32 Index, u32 Bit, u32 Count, u32 N>
    Unk_1077ea0_Optional<Unk_1077ea0_View<N>> Unk_Sub() const {
        if (field_0 != nullptr && field_8 << 3 >= (Index + Count) * 8)
            return Unk_1077ea0_Optional<Unk_1077ea0_View<N>>(
                Unk_1077ea0_View<N>(field_0 + Index, Count, field_18, field_20 + Bit));
        return Unk_1077ea0_Optional<Unk_1077ea0_View<N>>();
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_1077ea0_Self {
    u8 _0[0xd0];
    u8 field_d0;
    u8 _d1[0xf];
    u8 field_e0[0xa0];
    u8 field_180;
    u8 _181[0x3];
    u8 field_184[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1077ea0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1077ea0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1077ea0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1077ea0_Self, field_184, 0x184);
void Unk_106fd60(void*, void*);
void Unk_1076270(void*, void*);
void Unk_1077fb0(void*, void*);

// 0x7101077ea0
void Unk_1077ea0(void* a0, void* a1) {
    Unk_1077ea0_Self* self = static_cast<Unk_1077ea0_Self*>(a0);
    const Unk_1077ea0_View<9>* row = static_cast<const Unk_1077ea0_View<9>*>(a1);
    if (row != nullptr) {
        if (self->field_180) {
            auto part = row->Unk_Sub<0x28, 0x3, 0x30, 3>();
            if (part.field_0)
                Unk_106fd60(self->field_184, &part.field_8);
        }
        if (self->field_d0) {
            auto part = row->Unk_Sub<0x58, 0x1a, 0x36, 3>();
            if (part.field_0)
                Unk_1076270(self->field_e0, &part.field_8);
        }
    }
    Unk_1077fb0(self, a1);
}
