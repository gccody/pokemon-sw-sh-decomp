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
    bool field_0;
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
