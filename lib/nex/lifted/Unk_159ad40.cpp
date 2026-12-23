// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/String.h>

template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_159ad40_Self {
    u64 _0[0x17];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_159ad40_Self, field_b8, 0xb8);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_159afe0_Self {
    u64 _0[0x43];
    u32 field_218;
    u8 _21c[0x1c];
    u32 field_238;
};
PKMN_OFFSET_ASSERT(Unk_159afe0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_159afe0_Self, field_238, 0x238);
void Unk_163e120_call(void*);
u32 Unk_15d8620_call();
void Unk_15d85b0(u16);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
u32 Unk_15bbd30(const Unk_15bbc10*);
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}

// 0x710159ad40
void Unk_159ad40(void* a0, void* a1, u32 a2) {
    Unk_159ad40_Self* self = static_cast<Unk_159ad40_Self*>(a0);
    Unk_163e120_call(Unk_Temporary(nn::nex::String(static_cast<const char*>(a1))));
    self->field_b8 = a2;
    u32 r0 = Unk_15d8620_call();
    Unk_GetInstance<void, 0x18>();
    Unk_15d85b0(static_cast<u16>(r0));
}

// 0x710159afe0
u64 Unk_159afe0(void* a0) {
    Unk_159afe0_Self* self = static_cast<Unk_159afe0_Self*>(a0);
    Unk_15bbc10 l0(0x80680010);
    if (self->field_218 == l0.field_0) {
        return self->field_238;
    }
    u32 r0 = Unk_15bbd30(reinterpret_cast<const Unk_15bbc10*>(&self->field_218));
    return r0;
}
