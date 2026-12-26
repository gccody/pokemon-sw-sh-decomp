// Scope: common
#include <types.h>

struct Unk_139b4b0_Info {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32 size, u64 position);
};
struct Unk_139b4b0_Stream {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void* out, u32 size, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_139b4b0_Info* vf5();
    u64 field_8;
};
struct Unk_139b4b0_Count {
    u64 field_0;
    u64 field_8;
};
// Whether something was read, and how many bytes it has.
struct Unk_139b4b0_Return {
    Unk_139b4b0_Return() : field_0(false) {}
    Unk_139b4b0_Return(bool ok, u64 size) : field_0(ok), field_8(size) {}
    u8 field_0;
    u64 field_8;
};
struct Unk_139b4b0_Reader {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_139b4b0_Count* vf2();
    virtual Unk_139b4b0_Stream* vf3();

    template <class T>
    bool Read(T* p) {
        Unk_139b4b0_Stream* s = vf3();
        bool ok = s->vf5()->vf2(sizeof(T), s->field_8) && s->vf2(p, sizeof(T), 0);
        vf2()->field_8 += sizeof(T);
        return ok;
    }
    bool ReadCount(u32* p) {
        u32 value;
        bool ok = Read(&value);
        *p = value;
        return ok;
    }
    // Reads a byte that says what follows.
    bool Expect(u8 kind) {
        u8 value;
        return Read(&value) && value == kind;
    }
};

// What Unk_13477b0 reads of a block's header: its kind or type, the type of an
// array's elements, and its count or size.
struct Unk_13477b0_Header {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_13477b0_Header, 0x8);
PKMN_OFFSET_ASSERT(Unk_13477b0_Header, field_4, 0x4);

class Unk_2431910;

// 0x71013477b0: reads a block's header.
Unk_13477b0_Header Unk_13477b0(Unk_2431910* self);

// Whether a type is one of the fixed-size ones (8 to 17).
static inline bool Unk_IsFixed(u8 type) {
    return type >= 8 && type < 18;
}

static inline bool Unk_IsType(u8 type, u8 wanted) {
    return type == wanted && Unk_IsFixed(type);
}

static inline bool Unk_Short(const Unk_13477b0_Header& header) {
    return header.field_2 == 0 || header.field_4 == 0;
}

static inline bool Unk_IsElement(u8 type) {
    return type == 3 || Unk_IsFixed(type);
}

static inline bool Unk_IsSized(u8 type) {
    return type == 3 || type == 4;
}

// The bytes a block of a fixed-size type has, its type's among them.
static inline u64 Unk_SizeOf(u8 type) {
    switch (type) {
        case 8:
            return 2;
        case 9:
            return 3;
        case 10:
            return 5;
        case 11:
            return 9;
        case 12:
            return 2;
        case 13:
            return 3;
        case 14:
            return 5;
        case 15:
            return 9;
        case 16:
            return 5;
        default:
            return 9;
    }
}

// What a block holds, by its header.
enum class Unk_Kind : u32 {
    kNone,
    kArray,
    kValue,
    kSized,
};

static inline Unk_Kind Unk_KindOf(const Unk_13477b0_Header& header) {
    if (header.field_0 == 5 && Unk_IsElement(header.field_1))
        return Unk_Kind::kArray;
    if (Unk_IsFixed(header.field_0))
        return Unk_Kind::kValue;
    if (Unk_IsSized(header.field_0))
        return Unk_Kind::kSized;
    return Unk_Kind::kNone;
}

Unk_139b4b0_Return Unk_139b070(void* a0);
Unk_139b4b0_Return Unk_139b330(void* a0, u64 count);
Unk_139b4b0_Return Unk_139b1b0(Unk_139b4b0_Reader* a0);
Unk_139b4b0_Return Unk_139b4b0(Unk_139b4b0_Reader* a0);
Unk_139b4b0_Return Unk_139b690(Unk_139b4b0_Reader* a0);
Unk_139b4b0_Return Unk_139b880(Unk_139b4b0_Reader* a0);
Unk_139b4b0_Return Unk_139ba70(Unk_139b4b0_Reader* a0);
Unk_139b4b0_Return Unk_139bc60(Unk_139b4b0_Reader* a0);
Unk_139b4b0_Return Unk_139be40(Unk_139b4b0_Reader* a0);
Unk_139b4b0_Return Unk_139c030(Unk_139b4b0_Reader* a0);
Unk_139b4b0_Return Unk_139c220(Unk_139b4b0_Reader* a0);
Unk_139b4b0_Return Unk_139c410(Unk_139b4b0_Reader* a0);
Unk_139b4b0_Return Unk_139c600(Unk_139b4b0_Reader* a0);

// The bytes that a block has altogether, by its header.
// 0x710139ad40
Unk_139b4b0_Return Unk_139ad40(Unk_139b4b0_Reader* a0) {
    const Unk_13477b0_Header header = Unk_13477b0(reinterpret_cast<Unk_2431910*>(a0));
    switch (Unk_KindOf(header)) {
        case Unk_Kind::kSized: {
            if (header.field_0 == 3)
                return {true, 1};
            if (Unk_Short(header))
                return Unk_139b070(a0);
            return {};
        }
        case Unk_Kind::kValue: {
            return {true, Unk_SizeOf(header.field_0)};
        }
        case Unk_Kind::kArray: {
            if (header.field_1 == 3 && Unk_Short(header))
                return Unk_139b1b0(a0);
            if (Unk_IsType(header.field_1, 8) && Unk_Short(header))
                return Unk_139b4b0(a0);
            if (Unk_IsType(header.field_1, 9) && Unk_Short(header))
                return Unk_139b690(a0);
            if (Unk_IsType(header.field_1, 10) && Unk_Short(header))
                return Unk_139b880(a0);
            if (Unk_IsType(header.field_1, 11) && Unk_Short(header))
                return Unk_139ba70(a0);
            if (Unk_IsType(header.field_1, 12) && Unk_Short(header))
                return Unk_139bc60(a0);
            if (Unk_IsType(header.field_1, 13) && Unk_Short(header))
                return Unk_139be40(a0);
            if (Unk_IsType(header.field_1, 14) && Unk_Short(header))
                return Unk_139c030(a0);
            if (Unk_IsType(header.field_1, 15) && Unk_Short(header))
                return Unk_139c220(a0);
            if (Unk_IsType(header.field_1, 16) && Unk_Short(header))
                return Unk_139c410(a0);
            if (Unk_IsType(header.field_1, 17) && Unk_Short(header))
                return Unk_139c600(a0);
            return {};
        }
        default:
            return {};
    }
}

// The same of an array of elements of type 3.
// 0x710139b1b0
Unk_139b4b0_Return Unk_139b1b0(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    Unk_139b4b0_Return rest = Unk_139b330(a0, n);
    if (!rest.field_0)
        return {};
    return {true, rest.field_8 + 5};
}

// 0x710139b4b0
Unk_139b4b0_Return Unk_139b4b0(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    bool ok = a0->Expect(8);
    return {ok, 1 + static_cast<u64>(n) * 1 + 5};
}

// 0x710139b690
Unk_139b4b0_Return Unk_139b690(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    bool ok = a0->Expect(9);
    return {ok, 1 + static_cast<u64>(n) * 2 + 5};
}

// 0x710139b880
Unk_139b4b0_Return Unk_139b880(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    bool ok = a0->Expect(10);
    return {ok, 1 + static_cast<u64>(n) * 4 + 5};
}

// 0x710139ba70
Unk_139b4b0_Return Unk_139ba70(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    bool ok = a0->Expect(11);
    return {ok, 1 + static_cast<u64>(n) * 8 + 5};
}

// 0x710139bc60
Unk_139b4b0_Return Unk_139bc60(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    bool ok = a0->Expect(12);
    return {ok, 1 + static_cast<u64>(n) * 1 + 5};
}

// 0x710139be40
Unk_139b4b0_Return Unk_139be40(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    bool ok = a0->Expect(13);
    return {ok, 1 + static_cast<u64>(n) * 2 + 5};
}

// 0x710139c030
Unk_139b4b0_Return Unk_139c030(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    bool ok = a0->Expect(14);
    return {ok, 1 + static_cast<u64>(n) * 4 + 5};
}

// 0x710139c220
Unk_139b4b0_Return Unk_139c220(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    bool ok = a0->Expect(15);
    return {ok, 1 + static_cast<u64>(n) * 8 + 5};
}

// 0x710139c410
Unk_139b4b0_Return Unk_139c410(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    bool ok = a0->Expect(16);
    return {ok, 1 + static_cast<u64>(n) * 4 + 5};
}

// 0x710139c600
Unk_139b4b0_Return Unk_139c600(Unk_139b4b0_Reader* a0) {
    if (!a0->Expect(5))
        return {};
    u32 n;
    if (!a0->ReadCount(&n))
        return {};
    bool ok = a0->Expect(17);
    return {ok, 1 + static_cast<u64>(n) * 8 + 5};
}
