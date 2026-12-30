// Scope: common
// How a stream gets its next buffer from the device: from the data the device
// still has, or in new memory with a transfer that fills it. Two devices, with
// one transfer at a time and with several. Placeholder names.
#include <types.h>
#include <nn/os.h>

struct Unk_2385eb8;
struct Unk_3fe600_Self;
struct Unk_3fe600_Item;
extern s32 Unk_2385a38;
u32 Unk_3047c0(s32 pool, void* ptr);
u32 Unk_3fe600(Unk_3fe600_Self*, Unk_3fe600_Item*);
void Unk_4036e0(void*, u32);

struct Unk_400340_Transfer;
// A block of the device's memory (Unk_3fe340.cpp has what gives it out).
struct Unk_3fe4d0_Item {
    u64 field_0;  // where it is in its file
    u8* field_8;  // its data
    Unk_400340_Transfer* field_10;  // what fills it
    u32 field_18;  // how much of it is data
    u32 field_1c;  // its size in memory
};
void Unk_3fe6d0(Unk_2385eb8* self, u32 used, u32 align, Unk_3fe4d0_Item*& out);
u32 Unk_3feb10(Unk_2385eb8* self, u32 file, u64 where, u32 least, u32 align, bool last, u32& size,
               Unk_3fe4d0_Item*& out);
u32 Unk_3fed40(Unk_2385eb8* self, Unk_3fe4d0_Item* item, void* transfer, u32 file, u64 where, u32 used);

struct Unk_400340_Lock {
    nn::os::MutexType* field_0;

    explicit Unk_400340_Lock(nn::os::MutexType* mutex) : field_0(mutex) { nn::os::LockMutex(field_0); }
    ~Unk_400340_Lock() { nn::os::UnlockMutex(field_0); }
};

struct Unk_400340_Info {
    u64 field_0;  // where it is in the file
    u32 field_8;  // its size
    u32 field_c;  // how much is asked for
    void* field_10;  // where it goes

    void Set(u64 where, u32 size, u32 used, void* data) {
        field_0 = where;
        field_8 = size;
        field_c = used;
        field_10 = data;
    }
};

// A part of a block that a stream uses.
struct Unk_400340_Buffer {
    Unk_400340_Buffer* field_0;  // the next one
    Unk_3fe4d0_Item* field_8;
    u32 field_10;  // where it starts in the block
    u8 field_14_0 : 3;
    u8 field_14_3 : 5;

    void Set(Unk_3fe4d0_Item* item, u32 offset) {
        field_8 = item;
        field_10 = offset;
        field_14_0 = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_400340_Buffer, field_10, 0x10);

struct Unk_400340_File {
    u64 field_0;  // its size
    u32 field_8;  // the size of a sector
};

struct Unk_400340_Stream {
    u8 _0[0x20];
    Unk_400340_File* field_20;
    u8 _28[0x38];
    u32 field_60;  // the sector it starts at
};
PKMN_OFFSET_ASSERT(Unk_400340_Stream, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_400340_Stream, field_60, 0x60);

// The device's memory (Unk_2385eb8 in Unk_3fe340.cpp).
struct Unk_400340_Memory {
    u8 _0[0x358];
    bool field_358;  // blocks are found again by their place in the file
    void* field_360;

    Unk_2385eb8* Get() { return reinterpret_cast<Unk_2385eb8*>(this); }
    // A block that has the data already, and where in it.
    u32 Find(u32 file, u64 where, u32 least, u32 align, bool last, u32& size, Unk_3fe4d0_Item*& out) {
        out = nullptr;
        if (field_358 && file != static_cast<u32>(-1))
            return Unk_3feb10(Get(), file, where, least, align, last, size, out);
        return 0;
    }
    void Release(Unk_3fe4d0_Item* item) {
        Unk_3fe600(reinterpret_cast<Unk_3fe600_Self*>(this), reinterpret_cast<Unk_3fe600_Item*>(item));
    }
};
PKMN_SIZE_ASSERT(Unk_400340_Memory, 0x368);

// What the two devices have in common.
struct Unk_400340_DeviceBase {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_400340_Buffer* vf10();  // a new buffer
    u8 _8[0x1d8];
    nn::os::MutexType field_1e0;
    u8 _200[0xa0];
    Unk_400340_Memory field_2a0;
    u8 _608[0x20];

    void Free(Unk_400340_Buffer* buffer) {
        Unk_3fe4d0_Item* item = buffer->field_8;
        buffer->field_8 = nullptr;
        if (item != nullptr)
            field_2a0.Release(item);
        Unk_3047c0(Unk_2385a38, buffer);
    }
};
PKMN_OFFSET_ASSERT(Unk_400340_DeviceBase, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_400340_DeviceBase, field_2a0, 0x2a0);

// The one with one transfer at a time.
struct Unk_400340_Device : Unk_400340_DeviceBase {
    Unk_400340_Info field_628;  // the transfer
};
PKMN_OFFSET_ASSERT(Unk_400340_Device, field_628, 0x628);

// 0x7100400340
void* Unk_400340(void* a0, void* a1, u32 file, u64 where, u32 least, u32 align, bool last, bool onlyKept, u32& size,
                 Unk_400340_Info*& transfer) {
    Unk_400340_Device* self = static_cast<Unk_400340_Device*>(a0);
    Unk_400340_Stream* stream = static_cast<Unk_400340_Stream*>(a1);
    transfer = nullptr;
    Unk_400340_Lock lock(&self->field_1e0);
    Unk_3fe4d0_Item* item;
    u32 offset = self->field_2a0.Find(file, where, least, align, last, size, item);
    if (onlyKept) {
        if (item == nullptr)
            return nullptr;
        if (item->field_10 != nullptr) {
            self->field_2a0.Release(item);
            return nullptr;
        }
    }
    Unk_400340_Buffer* buffer = self->vf10();
    if (buffer == nullptr) {
        if (item != nullptr) {
            self->field_2a0.Release(item);
            item = nullptr;
        }
        return nullptr;
    }
    if (item == nullptr) {
        Unk_3fe6d0(self->field_2a0.Get(), size, align, item);
        if (item == nullptr) {
            self->Free(buffer);
            return nullptr;
        }
        u8* data = item->field_8;
        u32 all = item->field_1c;
        u32 used = size;
        u64 at = where + stream->field_20->field_8 * stream->field_60;
        self->field_628.field_10 = data;
        self->field_628.field_8 = all;
        self->field_628.field_c = used;
        self->field_628.field_0 = at;
        transfer = &self->field_628;
        Unk_3fed40(self->field_2a0.Get(), item, &self->field_628, file, where, size);
    }
    buffer->Set(item, offset);
    return buffer;
}

struct Unk_4006f0_Stream;
struct Unk_4006f0_Device {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_400340_Buffer* vf10();  // a new buffer
    u8 _8[0x1d8];
    nn::os::MutexType field_1e0;
    u8 _200[0x68];
    u64 field_268;
    u8 _270[0x3a0];
    u32 field_610;
    u8 _614[0x14];
    Unk_400340_Info field_628;  // the transfer

    Unk_400340_Buffer* New() {
        Unk_400340_Lock lock(&field_1e0);
        return vf10();
    }
    inline Unk_400340_Buffer* Start(Unk_4006f0_Stream* stream, Unk_3fe4d0_Item* item, u32 offset, u64 where, u32 size,
                                    u32 used, Unk_400340_Info*& transfer);
};

// A stream of the device with one transfer at a time (Unk_400340_Stream with
// more of its members).
struct Unk_4006f0_Stream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();  // where a loop ends
    u8 _8[0x18];
    Unk_400340_File* field_20;
    nn::os::MutexType field_28;
    u64 field_48;  // when it last got a buffer
    Unk_4006f0_Device* field_50;
    u8 _58[8];
    u32 field_60;  // the sector it starts at
    u8 _64[2];
    bool field_66;  // it is written to
    u8 _67[1];
    bool field_68;
    u8 _69[2];
    bool field_6b;
    bool field_6c;
    u8 _6d[0xb];
    Unk_3fe4d0_Item field_78;
    u8 _98[8];
    u32 field_a0;  // how much of the item is done
    u8 _a4[0xc];
    Unk_400340_Buffer* field_b0;

    bool Is6c() {
        Unk_400340_Lock lock(&field_28);
        return field_6c;
    }
};
PKMN_OFFSET_ASSERT(Unk_4006f0_Stream, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_4006f0_Stream, field_b0, 0xb0);

inline Unk_400340_Buffer* Unk_4006f0_Device::Start(Unk_4006f0_Stream* stream, Unk_3fe4d0_Item* item, u32 offset,
                                                   u64 where, u32 size, u32 used, Unk_400340_Info*& transfer) {
    transfer = nullptr;
    Unk_400340_Buffer* buffer = New();
    if (buffer == nullptr)
        return nullptr;
    u8* data = item->field_8 + offset;
    Unk_400340_Info* made = &field_628;
    made->Set(where + stream->field_20->field_8 * stream->field_60, size, used, data);
    transfer = made;
    item->field_10 = reinterpret_cast<Unk_400340_Transfer*>(made);
    buffer->Set(item, offset);
    return buffer;
}

// 0x71004006f0
void* Unk_4006f0(void* a0, Unk_400340_File*& file, Unk_400340_Info*& transfer, bool& a3) {
    Unk_4006f0_Stream* self = static_cast<Unk_4006f0_Stream*>(a0);
    transfer = nullptr;
    a3 = false;
    Unk_400340_Lock lock(&self->field_28);
    if (self->field_68)
        return nullptr;
    if (!self->Is6c())
        return nullptr;
    file = self->field_20;
    u64 where = self->field_78.field_0 + self->field_a0;
    u32 size = self->field_78.field_18 - self->field_a0;
    if (size > self->field_50->field_610)
        size = self->field_50->field_610;
    u32 used = size;
    if (!self->field_66) {
        if (where + used > self->field_20->field_0) {
            if (self->field_20->field_0 > where)
                used = static_cast<u32>(self->field_20->field_0) - static_cast<u32>(where);
            else
                used = 0;
        }
        if (self->field_6b) {
            u32 end = self->vf9();
            if (where + used > end)
                used = end - static_cast<u32>(where);
        }
    }
    Unk_400340_Buffer* buffer =
        self->field_50->Start(self, &self->field_78, self->field_a0, where, size, used, transfer);
    if (buffer != nullptr) {
        self->field_a0 += used;
        self->field_b0 = buffer;
        self->field_48 = self->field_50->field_268;
    }
    return buffer;
}
