// Scope: common
// The block store's writes of a u64 (src/unsorted/families/Unk_13471e0.h): the
// store's Unk_1347350 and Unk_13475a0 and the writer's Unk_1347af0 for one
// value, a type byte (15) then its 8 bytes (free functions here: the store's
// and the writer's classes are declared in a shared header). Then the reads
// and writes of Unk_2432458's block (src/unsorted/Unk_1366680.h). Placeholder
// names: rename once the classes are known.
#include "unsorted/Unk_1366680.h"

// The type of a u64: the fixed-size types run from 8 to 17 (as
// src/unsorted/Unk_1396c50.cpp reads them), an s32 is 10, and the types of
// 8 bytes the store writes are 11 and 15.
static const u8 kU64 = 15;

// Whether there's room for `size` bytes at the writer's position.
static bool CanWrite(Unk_24319f0* self, u64 size) {
    Unk_2431940* stream = self->vf3();
    return stream->vf5()->vf3(size, stream->field_8);
}

// Writes `size` bytes at the writer's position and moves it past them.
static void Write(Unk_24319f0* self, const void* src, u64 size) {
    Unk_2431940* stream = self->vf2();
    if (src != nullptr && stream->vf5()->vf3(size, stream->field_8))
        stream->vf3(src, size, 0);
    self->vf2()->field_8 += size;
}

template <class T>
static void WriteValue(Unk_24319f0* self, T value) {
    Write(self, &value, sizeof(value));
}

bool Unk_13662b0(Unk_24319f0* self, const u64& value);

// 0x7101365e80
bool Unk_1365e80(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const u64& value) {
    nn::os::LockMutex(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf6(entry);
    bool ok = false;
    if (self->Unk_Resize(entry, sizeof(kU64) + sizeof(value))) {
        Unk_24319f0 writer = Unk_13471e0_Store::Unk_Writer(entry);
        ok = Unk_13662b0(&writer, value);
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}

// 0x71013660b0
// NON_MATCHING: as the store's Unk_13475a0 (src/unsorted/families/
// Unk_13471e0.h): the original takes the address of field_78 again for
// Unk_Sort's lock instead of reusing the outer lock's, and keeps the result in
// w20, which lets the failure paths share their `mov w20, wzr`.
bool Unk_13660b0(Unk_13471e0_Store* self, const u32& key, const u64& value) {
    nn::os::LockMutex(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf7(&key);
    bool ok = false;
    Unk_1347cd0_Result added = self->Unk_1347cd0(key, sizeof(kU64) + sizeof(value));
    if (Unk_13471e0_Entry* entry = added.field_0) {
        Unk_24319f0 writer = Unk_13471e0_Store::Unk_Writer(entry);
        if (Unk_13662b0(&writer, value)) {
            self->Unk_Sort();
            ok = true;
        } else {
            self->field_38->vf3(added.field_0->field_8, added.field_0->field_10);
            self->field_8.pop_back();
        }
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}

// 0x71013662b0: writes a u64.
bool Unk_13662b0(Unk_24319f0* self, const u64& value) {
    if (!CanWrite(self, sizeof(kU64) + sizeof(value)))
        return false;
    WriteValue<u8>(self, kU64);
    u64 data = value;
    Write(self, &data, sizeof(data));
    return true;
}

// The block's key in the store.
extern const u32 Unk_1f340a0 __attribute__((visibility("hidden")));

// 0x7101366410
void Unk_2432458::vf7() {
    vf13(nullptr);
    vf9();
}

// 0x7101366450
void Unk_2432458::vf8() {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    Unk_13471e0_Store* store = Unk_137e480(owner, which);
    Unk_1366540_T* data = &field_60;
    u64 size = sizeof(field_60);
    if (!store->Unk_1346030(Unk_1f340a0, data, size).field_0 && store->field_58 != nullptr)
        store->field_58->vf10(&Unk_1f340a0);
}

// 0x71013664e0
void Unk_2432458::vf9() {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    Unk_13471e0_Store* store = Unk_137e480(owner, which);
    Unk_1366540_T* data = &field_60;
    u64 size = sizeof(field_60);
    store->Unk_13456e0(Unk_1f340a0, data, size);
}
