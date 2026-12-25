// Scope: common
// NEX's HTTP request: a callback of libcurl's that hands a received part on. It waits, a second at
// most, until there is room for the part.
#include <types.h>

struct Unk_15bb700;
void Unk_15b8e10(u32 milliseconds);
void Unk_15bb700_write(Unk_15bb700*, const void*, u64);

struct Unk_1624e60_Mutex {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    void Lock() { vf2(); }
    void Unlock() { vf4(); }
};
struct Unk_1624e60_Buffer {
    u64 Unk_GetRoom() const { return field_38 - field_30; }
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
};
struct Unk_1624e60_Self {
    u8 _0[0x1b8];
    Unk_1624e60_Mutex field_1b8;
    u8 _1c0[0x41];
    bool field_201;
    bool field_202;
    u8 _203;
    bool field_204;
    u8 _205[0x13];
    Unk_1624e60_Buffer* field_218;
};
PKMN_OFFSET_ASSERT(Unk_1624e60_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1624e60_Self, field_201, 0x201);
PKMN_OFFSET_ASSERT(Unk_1624e60_Self, field_218, 0x218);

// 0x7101624e60
u64 Unk_1624e60(void* a0, void* data, u64 size, u64 count) {
    auto* self = static_cast<Unk_1624e60_Self*>(a0);
    const u64 total = count * size;
    u64 result;
    bool wait;
    self->field_1b8.Lock();
    if (self->field_201) {
        wait = false;
        result = total;
    } else if (self->field_204) {
        self->field_202 = true;
        wait = true;
    } else {
        wait = false;
        result = 0x10000001;
    }
    self->field_1b8.Unlock();
    if (!wait)
        return result;
    self->field_1b8.Lock();
    u32 tries = 0;
    while (self->field_218->Unk_GetRoom() < total) {
        tries++;
        self->field_1b8.Unlock();
        if (tries > 100)
            return 0x10000001;
        Unk_15b8e10(10);
        self->field_1b8.Lock();
    }
    self->field_1b8.Unlock();
    self->field_1b8.Lock();
    Unk_15bb700_write(reinterpret_cast<Unk_15bb700*>(self->field_218), data, total);
    self->field_1b8.Unlock();
    return total;
}
