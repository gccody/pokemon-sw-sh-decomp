// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: the system made ready for a new frame.
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn
struct Unk_17c9f80_T;
struct Unk_17de990_Self;
struct Unk_17de990_Set;
void Unk_17cce00();
void Unk_17ca050(Unk_17c9f80_T*);
void Unk_17c1000(void*);
void Unk_17de990(Unk_17de990_Self*, Unk_17de990_Set*);
struct Unk_17deb60_Item {
    u8 _0[8];
    u64 field_8[32];
    u8 _108[0x6b0];
    u64 field_7b8[32];
    u64 field_8b8[32];
    u8 _9b8[0x30];
};
struct Unk_17deb60_Set {
    u8 _0[0xf];
    bool field_f;
    u8 _10[0x1c0];
    Unk_17deb60_Set* field_1d0;
    Unk_17deb60_Set* field_1d8;
};
struct Unk_17deb60_Self {
    u8 _0[8];
    s32 field_8;
    u8 _c[4];
    Unk_17deb60_Item* field_10;
    u8 _18[0x1a];
    bool field_32;
    u8 _33[0x51];
    u32 field_84, field_88;
    u8 _8c[0x24];
    Unk_17deb60_Set* field_b0[0x40];
    Unk_17deb60_Set* field_2b0[0x40];
    Unk_17deb60_Set* field_4b0[0x80];
    Unk_17deb60_Set** field_8b0;
    s32 field_8b8;
    u8 _8bc[0x9a4];
    u64 field_1260[6];
    u32 field_1290;
    u8 _1294[4];
    u64 field_1298[4];
    u8 _12b8[0x210];
    u8 field_14c8[0x1f8];
    u8 field_16c0[0x20];
    u8 field_16e0[0x20];
};
struct Unk_Lock {
    explicit Unk_Lock(void* mutex) : field_0(static_cast<nn::os::MutexType*>(mutex)) {
        nn::os::LockMutex(field_0);
    }
    ~Unk_Lock() { nn::os::UnlockMutex(field_0); }
    nn::os::MutexType* field_0;
};

// 0x71017deb60: its counts cleared, sets over dropped and the ones waiting put into their groups
void Unk_17deb60(Unk_17deb60_Self* self) {
    if (!self->field_32)
        return;
    ++self->field_84;
    self->field_88 = 0;
    memset(self->field_1260, 0, 0x34);
    memset(self->field_1298, 0, 0x20);
    Unk_17cce00();
    Unk_17ca050(reinterpret_cast<Unk_17c9f80_T*>(self->field_14c8));
    for (s32 i = 0; i < self->field_8; ++i) {
        memset(self->field_10[i].field_8, 0, 0x100);
        memset(self->field_10[i].field_7b8, 0, 0x100);
        memset(self->field_10[i].field_8b8, 0, 0x100);
    }
    {
        Unk_Lock lock(self->field_16c0);
        for (s32 i = 0; i < self->field_8b8; ++i) {
            Unk_17c1000(self->field_8b0[i]);
            Unk_17de990(reinterpret_cast<Unk_17de990_Self*>(self),
                        reinterpret_cast<Unk_17de990_Set*>(self->field_8b0[i]));
            self->field_8b0[i] = nullptr;
        }
        self->field_8b8 = 0;
    }
    bool any = false;
    {
        Unk_Lock lock(self->field_16e0);
        for (s32 i = 0; i < 0x40; ++i) {
            Unk_17deb60_Set* set = self->field_4b0[i];
            while (set != nullptr) {
                Unk_17deb60_Set* next = set->field_1d0;
                if (self->field_b0[i] == nullptr) {
                    self->field_b0[i] = set;
                    set->field_1d8 = nullptr;
                } else {
                    self->field_2b0[i]->field_1d0 = set;
                    set->field_1d8 = self->field_2b0[i];
                }
                set->field_1d0 = nullptr;
                self->field_2b0[i] = set;
                set->field_f = false;
                set = next;
                any = true;
            }
        }
    }
    if (any) {
        for (s32 i = 0; i < 0x80; ++i)
            self->field_4b0[i] = nullptr;
    }
}
