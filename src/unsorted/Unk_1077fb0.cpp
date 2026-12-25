// Scope: common
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_1077fb0_Optional {
public:
    Unk_1077fb0_Optional() : field_0(false) {}
    explicit Unk_1077fb0_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_1077fb0_Optional() {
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
struct Unk_1077fb0_View {
    Unk_1077fb0_View(u8* bytes, u64 count, u8* bits, u64 bit)
        : field_0(bytes), field_8(count), field_10(), field_18(bits), field_20(bit) {}

    // The `Count` bytes from `Index` on, when the row is long enough.
    template <u32 Index, u32 Bit, u32 Count, u32 N>
    Unk_1077fb0_Optional<Unk_1077fb0_View<N>> Unk_Sub() const {
        if (field_0 != nullptr && field_8 << 3 >= (Index + Count) * 8)
            return Unk_1077fb0_Optional<Unk_1077fb0_View<N>>(
                Unk_1077fb0_View<N>(field_0 + Index, Count, field_18, field_20 + Bit));
        return Unk_1077fb0_Optional<Unk_1077fb0_View<N>>();
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_1077fb0_Self {
    u8 _0[0x50];
    u8 field_50;
    u8 _51[0x3];
    u8 field_54[0x2c];
    u8 field_80;
    u8 _81[0x3];
    u8 field_84[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1077fb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1077fb0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1077fb0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1077fb0_Self, field_84, 0x84);
void Unk_106eb70(void*, void*);
void Unk_106f400(void*, void*);
void Unk_10780c0(void*, void*);

// 0x7101077fb0
void Unk_1077fb0(void* a0, void* a1) {
    Unk_1077fb0_Self* self = static_cast<Unk_1077fb0_Self*>(a0);
    const Unk_1077fb0_View<9>* row = static_cast<const Unk_1077fb0_View<9>*>(a1);
    if (row != nullptr) {
        if (self->field_80) {
            auto part = row->Unk_Sub<0x8e, 0x30, 0x25, 2>();
            if (part.field_0)
                Unk_106eb70(self->field_84, &part.field_8);
        }
        if (self->field_50) {
            auto part = row->Unk_Sub<0xb3, 0x3f, 0x12, 3>();
            if (part.field_0)
                Unk_106f400(self->field_54, &part.field_8);
        }
    }
    Unk_10780c0(self, a1);
}
