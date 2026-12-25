// Scope: common
// What the bank manager does when it is asked (Unk_2383b58.h): loads and
// unloads banks, prepares events, and tells who asked. Written from the
// executable. Placeholder names.
#include "Unk_2383b58.h"

// 0x7100342c00: lets go of everything
void Unk_342c00(void* a0) {
    Unk_2383b58* self = static_cast<Unk_2383b58*>(a0);
    Unk_346c20(self);
    Unk_346eb0(self);
    Unk_343b50_Table* banks = self->Unk_Banks2();
    Unk_343b50_Table::IteratorEx it = banks->BeginEx();
    while (it != banks->End()) {
        Unk_237f4b0* bank = *it;
        it = banks->Erase(it);
        bank->Unk_FreeObjs();
        Unk_3421d0(bank, true);
    }
}

// 0x7100342ea0: does one thing that was asked
u32 Unk_342ea0(Unk_2383b58* self, Unk_2383b58_Item* item) {
    switch (item->field_0) {
    case 0:
        return Unk_3431d0(self, *item);
    case 1:
        return Unk_3433d0(self, *item);
    case 2:
        return Unk_3435d0(self, *item);
    case 3:
        return self->Unk_UnprepareEvents(*item);
    case 4:
        return Unk_343880(self, *item);
    case 5:
        return self->Unk_ClearEvents(*item);
    case 6:
        return self->Unk_PrepareBank(*item);
    case 7:
        return self->Unk_UnprepareBank(*item);
    case 8:
        return Unk_343b50(self, *item);
    case 10:
        return Unk_343d90(self, *item);
    }
    return 1;
}

// 0x71003433d0: unloads a bank
u32 Unk_3433d0(Unk_2383b58* self, Unk_2383b58_Data item) {
    nn::os::LockMutex(&Unk_24bca78);
    Unk_34aa50_Key key(item.field_4, item.Unk_Object());
    Unk_237f4b0* bank = reinterpret_cast<Unk_237f4b0*>(Unk_34a900(self->Unk_Banks(), key));
    if (bank != nullptr) {
        if (bank->field_78_0) {
            Unk_34a990(self->field_88, key.field_0, key.field_8);
            nn::os::UnlockMutex(&Unk_24bca78);
            return self->vf9(bank, item.field_18, item.field_20);
        }
        nn::os::UnlockMutex(&Unk_24bca78);
        self->Unk_Notify(item, 2);
        return 2;
    }
    nn::os::UnlockMutex(&Unk_24bca78);
    self->Unk_Notify(item, 0x36);
    return 0x36;
}

// 0x71003435d0: prepares events
u32 Unk_3435d0(Unk_2383b58* self, Unk_2383b58_Data item) {
    u32 result = 1;
    self->field_d0 = true;
    if (item.field_30 == 1) {
        result = self->Unk_Prepare(item, static_cast<u32>(item.field_38));
        if (result == 1) {
            result = self->Unk_LoadPrepared();
            if (result != 1)
                Unk_346560(self, static_cast<u32>(item.field_38));
        }
    } else {
        for (u32 i = 0; i < item.field_30; ++i) {
            result = self->Unk_Prepare(item, item.field_38_ids[i]);
            if (result != 1) {
                while (i != 0)
                    Unk_346560(self, item.field_38_ids[--i]);
                goto done;
            }
        }
        result = self->Unk_LoadPrepared();
        if (result != 1) {
            for (u32 i = 0; i < item.field_30; ++i)
                Unk_346560(self, item.field_38_ids[i]);
        }
    done:
        Unk_3047c0(Unk_237e820, item.field_38_ids);
        item.field_38_ids = nullptr;
    }
    self->field_d0 = false;
    self->field_c0.RemoveAll();
    self->Unk_Notify(item, result);
    return result;
}

// 0x7100343b50: unloads every bank with the first flag
u32 Unk_343b50(Unk_2383b58* self, Unk_2383b58_Data item) {
    nn::os::LockMutex(&Unk_24bca78);
    u32 size = self->Unk_Banks2()->field_10;
    if (size != 0) {
        Unk_237f4b0** banks = static_cast<Unk_237f4b0**>(__builtin_alloca(size * sizeof(Unk_237f4b0*)));
        s32 count = 0;
        Unk_343b50_Table::IteratorEx it = self->Unk_Banks2()->BeginEx();
        while (it != self->Unk_Banks2()->End()) {
            Unk_237f4b0* bank = *it;
            if (bank->field_78_0) {
                banks[count] = bank;
                ++count;
                it = self->Unk_Banks2()->Erase(it);
            } else {
                Unk_343b50_Table::Unk_Next(it);
            }
        }
        nn::os::UnlockMutex(&Unk_24bca78);
        for (s32 i = count - 1; i >= 0; --i)
            Unk_3463b0(self, reinterpret_cast<u64>(banks[i]));
    } else {
        nn::os::UnlockMutex(&Unk_24bca78);
    }
    self->Unk_Notify(item, 1);
    return 1;
}

// 0x7100343d90: lets go of the data of one sound
u32 Unk_343d90(Unk_2383b58* self, Unk_2383b58_Data item) {
    Unk_2383b58_Lock lock(&self->field_48);
    u32 result = 1;
    Unk_348df0_Media* media = self->field_68.Unk_Exists(item.field_30);
    if (media != nullptr && Unk_346d80(self, media) != 0)
        result = 2;
    self->Unk_Notify(item, result);
    return result;
}

// 0x71003469b0: prepares a bank, loading it if it is not there
u32 Unk_3469b0(void* a0, void* a1, u32 flags, bool a3, bool a4) {
    Unk_2383b58* self = static_cast<Unk_2383b58*>(a0);
    Unk_2383b58_Data* item = static_cast<Unk_2383b58_Data*>(a1);
    Unk_34aa50_Key key(item->field_4, 0);
    Unk_34aa50_Table* banks = self->Unk_Banks();
    {
        Unk_2383b58_Lock lock(&Unk_24bca78);
        Unk_237f4b0* bank = reinterpret_cast<Unk_237f4b0*>(Unk_34a900(banks, key));
        if (bank != nullptr) {
            __atomic_add_fetch(&bank->field_74, 1, __ATOMIC_ACQ_REL);
            ++bank->field_7c;
            if (flags == 2 || bank->field_78_2)
                return 1;
            flags = 3;
        }
    }
    Unk_237f4b0* bank = nullptr;
    u32 result = Unk_343f80(self, *item, &bank, flags, a3, a4);
    if (result == 1) {
        Unk_34a800(banks, key, reinterpret_cast<Unk_34aa50_Item*>(bank));
    } else if (result != 0x45 && bank != nullptr) {
        self->Unk_Remove(key, bank);
    }
    return result;
}

// 0x7100346eb0: lets go of the banks that were prepared
void Unk_346eb0(Unk_2383b58* self) {
    Unk_34aa50_Key* keys;
    s32 count = 0;
    {
        Unk_2383b58_Lock lock(&Unk_24bca78);
        u32 size = self->Unk_Banks2()->field_10;
        if (size == 0)
            return;
        keys = static_cast<Unk_34aa50_Key*>(__builtin_alloca(size * sizeof(Unk_34aa50_Key)));
        for (Unk_343b50_Table::Iterator it = self->Unk_Banks2()->Begin(); it != self->Unk_Banks2()->End(); ++it) {
            if ((*it)->field_7c != 0)
                { Unk_34aa50_Key* k = &keys[count]; ++count; *k = (*it)->field_10; }
        }
    }
    for (s32 i = count - 1; i >= 0; --i) {
        Unk_34aa50_Key key = keys[i];
        {
            Unk_2383b58_Lock lock(&Unk_24bca78);
            Unk_237f4b0* bank = reinterpret_cast<Unk_237f4b0*>(Unk_34a900(self->Unk_Banks(), key));
            if (bank == nullptr || bank->field_7c == 0)
                continue;
        }
        self->Unk_Unprepare(key.field_0, true);
    }
}

extern Unk_2383b58* Unk_24bbbe0;
void Unk_342790(void*, void*);

// A bank is unloaded, now or when nothing uses it.
// 0x7100342590
void Unk_342590(void* a0, bool now) {
    Unk_237f4b0* bank = static_cast<Unk_237f4b0*>(a0);
    nn::os::LockMutex(&Unk_24bca78);
    s32 users;
    if (now) {
        users = 0;
        bank->field_74 = 0;
    } else {
        users = __atomic_sub_fetch(&bank->field_74, 1, __ATOMIC_ACQ_REL);
    }
    if (users <= 0) {
        Unk_342790(Unk_24bbbe0, bank);
        if (bank->field_70 <= 0) {
            Unk_34a990(Unk_24bbbe0->field_88, bank->field_10.field_0, 0);
            nn::os::UnlockMutex(&Unk_24bca78);
            bank->Unk_FreeObjs();
            bank->Unk_FreeData();
            int pool = Unk_237e820;
            bank->~Unk_237f4b0();
            Unk_3047c0(pool, bank);
            return;
        }
    }
    nn::os::UnlockMutex(&Unk_24bca78);
}

static inline void Unk_Drop(Unk_237f4b0* bank) {
    if (bank != nullptr) {
        bank->Unk_FreeObjs();
        Unk_3421d0(bank, true);
    }
}

// Loads a bank.
// NON_MATCHING: the result to return is copied on both ways out of
// Unk_Drop instead of after them.
// 0x71003431d0
u32 Unk_3431d0(Unk_2383b58* self, const Unk_2383b58_Data& item) {
    Unk_237f4b0* bank = nullptr;
    u32 result = Unk_343f80(self, item, &bank, 0, false, false);
    u32 returned;
    switch (result) {
    case 1:
        bank->field_78_0 = 1;
        Unk_34a800(self->Unk_Banks(), Unk_34aa50_Key(item.field_4, item.Unk_Object()),
                   reinterpret_cast<Unk_34aa50_Item*>(bank));
        returned = 1;
        break;
    case 0x45:
        returned = 1;
        break;
    default:
        Unk_Drop(bank);
        returned = result;
        break;
    }
    self->Unk_Notify(item, result);
    return returned;
}

extern void* Unk_24bbbd0;
u32 Unk_3b55a0(void* self, u32 a1, u32 group, u32 id, bool on);

// Prepares what a group's values need, or lets go of it.
// 0x7100343880
u32 Unk_343880(Unk_2383b58* self, Unk_2383b58_Data item) {
    u32 result = 1;
    if (item.field_38_on)
        self->field_d0 = true;
    if (item.field_3c == 1) {
        result = Unk_3b55a0(Unk_24bbbd0, item._30, item.field_34_id, item.field_40_id, item.field_38_on);
        if (item.field_38_on && result == 1) {
            result = self->Unk_LoadPrepared();
            if (result != 1)
                Unk_3b55a0(Unk_24bbbd0, item._30, item.field_34_id, item.field_40_id, false);
        }
    } else {
        for (u32 i = 0; i < item.field_3c; ++i) {
            result = Unk_3b55a0(Unk_24bbbd0, item._30, item.field_34_id, item.field_40_ids[i], item.field_38_on);
            if (result != 1) {
                for (u32 j = 0; j < i; ++j)
                    Unk_3b55a0(Unk_24bbbd0, item._30, item.field_34_id, item.field_40_ids[j], false);
                break;
            }
        }
        if (item.field_38_on && result == 1) {
            result = self->Unk_LoadPrepared();
            if (result != 1) {
                for (u32 i = 0; i < item.field_3c; ++i)
                    Unk_3b55a0(Unk_24bbbd0, item._30, item.field_34_id, item.field_40_ids[i], false);
            }
        }
        Unk_3047c0(Unk_237e820, item.field_40_ids);
    }
    if (item.field_38_on) {
        self->field_d0 = false;
        self->field_c0.RemoveAll();
    }
    self->Unk_Notify(item, result);
    return result;
}

struct Unk_34e250_Reader;
int Unk_305450(void* memory, u32 size, u32 blockSize, u32 attributes, u32 align);
u32 Unk_304910(int poolId);
u32 Unk_3048f0(int poolId);
struct Unk_304840_Item;
Unk_304840_Item* Unk_304840(s32 poolId);
u32 Unk_34e350(Unk_34e250_Reader* self, void* buffer, u32 size, u32* read);

// Reads a bank's data, into a pool of its own if it doesn't have one.
// 0x7100344d50
u32 Unk_344d50(Unk_2383b58* self, u32 size, void*, Unk_237f4b0* bank) {
    if (size == 0)
        return 1;
    if (bank->field_40 == -1) {
        int pool = Unk_305450(nullptr, size, size, 9, 0x10);
        if (pool == -1)
            return 0x34;
        bank->field_40 = pool;
        bank->field_44 = true;
    }
    u32 result = Unk_304910(bank->field_40);
    if (result != 1)
        return result;
    if (Unk_3045b0(bank->field_40) & 8) {
        if (Unk_3048f0(bank->field_40) >= size)
            bank->field_28 = Unk_304840(bank->field_40);
    } else {
        bank->field_28 = Unk_3045e0(bank->field_40, size);
    }
    if (bank->field_28 == nullptr)
        return 0x34;
    bank->field_38 = size;
    u32 read = 0;
    result = Unk_34e350(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), bank->field_28, size, &read);
    if (result == 1 && read != size)
        result = 7;
    return result;
}
