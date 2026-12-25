// Scope: common
#include <types.h>
#include <cstring>
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_1075080_Optional {
public:
    Unk_1075080_Optional() : field_0(false) {}
    explicit Unk_1075080_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_1075080_Optional() {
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
struct Unk_1075080_View {
    Unk_1075080_View(u8* bytes, u64 count, u8* bits, u64 bit)
        : field_0(bytes), field_8(count), field_10(), field_18(bits), field_20(bit) {}
    // The `Count` bytes from `Offset` on, when the row is long enough.
    template <u32 Offset, u32 Index, u32 Count, u32 N>
    Unk_1075080_Optional<Unk_1075080_View<N>> Unk_Sub() const {
        if (field_0 != nullptr && field_8 << 3 >= (Offset + Count) * 8)
            return Unk_1075080_Optional<Unk_1075080_View<N>>(
                Unk_1075080_View<N>(field_0 + Offset, Count, field_18, field_20 + Index));
        return Unk_1075080_Optional<Unk_1075080_View<N>>();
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
    template <u32 Bit, u32 End, u32 Index, class T>
    void Unk_SetPacked(bool (*pack)(void*, void*, void*), T value) {
        u64 bit = Bit;
        if (field_0 != nullptr && field_8 << 3 >= End && pack(field_0, &bit, &value))
            Unk_Mark(Index);
    }
    template <u32 Offset, u32 Index, u32 Max, class T>
    void Unk_SetBounded(const T& from) {
        if (field_0 == nullptr)
            return;
        T value = from;
        if (value <= Max && field_8 << 3 >= (Offset + sizeof(T)) * 8) {
            memcpy(field_0 + Offset, &value, sizeof(T));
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

struct Unk_1075080_Self {
    u32 field_0;
    u8 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u32 field_10;
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1075080_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1075080_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1075080_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1075080_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1075080_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_1075080_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1075080_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1075080_Self, field_18, 0x18);
bool Unk_10754f0(void*, void*, void*);
bool Unk_1075710(void*, void*, void*);

// 0x7101075080
void Unk_1075080(void* a0, void* a1) {
    const Unk_1075080_Self* self = static_cast<const Unk_1075080_Self*>(a0);
    Unk_1075080_View<1>* row = static_cast<Unk_1075080_View<1>*>(a1);
    if (row != nullptr) {
        row->Unk_SetPacked<0, 10, 0>(Unk_10754f0, static_cast<u16>(self->field_0));
        row->Unk_SetPacked<10, 16, 1>(Unk_1075710, self->field_4);
        row->Unk_SetBitsMax<0x10, 2, 2, 2>(static_cast<u8>(self->field_8));
        row->Unk_SetFlag(0x12, 3, self->field_c);
        row->Unk_SetFlag(0x13, 4, self->field_d);
        row->Unk_SetBitsMax<0x14, 2, 5, 2>(static_cast<u8>(self->field_10));
        row->Unk_Set<0x3, 6>(self->field_14);
        row->Unk_SetBounded<7, 7, 6>(self->field_18);
    }
}
