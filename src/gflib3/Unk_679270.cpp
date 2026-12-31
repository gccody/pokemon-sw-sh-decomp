// Scope: common
// Loads a package of the sound engine's files: its header is read first, then
// the rest of its table, and the package keeps the open file. Placeholder
// names: rename once the classes are known.
#include <types.h>
#include <cstring>

struct Unk_679270_Info {
    u8 _0[0x18];
    void* field_18;  // the file's handle
};
PKMN_OFFSET_ASSERT(Unk_679270_Info, field_18, 0x18);

// An open file.
class Unk_679270_Stream {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();  // closes it
    virtual void vf3();
    virtual Unk_679270_Info* vf4();
    virtual void vf5();
    virtual u32 vf6();  // the size of its blocks
    virtual u32 vf7(void* buffer, u32 size, bool wait, f32 deadline, u8 priority, u32* read);
};

// An open file whose owner closes it, with the size of its blocks once known.
struct Unk_679270_Reader {
    u32 GetBlockSize() {
        if (field_8 == 0) {
            field_8 = field_0->vf6();
        }
        return field_8;
    }

    u32 Read(void* buffer, u32 size, u32 priority, u32* read) {
        return field_0->vf7(buffer, size, true, 0.0f, priority, read);
    }

    void Set(Unk_679270_Stream* stream, u32 blockSize) {
        field_8 = blockSize;
        field_0 = stream;
    }

    void Close() {
        if (field_0 != nullptr) {
            field_0->vf2();
        }
        field_0 = nullptr;
    }

    Unk_679270_Stream* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_679270_Reader, field_8, 0x8);

struct Unk_679270_Header {
    u32 field_0;  // "AKPK"
    u32 field_4;  // the size of what follows
};

class Unk_679270_Package {
public:
    virtual void vf0();

    u64 field_8;
    u8 field_10[0x50];  // the table
    Unk_679270_Reader field_60;
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_679270_Package, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_679270_Package, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_679270_Package, field_70, 0x70);

struct Unk_679270_Self {
    u8 _0[0x348];
    bool field_348;  // whether the languages' callback is set
};
PKMN_OFFSET_ASSERT(Unk_679270_Self, field_348, 0x348);

struct Unk_6796d0_S0;
Unk_6796d0_S0* Unk_6796d0(u64 name, u32 pool, u32 size, u32 blockSize, void* reserved, void* data);
u32 Unk_67a670(void* table, void* data, u32 size);
u32 Unk_67a8e0(void* table, void* language);
u32 Unk_679690(void* language, void* self);
u32 Unk_3f83c0(u64 callback, u64 cookie);
const u8* Unk_3f83b0_get();

// 0x7100679270
u32 Unk_679270(void* self_, u64 name, void* reader_, u32 priority, u32 pool, void* out_) {
    Unk_679270_Self* self = static_cast<Unk_679270_Self*>(self_);
    Unk_679270_Reader& reader = *static_cast<Unk_679270_Reader*>(reader_);
    Unk_679270_Package*& out = *static_cast<Unk_679270_Package**>(out_);

    u8* buffer = static_cast<u8*>(__builtin_alloca(
        reader.GetBlockSize() * 2 > sizeof(Unk_679270_Header) ? reader.GetBlockSize() * 2
                                                              : sizeof(Unk_679270_Header)));
    u32 size = sizeof(Unk_679270_Header);
    if (size % reader.GetBlockSize() != 0) {
        buffer += reader.GetBlockSize() - reinterpret_cast<u64>(buffer) % reader.GetBlockSize();
        size = reader.GetBlockSize();
    }
    const Unk_679270_Header* header = reinterpret_cast<Unk_679270_Header*>(buffer);

    u32 read;
    if (reader.Read(buffer, size, priority, &read) != 1 || read < sizeof(Unk_679270_Header)) {
        reader.Close();
        return 2;
    }
    if (header->field_0 != 0x4b504b41 || header->field_4 == 0) {
        reader.Close();
        return 2;
    }
    u32 reserved;
    u8* data;
    Unk_679270_Package* package = reinterpret_cast<Unk_679270_Package*>(
        Unk_6796d0(name, pool, header->field_4 + sizeof(Unk_679270_Header), reader.GetBlockSize(),
                   &reserved, &data));
    if (package == nullptr) {
        out = nullptr;
        reader.Close();
        return 2;
    }
    package->field_60.Set(reader.field_0, reader.field_8);
    package->field_70 = reader.field_0->vf4()->field_18;
    out = package;

    u32 left = header->field_4;
    u32 offset = sizeof(Unk_679270_Header);
    if (read > sizeof(Unk_679270_Header)) {
        u32 more = read - sizeof(Unk_679270_Header);
        const u8* from = buffer + sizeof(Unk_679270_Header);
        memcpy(data + sizeof(Unk_679270_Header), from, more);
        more = more > left ? left : more;
        left -= more;
        offset += more;
        left = (left + reader.GetBlockSize() - 1) / reader.GetBlockSize() * reader.GetBlockSize();
    }
    if (left != 0 && (reader.Read(data + offset, left, priority, &read) != 1 || read < left)) {
        out->vf0();
        return 2;
    }

    u32 result = Unk_67a670(out->field_10, data, header->field_4 + sizeof(Unk_679270_Header));
    if (result != 1) {
        out->vf0();
        return result;
    }
    if (!self->field_348) {
        if (Unk_3f83c0(reinterpret_cast<u64>(&Unk_679690), reinterpret_cast<u64>(self)) != 1) {
            out->vf0();
            return 2;
        }
        self->field_348 = true;
    }
    return Unk_67a8e0(out->field_10, const_cast<u8*>(Unk_3f83b0_get()));
}
