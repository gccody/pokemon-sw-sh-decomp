// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

struct Unk_15b9c70;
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
u64 Unk_15b9c70_get(const Unk_15b9c70*);
void Unk_15b9e10(void*, u64);
void Unk_15b9340(u64);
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

// 0x71015c7e10
void nn::nex::Buffer::Unk_15c7e10(u64 a0) {
    u32 v0;
    u32 v1;
    Unk_27f3770_Data_a0* p0;
    void* p1;
    void* p2;
    void* p3;
    void* p4;
    u32 v2;
    u32 v3;
    Unk_27f3770_Data_a0* p5;
    void* p6;
    void* p7;
    void* p8;
    void* p9;
    if (Unk_GetInstance<void, 0x80>() != nullptr) {
        if (Unk_27f3838 == 0) {
            v0 = 0;
            goto label0;
        }
        v1 = *Unk_6a5230(Unk_27f3830);
        v0 = v1;
        label0:;
        if (v0 != 0) {
            p0 = Unk_27f3770.field_a0;
            p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) > static_cast<u64>(v0)) {
                p2 = reinterpret_cast<Unk_15c7e10_S0*>(static_cast<u64*>(p1)[v0])->field_78;
                p3 = p2;
            } else {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                p3 = nullptr;
            }
        } else {
            p4 = Unk_27f3770.field_80;
            p3 = p4;
        }
        if (Unk_15b9c70_get(static_cast<const Unk_15b9c70*>(p3)) >= a0) {
            label1:;
            if (field_30 & 4) {
                if (Unk_27f3838 != 0) {
                    v2 = *Unk_6a5230(Unk_27f3830);
                    v3 = v2;
                } else {
                    v3 = 0;
                }
                if (v3 != 0) {
                    p5 = Unk_27f3770.field_a0;
                    p6 = p5->field_0;
                    if (static_cast<u64>(static_cast<s64>(p5->field_8 - reinterpret_cast<u64>(p6)) >> 3) > static_cast<u64>(v3)) {
                        p7 = reinterpret_cast<Unk_15c7e10_S1*>(static_cast<u64*>(p6)[v3])->field_78;
                        p8 = p7;
                    } else {
                        Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                        p8 = nullptr;
                    }
                } else {
                    p9 = Unk_27f3770.field_80;
                    p8 = p9;
                }
                Unk_15b9e10(p8, a0);
                return;
            }
            Unk_15b9340(a0);
            return;
        }
    }
    field_30_2 = false;
    goto label1;
}
