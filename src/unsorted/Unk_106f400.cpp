// Scope: common
#include <cstring>
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_106f400_Optional {
public:
    Unk_106f400_Optional() : field_0(false) {}
    explicit Unk_106f400_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_106f400_Optional() {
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
struct Unk_106f400_View {
    Unk_106f400_View(u8* bytes, u64 count, u8* bits, u64 bit)
        : field_0(bytes), field_8(count), field_10(), field_18(bits), field_20(bit) {}
    // The `Count` bytes from `Offset` on, when the row is long enough.
    template <u32 Offset, u32 Index, u32 Count, u32 N>
    Unk_106f400_Optional<Unk_106f400_View<N>> Unk_Sub() const {
        if (field_0 != nullptr && field_8 << 3 >= (Offset + Count) * 8)
            return Unk_106f400_Optional<Unk_106f400_View<N>>(
                Unk_106f400_View<N>(field_0 + Offset, Count, field_18, field_20 + Index));
        return Unk_106f400_Optional<Unk_106f400_View<N>>();
    }
    void Unk_Mark(u64 index) {
        u64 bit = field_20 + index;
        field_18[bit >> 3] |= 1 << (bit & 7);
    }
    // Writes the member at `Offset`, when the row is long enough.
    template <u32 Offset, u32 Index, class T>
    void Unk_Set(const T& value) {
        if (field_0 != nullptr && field_8 << 3 >= (Offset + sizeof(T)) * 8) {
            memcpy(field_0 + Offset, &value, sizeof(T));
            Unk_Mark(Index);
        }
    }
    // The same from a pointer that may be null.
    template <u32 Offset, u32 Index, class T>
    void Unk_SetFrom(const T* value) {
        if (field_0 != nullptr && field_8 << 3 >= (Offset + sizeof(T)) * 8 && value != nullptr) {
            memcpy(field_0 + Offset, value, sizeof(T));
            Unk_Mark(Index);
        }
    }
    // The same, with the value tested first.
    template <u32 Bit, u32 Count, u32 Index, u32 Max, class T>
    void Unk_SetEnum(const T& from) {
        if (field_0 == nullptr)
            return;
        T value = from;
        bool fits = field_8 << 3 >= Bit + Count;
        if (value > Max)
            return;
        if (fits) {
            Unk_Or<Bit, Count>(value);
            Unk_Mark(Index);
        }
    }
    // Sets the `Count` bits at `Bit` that `value` has.
    template <u32 Bit, u32 Count, class T>
    void Unk_Or(const T& value) {
        u8* bytes = field_0;
        for (u32 i = 0; i < Count; i++)
            if (value >> i & 1)
                bytes[(Bit + i) >> 3] |= 1 << ((Bit + i) & 7);
    }
    template <u32 Bit, u32 Count, u32 Index, class T>
    void Unk_SetBits(const T& value) {
        if (field_0 != nullptr && field_8 << 3 >= Bit + Count) {
            Unk_Or<Bit, Count>(value);
            Unk_Mark(Index);
        }
    }
    // The same for a value that has a largest one.
    template <u32 Bit, u32 Count, u32 Index, u32 Max, class T>
    void Unk_SetBitsMax(const T& value) {
        if (field_0 != nullptr && field_8 << 3 >= Bit + Count && value <= Max) {
            Unk_Or<Bit, Count>(value);
            Unk_Mark(Index);
        }
    }
    void Unk_SetFlag(u32 bit, u32 index, bool value) {
        if (field_0 != nullptr && field_8 << 3 >= bit + 1) {
            if (value)
                field_0[bit >> 3] |= 1 << (bit & 7);
            Unk_Mark(index);
        }
    }

    // The member at `Offset`, marked as written: null when the row is too short.
    template <class T>
    T* Unk_Slot(u32 offset, u64 index) {
        if (field_0 != nullptr && field_8 << 3 >= (offset + sizeof(T)) * 8) {
            Unk_Mark(index);
            return reinterpret_cast<T*>(field_0 + offset);
        }
        return nullptr;
    }
    template <u32 Offset, u32 Index, class T>
    void Unk_Set2(const T& value) {
        *Unk_Slot<T>(Offset, Index) = value;
    }

    u8* field_0;
    u64 field_8;
    bool field_10[Flags];
    u8* field_18;
    u64 field_20;
};

struct Unk_106f400_Self {
    u8 _0[0x1c];
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
    u8 field_20;
    u8 field_21;
    u32 field_24;
    u16 field_28;
    u8 field_2a;
    u8 field_2b;
};
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_2b, 0x2b);
void Unk_1075080(void*, void*);

// 0x710106f400
void Unk_106f400(void* a0, void* a1) {
    const Unk_106f400_Self* self = static_cast<const Unk_106f400_Self*>(a0);
    Unk_106f400_View<3>* row = static_cast<Unk_106f400_View<3>*>(a1);
    if (row != nullptr) {
        row->Unk_SetBits<0x40, 4, 8>(self->field_1c);
        row->Unk_SetBits<0x44, 4, 9>(self->field_1d);
        row->Unk_SetFlag(0x48, 0xa, self->field_1e);
        row->Unk_SetFlag(0x49, 0xb, self->field_1f);
        row->Unk_SetFlag(0x4a, 0xc, self->field_20);
        row->Unk_SetBitsMax<0x4b, 2, 0xd, 2>(self->field_21);
        row->Unk_Set<0xa, 14>(self->field_24);
        row->Unk_Set<0xe, 15>(self->field_28);
        row->Unk_Set<0x10, 16>(self->field_2a);
        row->Unk_Set<0x11, 17>(self->field_2b);
        {
            auto part = row->Unk_Sub<0, 0, 8, 1>();
            Unk_1075080(a0, part.field_0 ? &part.field_8 : nullptr);
        }
    }
}
