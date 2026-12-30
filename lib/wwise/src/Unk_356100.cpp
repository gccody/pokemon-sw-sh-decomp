// Scope: common
// What a node of the class with two sets of children (Unk_237ff98.h) reads
// from a sound bank. Placeholder names.
#include "Unk_237ff98.h"
#include "Unk_BankRead.h"

Unk_2382098* Unk_3351b0(void* self, u32 id, u32 type);
u32 Unk_355190(void* self, u32 id, u32 a2, u32 a3, u32 a4, u32 a5, f32 a6);
void Unk_349be0_update(u64 self, u32 id, u32 a2, u32 kind);

extern u64 Unk_24bbbe0;
extern u32 Unk_2382e68;  // samples in a second
extern u16 Unk_2382e78;  // samples in a buffer

// 0x7100356100: 1, or what went wrong. Without a parent it is one of the nodes
// at the top, which are in a list of their own.
u32 Unk_237ff98::Unk_356100(u8* data, u32 size) {
    u32 kind = vf17();
    if (kind != 0 && kind != 10) {
        Unk_349be0_update(Unk_24bbbe0, field_10, 0, kind);
        return 0x5a;
    }
    data += sizeof(u32);  // its ID
    u32 result = 1;
    bool top = false;
    u32 parentId = Unk_ReadBank<u32>(data);
    if (parentId != 0) {
        Unk_2382098* parent = Unk_3351b0(Unk_24bbbb8, parentId, 1);
        if (parent != nullptr) {
            vf2();
            result = parent->vf10(this);
            parent->vf3();
        } else {
            result = 2;
        }
    } else {
        field_160 = Unk_ReadBank<u32>(data);
        top = true;
    }
    if (result == 1) {
        result = vf64(data, size);
        if (result == 1) {
            s32 time = Unk_ReadBank<s32>(data);
            u32 samples = static_cast<s64>(time) * Unk_2382e68 / 1000;
            field_c8.field_0 = Unk_2382e78 < samples ? samples : 0;
            field_d0 = Unk_ReadBank<f32>(data);
            u32 count = Unk_ReadBank<u32>(data);
            for (u32 i = 0; i < count; ++i) {
                u32 id = Unk_ReadBank<u32>(data);
                f32 volume = Unk_ReadBank<f32>(data);
                u32 fadeOut = Unk_ReadBank<u32>(data);
                u32 fadeIn = Unk_ReadBank<u32>(data);
                u32 curve = Unk_ReadBank<u8>(data);
                u32 prop = Unk_ReadBank<u8>(data);
                result = Unk_355190(this, id, fadeOut, fadeIn, curve, prop, volume);
                if (result != 1)
                    break;
            }
            if (result == 1)
                result = vf65(data, size, false);
        }
    }
    bool on = Unk_ReadBank<u8>(data) & 1;
    field_9c_13 = on;
    if (result != 1)
        return result;
    u16 count = Unk_ReadBank<u16>(data);
    for (u32 i = 0; i < count; ++i) {
        u32 id = Unk_ReadBank<u32>(data);
        u8 a = Unk_ReadBank<u8>(data);
        u8 b = Unk_ReadBank<u8>(data);
        u32 c = Unk_ReadBankVar(data);
        u32 d = Unk_ReadBank<u32>(data);
        u8 e = Unk_ReadBank<u8>(data);
        u32 points = Unk_ReadBank<u16>(data);
        result = vf59(id, a, b, c, d, e, data, points, true);
        if (result != 1)
            return result;
        Unk_SkipBank(data, size, points * 12);
    }
    result = static_cast<Unk_NodeB*>(this)->b_vf14(data, size);
    if (result != 1)
        return result;
    if (top) {
        nn::os::LockMutex(&Unk_24bbc90);
        if (Unk_24bcaa8.Exists(this) == nullptr) {
            Unk_237ff98** added = Unk_24bcaa8.AddLastGrow();
            if (added != nullptr)
                *added = this;
            else
                result = 0x34;
        }
        nn::os::UnlockMutex(&Unk_24bbc90);
    } else {
        field_160 = static_cast<Unk_237ff98*>(field_80)->field_160;
    }
    return result;
}
