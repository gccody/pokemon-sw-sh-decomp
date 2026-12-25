// Scope: common
// Wwise: how the bank manager lets go of the media that banks bring.
// Placeholder names.
#include "Unk_2383b58.h"
#include "Unk_3358b0.h"
#include "Unk_ChainPlace.h"
#include <string.h>

extern Unk_3358b0_T* Unk_24bbbc0;

void Unk_304740(int poolId, void* ptr);
void* Unk_3046a0(int poolId, size_t size, u32 align);
u32 Unk_343ec0(void*, void*, void*);
u32 Unk_335870_get();

typedef Unk_348df0_Media::Unk_Bank Unk_348df0_Bank;
typedef Unk_ChainPlace<Unk_348df0_Node> Unk_348df0_Place;

static Unk_348df0_Place Unk_Find(const Unk_348df0_Table& table, u32 id) {
    return Unk_FindPlace(table.field_8, id);
}

// One user less: without users the media goes, with its data if it was read
// for it.
static void Unk_Release(Unk_348df0_Table& table, const Unk_348df0_Place& it) {
    if (--it.item->field_10.field_20 == 0) {
        if (it.item->field_10.field_0 != nullptr) {
            Unk_304740(Unk_24bbc30.field_18, it.item->field_10.field_0);
            it.item->field_10.field_0 = nullptr;
            it.item->field_10.field_8 = 0;
        }
        if (it.item->field_10.field_20 == 0) {
            Unk_Unlink(table.field_8, it);
            it.item->field_10.field_10.Term();
            Unk_3047c0(Unk_237e820, it.item);
            --table.field_18;
        }
    }
}

static Unk_Array<Unk_348df0_Bank>::Iterator Unk_FindBank(const Unk_Array<Unk_348df0_Bank>& banks,
                                                        const Unk_237f4b0* bank) {
    Unk_Array<Unk_348df0_Bank>::Iterator it = banks.Begin();
    for (Unk_Array<Unk_348df0_Bank>::Iterator end = banks.End(); it != end; ++it) {
        if ((*it).field_0 == bank)
            break;
    }
    return it;
}

// A bank goes: its media forget it.
// 0x7100342380
void Unk_342380(void* a0, void* a1) {
    Unk_2383b58* self = static_cast<Unk_2383b58*>(a0);
    Unk_237f4b0* bank = static_cast<Unk_237f4b0*>(a1);
    if (bank->field_30 != nullptr) {
        Unk_2383b58_Lock lock(&self->field_48);
        while (bank->field_48 != 0) {
            --bank->field_48;
            u32 id = bank->Unk_Media()[bank->field_48].field_0;
            if (id != 0) {
                Unk_348df0_Place it = Unk_Find(self->field_68, id);
                if (it.item != nullptr) {
                    Unk_Array<Unk_348df0_Bank>& banks = it.item->field_10.field_10;
                    Unk_Array<Unk_348df0_Bank>::Iterator place = Unk_FindBank(banks, bank);
                    if (banks.End() != place)
                        banks.EraseSwap(place);
                    Unk_Release(self->field_68, it);
                }
            }
        }
    }
}

// A bank's media aren't prepared any more.
// 0x7100342790
void Unk_342790(void* a0, void* a1) {
    Unk_2383b58* self = static_cast<Unk_2383b58*>(a0);
    Unk_237f4b0* bank = static_cast<Unk_237f4b0*>(a1);
    if (!bank->field_78_2 || bank->field_30 == nullptr)
        return;
    {
        Unk_2383b58_Lock lock(&self->field_48);
        for (u32 i = 0; i < bank->field_48; ++i) {
            u32 id = bank->Unk_Media()[i].field_0;
            if (id != 0) {
                Unk_348df0_Place it = Unk_Find(self->field_68, id);
                if (it.item != nullptr)
                    Unk_Release(self->field_68, it);
            }
        }
    }
    bank->field_78_2 = 0;
}

// 0x7100348df0
void Unk_348df0(void* a0, u32 id) {
    Unk_2383b58* self = static_cast<Unk_2383b58*>(a0);
    Unk_2383b58_Lock lock(&self->field_48);
    Unk_348df0_Place it = Unk_Find(self->field_68, id);
    if (it.item != nullptr)
        Unk_Release(self->field_68, it);
}

// The same with the banks locked.
// 0x71003490d0
void Unk_3490d0(u64 a0, u32 id) {
    Unk_2383b58* self = reinterpret_cast<Unk_2383b58*>(a0);
    Unk_2383b58_Lock banks(&Unk_24bca78);
    Unk_2383b58_Lock lock(&self->field_48);
    Unk_348df0_Place it = Unk_Find(self->field_68, id);
    if (it.item != nullptr)
        Unk_Release(self->field_68, it);
}

// What a bank or the manager has of a media.
struct Unk_348f10_Return {
    void* field_0;
    u32 field_8;
};

// Takes the biggest data of the banks that aren't going.
static bool Unk_Choose(const Unk_348df0_Media* media, Unk_237f4b0** user, Unk_348f10_Return& out) {
    s32 size = -1;
    bool found = false;
    for (u32 i = 0; i < media->field_10.Length(); ++i) {
        const Unk_348df0_Bank& bank = media->field_10.field_0[i];
        if (!bank.field_0->field_8_0 && size < bank.field_10) {
            *user = bank.field_0;
            out.field_0 = media->field_10.field_0[i].field_8;
            size = media->field_10.field_0[i].field_10;
            out.field_8 = size;
            found = true;
        }
    }
    return found;
}

// Finds a media's data for one more user, and the bank that has it.
// 0x7100348f10
Unk_348f10_Return Unk_348f10(void* a0, u32 id, void* a2) {
    Unk_2383b58* self = static_cast<Unk_2383b58*>(a0);
    Unk_237f4b0** user = static_cast<Unk_237f4b0**>(a2);
    Unk_2383b58_Lock banks(&Unk_24bca78);
    Unk_2383b58_Lock lock(&self->field_48);
    Unk_348df0_Media* media = self->field_68.Unk_Exists(id);
    Unk_348f10_Return out;
    out.field_0 = nullptr;
    out.field_8 = 0;
    if (media != nullptr) {
        ++media->field_20;
        if (media->field_0 != nullptr) {
            out.field_0 = media->field_0;
            out.field_8 = media->field_8;
            return out;
        }
        if (Unk_Choose(media, user, out)) {
            if ((*user)->field_8_1)
                __atomic_add_fetch(&(*user)->field_70, 1, __ATOMIC_ACQ_REL);
            return out;
        }
        out.field_0 = nullptr;
        out.field_8 = 0;
        if (--media->field_20 == 0 && media->field_0 != nullptr) {
            Unk_304740(Unk_24bbc30.field_18, media->field_0);
            media->field_0 = nullptr;
            media->field_8 = 0;
        }
    }
    return out;
}

// One user less, and what is left of them: without users the media goes.
// 0x7100346d80
u32 Unk_346d80(Unk_2383b58* self, Unk_348df0_Media* media) {
    if (--media->field_20 != 0)
        return media->field_20;
    if (media->field_0 != nullptr) {
        Unk_304740(Unk_24bbc30.field_18, media->field_0);
        media->field_0 = nullptr;
        media->field_8 = 0;
    }
    if (media->field_20 != 0)
        return media->field_20;
    self->field_68.Unk_Unset(media->field_24);
    return 0;
}

// Loads a media, or keeps it to be loaded with the others.
// 0x7100349210
u32 Unk_349210(Unk_2383b58* self, Unk_3496f0_Prep* prep) {
    if (!self->field_d0)
        return Unk_3496f0(self, prep);
    Unk_3496f0_Prep* added = self->field_c0.AddNoSetKey(prep->field_4);
    if (added == nullptr)
        return 0x34;
    *added = *prep;
    return 1;
}

static void* Unk_AllocData(u32 size) {
    return Unk_24bbc30.field_18 != -1 ? Unk_3046a0(Unk_24bbc30.field_18, size, 0x10) : nullptr;
}

// Loads a media for one more user, from a bank that has it or from its file.
// NON_MATCHING: where the size and the data are stored, the 1 to return is set
// before both stores instead of between them.
// 0x71003496f0
u32 Unk_3496f0(Unk_2383b58* self, Unk_3496f0_Prep* prep) {
    u32 size = prep->field_8;
    if (size == 0)
        return 1;
    Unk_2383b58_Lock lock(&self->field_48);
    u32 id = prep->field_0;
    Unk_348df0_Media* media = self->field_68.Unk_Exists(id);
    if (media != nullptr) {
        ++media->field_20;
        if (media->field_0 != nullptr)
            return 1;
    } else {
        media = self->field_68.Unk_Set(id);
        if (media == nullptr)
            return 2;
        media->field_24 = id;
    }
    u32 result = 1;
    void* data;
    if (media->field_10.Length() != 0) {
        size = media->field_10.field_0[0].field_10;
        data = Unk_AllocData(size);
        if (data != nullptr)
            memcpy(data, media->field_10.field_0[0].field_8, size);
        else
            result = 0x34;
    } else {
        data = Unk_AllocData(size);
        if (data != nullptr) {
            nn::os::UnlockMutex(&self->field_48);
            result = Unk_343ec0(self, prep, data);
            nn::os::LockMutex(&self->field_48);
            if (result != 1)
                Unk_304740(Unk_24bbc30.field_18, data);
        } else {
            result = 0x34;
        }
    }
    if (result == 1) {
        media->field_8 = size;
        media->field_0 = data;
    } else {
        Unk_346d80(self, media);
    }
    return result;
}

struct __attribute__((packed)) Unk_349ab0_Message {
    u16 field_0;
    u16 field_2;
    void* field_4;
};

// A bank goes: its objects first, then the audio thread is told.
// 0x7100349ab0
u32 Unk_349ab0(void*, void* a1, u64 a2, u64 a3) {
    Unk_237f4b0* bank = static_cast<Unk_237f4b0*>(a1);
    bank->Unk_FreeObjs();
    bank->field_8_0 = 1;
    bank->field_50 = a2;
    bank->field_58 = a3;
    Unk_349ab0_Message* message =
        static_cast<Unk_349ab0_Message*>(Unk_336100(Unk_24bbbc0, 0x1a, Unk_335870_get() & 0xffff));
    message->field_4 = bank;
    __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    return Unk_336010(Unk_24bbbc0, false);
}

// 0x710034a2b0
template u32 Unk_HashList<Unk_348df0_Node, Unk_348df0_Policy>::Reserve(u32);
