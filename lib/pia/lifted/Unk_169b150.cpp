// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655190;
struct Unk_165c600;
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
namespace pead { struct Heap; }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <typename T>
inline bool Unk_IsBefore(const T* clock, const u64& time) {
    return time > clock->field_30;
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
namespace pead { struct Heap; }
void* operator new(decltype(sizeof(0)), pead::Heap* heap);
// n of T, whose size is Size, in memory from the heap (null: there wasn't any)
template <typename T, u32 Size, typename N>
inline T* Unk_NewArray(pead::Heap* heap, N n) {
    Unk_Stride<Size>* p = static_cast<Unk_Stride<Size>*>(operator new(sizeof(Unk_Stride<Size>) * n, heap));
    if (p == nullptr) {
        return nullptr;
    }
    for (u32 i = 0; i < n; ++i) {
        new (&p[i]) T();
    }
    return reinterpret_cast<T*>(p);
}
struct Unk_169b150_Self_70 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0xf];
    u32 field_48;
    u8 _4c[0x2c];
    u8 field_78;
    u8 _79[0x7];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_169b150_Self_70, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_169b150_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_169b150_Self_70, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_169b150_Self_70, field_80, 0x80);
struct Unk_169b150_Self_68;
struct Unk_169b150_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    s32 field_60;
    u8 _64[0x4];
    Unk_169b150_Self_68* field_68;
    Unk_169b150_Self_70* field_70;
    u8 _78[0x1];
    bool field_79;
};
PKMN_OFFSET_ASSERT(Unk_169b150_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_169b150_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_169b150_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_169b150_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_169b150_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_169b150_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_169b150_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_169b150_Self, field_79, 0x79);
struct Unk_169b150_Self_68 {
    u32 field_0;
    u8 _4[0x24];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_169b150_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_169b150_Self_68, field_28, 0x28);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16a8490_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    void* field_58;
    u64 field_60;
    s32 field_68;
    u8 _6c[0x21];
    u8 field_8d;
    bool field_8e;
};
PKMN_OFFSET_ASSERT(Unk_16a8490_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a8490_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a8490_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a8490_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a8490_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16a8490_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a8490_Self, field_8d, 0x8d);
PKMN_OFFSET_ASSERT(Unk_16a8490_Self, field_8e, 0x8e);
struct Unk_27fb2d8_Data_0 {
    u32 _0[0x2d];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b4, 0xb4);
struct Unk_16a8780_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u64 field_60;
    u8 _68[0x4];
    u8 field_6c;
    u8 field_6d;
    u8 field_6e;
    u8 field_6f;
    u8 field_70;
    u8 field_71;
    u8 field_72;
    u8 field_73;
    u8 field_74;
    u8 field_75;
    u8 field_76;
    u8 field_77;
    u8 field_78;
    u8 field_79;
    u8 field_7a;
    u8 field_7b;
    u8 field_7c;
    u8 field_7d;
    u8 field_7e;
    u8 field_7f;
    u8 field_80;
    u8 field_81;
    u8 field_82;
    u8 field_83;
    u8 field_84;
    u8 field_85;
    u8 field_86;
    u8 field_87;
    u8 field_88;
    u8 field_89;
    u8 field_8a;
    u8 field_8b;
    bool field_8c;
};
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_6d, 0x6d);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_6f, 0x6f);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_71, 0x71);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_73, 0x73);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_76, 0x76);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_77, 0x77);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_7b, 0x7b);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_7d, 0x7d);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_7e, 0x7e);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_7f, 0x7f);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_87, 0x87);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_89, 0x89);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_8a, 0x8a);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_8b, 0x8b);
PKMN_OFFSET_ASSERT(Unk_16a8780_Self, field_8c, 0x8c);
struct Unk_16b04f0_Self_158;
struct Unk_2460ce8 {
    nn::pia::Unk_165e060 vf2(u32);
    u64 _0[0x26];
    u32 field_130;
    u8 _134[0x24];
    Unk_16b04f0_Self_158* field_158;
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2460ce8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2460ce8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2460ce8, field_160, 0x160);
struct Unk_16b04f0_Self_158;
struct nn::pia::transport::StationLocation {
    StationLocation();
};
struct Unk_1655080;
void Unk_1655290(Unk_1655080*);
void Unk_165c600_call(Unk_165c600*);
bool Unk_169b300(void*);
u64* Unk_165c6b0();
void Unk_169b510(void*);
void Unk_169b890(void*);
extern u64* Unk_27fc2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
void Unk_1655190_update(Unk_1655190*);
void Unk_16a6900_call(void*, u32);
void Unk_16a8570(void*);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
void Unk_16a8670(void*);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
extern "C" void* memset(void*, int, unsigned long);

// 0x710169b150
u64 Unk_169b150(void* a0) {
    Unk_169b150_Self* self = static_cast<Unk_169b150_Self*>(a0);
    Unk_169b150_Self_68* p0 = self->field_68;
    if (p0 != nullptr && p0->field_28 != 0) {
        if (p0->field_0 - 2 >= 3) {
            Unk_1655290(reinterpret_cast<Unk_1655080*>(p0));
        }
        Unk_169b150_Self_70* p1 = self->field_70;
        self->field_68 = nullptr;
        if (p1 == nullptr) {
            return 1;
        }
        if (p1->field_48 != 4) {
            return 1;
        }
        p1->field_48 = 6;
        return 1;
    }
    if (self->field_70->field_78 == 0) {
        u64 l0;
        l0 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
        u64 v0 = l0;
        u8 v1 = static_cast<u32>(v0 / 254 & 0x7ffffff) * 0xfe;
        Unk_Get(self->field_70)->field_78 = v0 - v1 + 2;
        u32 v2 = static_cast<u32>(v0);
    }
    bool r0 = self->vf8();
    if (!r0 && Unk_169b300(self)) {
        Unk_169b150_Self_70* p2 = self->field_70;
        if (p2->field_38 >= 0x20) {
            u64 v3 = *Unk_27fc2d8;
            p2->field_80 = v3;
        }
        self->field_79 = false;
        Unk_27fa890_Data_0* p3 = Unk_27fa890;
        s32 v4 = self->field_60;
        u64* r1 = Unk_165c6b0();
        u64 v5 = p3->field_30;
        u64 v6 = *r1;
        self->field_58 = v5 + v6 * v4;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_169b510)), "ConnectStationJob::WaitRequestAck");
        return 5;
    }
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_169b890)), "ConnectStationJob::ConnectionFailed");
    return 0;
}

// 0x71016a8490
bool Unk_16a8490(void* a0, void* a1, bool a2) {
    Unk_16a8490_Self* self = static_cast<Unk_16a8490_Self*>(a0);
    if (self->field_8d != 0) {
        return false;
    }
    bool v0 = a2;
    if (a1 != nullptr) {
        self->field_58 = a1;
        Unk_1655190_update(static_cast<Unk_1655190*>(a1));
    }
    Unk_27fa890_Data_0* p0 = Unk_27fa890;
    s32 v1 = self->field_68;
    u64 v2 = *Unk_165c6b0();
    u64 v3 = p0->field_30;
    self->field_8e = v0;
    self->field_60 = v3 + v2 * v1;
    self->field_8d = 1;
    Unk_27fb2d8_Data_0* p1 = Unk_27fb2d8;
    u32 v5;
    if (a2) {
        u32 v4 = p1->field_b4;
        v5 = v4;
    } else {
        v5 = 2;
    }
    Unk_16a6900_call(p1, static_cast<u64>(v5));
    self->vf2(1);
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a8570)), "DestroyMeshJob::SendDestroyMesh");
    return true;
}

// 0x71016a8780
u64 Unk_16a8780(void* a0) {
    Unk_16a8780_Self* self = static_cast<Unk_16a8780_Self*>(a0);
    if ((self->field_6c != 0 || self->field_6d != 0 || self->field_6e != 0 || self->field_6f != 0 || self->field_70 != 0 || self->field_71 != 0 || self->field_72 != 0 || self->field_73 != 0 || self->field_74 != 0 || self->field_75 != 0 || self->field_76 != 0 || self->field_77 != 0 || self->field_78 != 0 || self->field_79 != 0 || self->field_7a != 0 || self->field_7b != 0 || self->field_7c != 0 || self->field_7d != 0 || self->field_7e != 0 || self->field_7f != 0 || self->field_80 != 0 || self->field_81 != 0 || self->field_82 != 0 || self->field_83 != 0 || self->field_84 != 0 || self->field_85 != 0 || self->field_86 != 0 || self->field_87 != 0 || self->field_88 != 0 || self->field_89 != 0 || self->field_8a != 0 || self->field_8b != 0) && Unk_IsBefore(Unk_27fa890, self->field_60)) {
        return 5;
    }
    self->field_8c = false;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a8670)), "DestroyMeshJob::CleanupMesh");
    return 0;
}

// 0x71016b04f0
nn::pia::Unk_165e060 Unk_16b04f0(void* a0, u32 a1) {
    nn::pia::Unk_165e060 l0 = static_cast<Unk_2460ce8*>(a0)->Unk_2460ce8::vf2(a1);
    if (l0.m_Value != 0) {
        return l0;
    }
    u32 v0 = static_cast<Unk_2460ce8*>(a0)->field_130;
    nn::pia::transport::StationLocation* r0 = Unk_NewArray<nn::pia::transport::StationLocation, 0x80>(static_cast<pead::Heap*>(Unk_1652bd0()), v0);
    void* p0 = static_cast<Unk_2460ce8*>(a0)->field_160;
    static_cast<Unk_2460ce8*>(a0)->field_158 = reinterpret_cast<Unk_16b04f0_Self_158*>(r0);
    memset(p0, 0, 0x100);
    return nn::pia::Unk_165e060Value<0>();
}
