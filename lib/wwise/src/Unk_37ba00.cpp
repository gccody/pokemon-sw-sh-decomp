// Scope: common
// How an output gets its sink. Placeholder names.
#include "Unk_37c450.h"

extern u32 Unk_2382e68;  // the sample rate

typedef Unk_2382e80* (*Unk_35f210_Func)(void* allocator);
Unk_35f210_Func Unk_35f210(u32 id);

static const u32 kUnk_ae0007 = 0xae0007;  // the sink an output has by default

// The shared parameters with an ID, with a reference of their own.
static inline Unk_Indexed* Unk_FindShared(u32 id) {
    Unk_Index* index = Unk_GetIndex<0x2a0>();
    nn::os::LockMutex(&index->field_0);
    if (index->field_20.Length() == 0) {
        nn::os::UnlockMutex(&index->field_0);
        return nullptr;
    }
    u32 bucket = id % index->field_20.Length();
    Unk_Indexed* p = index->field_20.field_0[bucket];
    for (; p != nullptr; p = p->field_8) {
        if (p->field_10 == id) {
            p->field_14++;
            break;
        }
    }
    nn::os::UnlockMutex(&index->field_0);
    return p;
}

// 0x710037ba00
bool Unk_37ba00(Unk_37c450_Device* self) {
    Unk_2380c28 effect;
    Unk_37ba00_Config config;
    config.Clear();
    self->field_18 = kUnk_ae0007;
    Unk_37ba00_Ref shared;
    if (self->field_58.field_0 != 0) {
        shared.field_0 = static_cast<Unk_360c20_T*>(Unk_FindShared(self->field_58.field_0));
        if (shared.field_0 != nullptr)
            self->field_18 = shared.field_0->field_30;
    }
    for (;;) {
        Unk_35f210_Func create = Unk_35f210(self->field_18);
        if (create == nullptr)
            return false;
        effect.field_60 = create(&Unk_2380d10);
        if (effect.field_60 == nullptr)
            return false;
        Unk_37ba00_Format format;
        format.Set(Unk_2382e68, self->field_58.field_c, 32, self->field_58.field_c.field_0_0 * 4, 1, 1);
        if (shared.field_0 != nullptr) {
            Unk_361900_Key key;
            Unk_361750(effect.Get(), shared.field_0, &key, nullptr, false);
        }
        u32 result = effect.field_60->vf7(&Unk_2380d10, self, effect.field_8, &format);
        if (result == 1) {
            config = format.field_4.BackToSide();
            if (self->field_58.field_0 == 0)
                self->field_58.field_0 = 0xe611314a;
            break;
        }
        Unk_3624a0(effect.Get());
        Unk_Notify(self, 0, result);
        if (result != 4)
            break;
        self->field_18 = kUnk_ae0007;
    }
    if (effect.field_60 == nullptr)
        return false;
    u32 result = effect.field_60->vf3();
    if (result != 1) {
        Unk_Notify(self, 0, result);
        effect.Term();
        return false;
    }
    if (&effect != &self->field_98) {
        Unk_3624e0(self->field_98.Get(), effect.Get());
        {
            Unk_361900_Key key;
            Unk_361900(self->field_98.Get(), &key, nullptr);
        }
        self->field_3c = config;
        self->field_120 = 1;
        Unk_Notify(self, 0, 1);
    }
    return true;
}
