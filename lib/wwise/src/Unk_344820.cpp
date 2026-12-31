// Scope: common
// Wwise: the media of a bank, read from its data when the bank is loaded.
// Placeholder names.
#include <string.h>
#include "Unk_2383b58.h"
#include "Unk_3358b0.h"
#include "Unk_348ab0.h"

struct Unk_34e250_Reader;
void Unk_304740(int poolId, void* ptr);
void* Unk_3046a0(int poolId, size_t size, u32 align);
u32 Unk_34de90(void* reader, u32 size, void* skipped);
u32 Unk_34e350(Unk_34e250_Reader* self, void* buffer, u32 size, u32* read);
u32 Unk_35fa60(void*, u32, void*, void*, void*, void*, void*, void*, void*, void*, bool);

// Where the format of a RIFF file is.
struct Unk_344820_Format {
    u32 field_0;
    Unk_348ab0_Format* field_8;
};

// Unpacks a media that was packed with a codec: returns the unpacked data, or
// `buffer` when it isn't packed or that didn't work.
static inline void* Unk_Unpack(void* buffer, u32& size) {
    Unk_344820_Format format;
    u32 loopStart, loopEnd, dataSize, dataAt;
    if (Unk_35fa60(buffer, size, &format, nullptr, &loopStart, &loopEnd, &dataSize, &dataAt, nullptr,
                   nullptr, true) == 1 &&
        dataSize + dataAt <= size && format.field_8->field_0 == 0xffff) {
        u32 header = dataAt;
        if (dataAt % 4 != 0)
            header += 4 - dataAt % 4 + sizeof(Unk_348ab0_Chunk);
        u32 unpackedSize = header + format.field_8->field_18 * format.field_8->field_2 * 2;
        void* unpacked = Unk_3046a0(Unk_24bbc30.field_18, unpackedSize, 4);
        if (unpacked != nullptr) {
            if (Unk_348ab0(static_cast<u8*>(unpacked), buffer, size, reinterpret_cast<u8*>(format.field_8) - static_cast<u8*>(buffer), dataAt,
                           format.field_8->field_2 * 2) == 1) {
                Unk_304740(Unk_24bbc30.field_18, buffer);
                size = unpackedSize;
                return unpacked;
            }
            Unk_304740(Unk_24bbc30.field_18, unpacked);
        }
    }
    return buffer;
}

// Reads the media of `bank`, `size` bytes in all. When one can't be read, the
// ones before it are let go.
// 0x7100344820
u32 Unk_344820(Unk_2383b58* self, Unk_237f4b0* bank, u32 size, bool unpack) {
    if (size == 0)
        return 1;
    s32 i = 0;
    u32 skip = 0;
    u32 at = 0;
    u32 result = 1;
    for (; bank->field_48 < bank->field_4c; ++i) {
        const Unk_237f4b0_Media info = bank->Unk_Media()[i];
        skip += info.field_4 - at;
        at = info.field_4;
        if (info.field_0 == 0) {
            ++bank->field_48;
            continue;
        }
        u32 id = info.field_0;
        u32 bytes = info.field_8;
        void* buffer;
        nn::os::LockMutex(&self->field_48);
        Unk_348df0_Media* media = self->field_68.Unk_Exists(id);
        if (media != nullptr) {
            ++media->field_20;
            if (media->field_0 != nullptr)
                goto loaded;
        } else {
            media = self->field_68.Unk_Set(id);
            if (media == nullptr) {
                result = 2;
                goto unlock;
            }
            media->field_24 = id;
        }
        if (media->field_10.Length() != 0) {
            // Another bank has it.
            bytes = media->field_10.field_0[0].field_10;
            if (Unk_24bbc30.field_18 == -1)
                goto noMemory;
            buffer = Unk_3046a0(Unk_24bbc30.field_18, bytes, 0x10);
            if (buffer == nullptr)
                goto noMemory;
            memcpy(buffer, media->field_10.field_0[0].field_8, bytes);
        } else {
            if (Unk_24bbc30.field_18 == -1)
                goto noMemory;
            buffer = Unk_3046a0(Unk_24bbc30.field_18, bytes, 0x10);
            if (buffer == nullptr)
                goto noMemory;
            nn::os::UnlockMutex(&self->field_48);
            result = 1;
            if (skip != 0) {
                u32 skipped = 0;
                result = Unk_34de90(self->field_8, skip, &skipped);
                if (skip != skipped)
                    result = 2;
            }
            if (result == 1) {
                u32 read = 0;
                result = Unk_34e350(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), buffer,
                                    bytes, &read);
                if (result == 1 && bytes != read) {
                    result = 2;
                } else {
                    at += read;
                    if (unpack)
                        buffer = Unk_Unpack(buffer, bytes);
                }
            }
            nn::os::LockMutex(&self->field_48);
            if (result != 1) {
                Unk_304740(Unk_24bbc30.field_18, buffer);
                goto unset;
            }
            skip = 0;
        }
        media->field_8 = bytes;
        media->field_0 = buffer;
    loaded:
        ++bank->field_48;
        nn::os::UnlockMutex(&self->field_48);
        continue;
    noMemory:
        result = 0x34;
    unset:
        Unk_346d80(self, media);
    unlock:
        nn::os::UnlockMutex(&self->field_48);
        break;
    }
    if (result == 1) {
        skip += size - at;
        if (skip != 0) {
            u32 skipped = 0;
            Unk_34de90(self->field_8, skip, &skipped);
            if (skip != skipped)
                result = 2;
        }
    }
    if (result != 1) {
        for (s32 j = i - 1; j >= 0; --j) {
            u32 id = bank->Unk_Media()[j].field_0;
            if (id != 0)
                Unk_348df0(self, id);
        }
    } else {
        bank->field_78_2 = 1;
    }
    return result;
}
