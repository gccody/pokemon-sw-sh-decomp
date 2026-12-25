// Scope: common
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_106d570_Optional {
public:
    Unk_106d570_Optional() : field_0(false) {}
    explicit Unk_106d570_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_106d570_Optional() {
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
struct Unk_106d570_View {
    Unk_106d570_View(u8* bytes, u64 count, u8* bits, u64 bit)
        : field_0(bytes), field_8(count), field_10(), field_18(bits), field_20(bit) {}

    // The `Count` bytes from `Index` on, when the row is long enough.
    template <u32 Index, u32 Bit, u32 Count, u32 N>
    Unk_106d570_Optional<Unk_106d570_View<N>> Unk_Sub() const {
        if (field_0 != nullptr && field_8 << 3 >= (Index + Count) * 8)
            return Unk_106d570_Optional<Unk_106d570_View<N>>(
                Unk_106d570_View<N>(field_0 + Index, Count, field_18, field_20 + Bit));
        return Unk_106d570_Optional<Unk_106d570_View<N>>();
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_106d570_Self {
    u8 _0[0x38];
    u8 field_38;
    u8 _39[0x3];
    u8 field_3c[0x2c];
    u8 field_68;
    u8 _69[0x3];
    u8 field_6c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106d570_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_106d570_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_106d570_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_106d570_Self, field_6c, 0x6c);
void Unk_106eb70(void*, void*);
void Unk_106f400(void*, void*);
void Unk_106d680(void*, void*);

// 0x710106d570
void Unk_106d570(void* a0, void* a1) {
    Unk_106d570_Self* self = static_cast<Unk_106d570_Self*>(a0);
    const Unk_106d570_View<9>* row = static_cast<const Unk_106d570_View<9>*>(a1);
    if (row != nullptr) {
        if (self->field_68) {
            auto part = row->Unk_Sub<0x8e, 0x30, 0x25, 2>();
            if (part.field_0)
                Unk_106eb70(self->field_6c, &part.field_8);
        }
        if (self->field_38) {
            auto part = row->Unk_Sub<0xb3, 0x3f, 0x12, 3>();
            if (part.field_0)
                Unk_106f400(self->field_3c, &part.field_8);
        }
    }
    Unk_106d680(self, a1);
}
