// Scope: common
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_106d460_Optional {
public:
    Unk_106d460_Optional() : field_0(false) {}
    explicit Unk_106d460_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_106d460_Optional() {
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
struct Unk_106d460_View {
    Unk_106d460_View(u8* bytes, u64 count, u8* bits, u64 bit)
        : field_0(bytes), field_8(count), field_10(), field_18(bits), field_20(bit) {}

    // The `Count` bytes from `Index` on, when the row is long enough.
    template <u32 Index, u32 Bit, u32 Count, u32 N>
    Unk_106d460_Optional<Unk_106d460_View<N>> Unk_Sub() const {
        if (field_0 != nullptr && field_8 << 3 >= (Index + Count) * 8)
            return Unk_106d460_Optional<Unk_106d460_View<N>>(
                Unk_106d460_View<N>(field_0 + Index, Count, field_18, field_20 + Bit));
        return Unk_106d460_Optional<Unk_106d460_View<N>>();
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_106d460_Self {
    u8 _0[0xc0];
    u8 field_c0;
    u8 _c1[0xf];
    u8 field_d0[0xa0];
    u8 field_170;
    u8 _171[0x3];
    u8 field_174[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106d460_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_106d460_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_106d460_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_106d460_Self, field_174, 0x174);
void Unk_106fd60(void*, void*);
void Unk_1076270(void*, void*);
void Unk_106d570(void*, void*);

// 0x710106d460
void Unk_106d460(void* a0, void* a1) {
    Unk_106d460_Self* self = static_cast<Unk_106d460_Self*>(a0);
    const Unk_106d460_View<9>* row = static_cast<const Unk_106d460_View<9>*>(a1);
    if (row != nullptr) {
        if (self->field_170) {
            auto part = row->Unk_Sub<0x28, 0x3, 0x30, 3>();
            if (part.field_0)
                Unk_106fd60(self->field_174, &part.field_8);
        }
        if (self->field_c0) {
            auto part = row->Unk_Sub<0x58, 0x1a, 0x36, 3>();
            if (part.field_0)
                Unk_1076270(self->field_d0, &part.field_8);
        }
    }
    Unk_106d570(self, a1);
}
