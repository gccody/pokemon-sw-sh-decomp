// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_15c7580_Self_10;
struct Unk_244f8c0 {
    virtual void vf0();
    virtual void vf1();
    ~Unk_244f8c0();
    Unk_244f8c0() {}
    u8 _8[0x8];
    Unk_15c7580_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_10, 0x10);
struct Unk_15c7580_Self_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15c7580_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15c7580_Self_10, field_c, 0xc);
struct Unk_15c7660_Self_10;
struct Unk_15c7660_Self {
    u64 _0[0x2];
    Unk_15c7660_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15c7660_Self, field_10, 0x10);
struct Unk_15c7660_Self_10 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15c7660_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15c7660_Self_10, field_c, 0xc);
struct nn::nex::Buffer {
    void Unk_15c7e10(u64);
    u64 _0[0x6];
    union { u8 field_30; struct { u8 : 2, field_30_2 : 1, : 5; }; };
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
struct Unk_15c7e10_S0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_15c7e10_S0, field_78, 0x78);
struct Unk_27f3770_Data_a0;
struct Unk_27f3770_Data {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x18];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_15c7e10_S1 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_15c7e10_S1, field_78, 0x78);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
void Unk_15b6e10(void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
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

// 0x71015c7580
Unk_244f8c0::~Unk_244f8c0() {
    new (this) Unk_244f8c0;
    Unk_15c7580_Self_10* p0 = field_10;
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
    if (v0 != 0 || p0->field_c != 0) {
        field_10 = nullptr;
        return;
    }
    p0->field_c = 1;
    p0->vf1();
    field_10 = nullptr;
}

// 0x71015c7660
void Unk_15c7660(void* a0) {
    Unk_15c7660_Self* self = static_cast<Unk_15c7660_Self*>(a0);
    new (self) Unk_244f8c0;
    Unk_15c7660_Self_10* p0 = self->field_10;
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
    if (v0 == 0 && p0->field_c == 0) {
        p0->field_c = 1;
        p0->vf1();
    }
    self->field_10 = nullptr;
    Unk_15b6e10(self);
}
