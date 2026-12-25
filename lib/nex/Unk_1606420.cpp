// Scope: common
#include <types.h>
#include <new>
#include <types.h>
struct Unk_15c42b0;
struct Unk_15ce600;
namespace nn { namespace nex { struct Buffer; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1606420_Arg6 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1606420_Arg6, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg6, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg6, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg6, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg6, field_10, 0x10);
struct Unk_1606420_Arg5_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5(const void*, u64);
};
struct Unk_1606420_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5(const void*, u64);
    virtual u32 vf6(const void**, const u64*, u64);
};
struct nn::nex::Buffer {
    void Unk_15c7dd0(u64, u8);
    ~Buffer();
    u32 _0[0x1];
    u8 field_4[0x4];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
    u8 _30[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_4, 0x4);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
struct Unk_1606420_Arg5 {
    u64 _0[0x1];
    Unk_1606420_Arg5_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1606420_Arg5, field_8, 0x8);
struct Unk_1606420_S0 {
    u64 _0[0x20];
    Unk_1606420_S2* field_100;
    u8 _108[0x40];
};
PKMN_OFFSET_ASSERT(Unk_1606420_S0, field_100, 0x100);
struct Unk_1606420_Arg1_138;
struct Unk_1606420_Arg1 {
    u8 _0[0x42];
    u8 field_42;
    u8 field_43;
    u8 field_44;
    u8 field_45;
    u8 _46[0x2a];
    u16 field_70;
    u8 _72[0x2e];
    u8 field_a0;
    u8 field_a1;
    u8 _a2[0x96];
    Unk_1606420_Arg1_138* field_138;
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1, field_43, 0x43);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1, field_45, 0x45);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1, field_140, 0x140);
struct Unk_1606420_Arg1_138 {
    u64 _0[0x2];
    u8* field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1_138, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1_138, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1606420_Arg1_138, field_28, 0x28);
struct Unk_1606420_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1606420_S1, field_10, 0x10);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
u32 Unk_1618500(void*);
u16 Unk_1618110(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
u32* Unk_6a5230(void*);
u64 Unk_15c42b0_get(const Unk_15c42b0*);
void* Unk_15ce600_get(const Unk_15ce600*);
void Unk_15c3ee0(nn::nex::Buffer*, void*, u64, u64);
void Unk_15b8dc0(const char*, u32, u32, u32);
struct Unk_2452ee8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452ee8() : field_8(0) {}
    u64 field_8;
    u8 field_10[0xa];
    bool Unk_Append(const void* data, u64 size) {
        u64 pos = field_8;
        u64 end = pos + size > pos ? pos + size : pos;
        if (end > 0xa) {
            Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/LiteBuffer.h", 0x4e, 0xe0000019, 0);
            return false;
        }
        field_8 = end;
        memcpy(field_10 + pos, data, size);
        return true;
    }
};
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern u8 Unk_27f3b38;
// The calling context's instance of a pseudo-global variable
template <class T>
inline T* Unk_PseudoGlobal(void* variable) {
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            return *reinterpret_cast<T**>(static_cast<u8*>(variable) + 0x10) + index;
        }
    }
    return reinterpret_cast<T*>(static_cast<u8*>(variable) + 0x18);
}

inline u32 Unk_Sum(u32 index, const void* data, u64 size, Unk_1606420_Arg1* packet) {
    Unk_1606420_S2* p = Unk_PseudoGlobal<Unk_1606420_S0>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + index)->field_100;
    if (p == nullptr) {
        return 0x9999;
    }
    Unk_1606420_Arg1_138* rest = packet->field_138;
    if (rest != nullptr) {
        if (size == 0 && rest->field_18 == 0) {
            return 0x12345678;
        }
        const void* datas[2]; u64 sizes[2]; datas[0] = data; sizes[0] = size; datas[1] = rest->field_10 + rest->field_28; sizes[1] = rest->field_18; 
        return p->vf6(datas, sizes, 2);
    }
    if (size == 0) {
        return 0x12345678;
    }
    return p->vf5(data, size);
}

inline u32 Unk_Sum(u32 index, const void* data, u64 size) {
    Unk_1606420_S2* p = Unk_PseudoGlobal<Unk_1606420_S0>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + index)->field_100;
    if (p == nullptr) {
        return 0x9999;
    }
    if (size == 0) {
        return 0x12345678;
    }
    return p->vf5(data, size);
}

inline void Unk_Write(u8* data, u32 v0, u16 v1) {
    memcpy(data, &v0, 4);
    memcpy(data + 4, &v1, 2);
}

// 0x7101606420
void Unk_1606420(void* a0, u64 a1, u32 a2, u64 a3, u32 a4, u64 a5, void* a6) {
    Unk_1606420_Arg6* p6_ = static_cast<Unk_1606420_Arg6*>(a6);
    Unk_1606420_Arg1* p1_ = reinterpret_cast<Unk_1606420_Arg1*>(a1);
    p6_->field_10 = 4;
    u32 result = 0;
    switch (a2) {
    case 1:
        if (a5 != 0) {
            u8 data[8];
            Unk_Write(data, Unk_1618500(p1_->field_140), Unk_1618110(p1_->field_140));
            result = reinterpret_cast<Unk_1606420_Arg5*>(a5)->field_8->vf5(data, 6);
        }
        break;
    case 2:
        result = Unk_Sum(a4, nullptr, 0, p1_);
        break;
    case 3: {
        u16 v0 = p1_->field_70;
        u8 v1 = p1_->field_a0;
        u64 size = Unk_15c42b0_get(reinterpret_cast<const Unk_15c42b0*>(a3)) + 3;
        nn::nex::Buffer buffer;
        new (&buffer) Unk_244dc08;
        __atomic_store_n(&buffer.field_8, 1, __ATOMIC_RELEASE);
        buffer.field_c = false;
        new (&buffer) Unk_244f8e8;
        buffer.Unk_15c7dd0(size, 0);
        void* r2 = Unk_15ce600_get(reinterpret_cast<const Unk_15ce600*>(a3));
        Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(&buffer), r2, Unk_15c42b0_get(reinterpret_cast<const Unk_15c42b0*>(a3)), static_cast<u64>(-1));
        Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(&buffer), &v0, 2, static_cast<u64>(-1));
        Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(&buffer), &v1, 1, static_cast<u64>(-1));
        result = Unk_Sum(a4, reinterpret_cast<u8*>(buffer.field_10) + buffer.field_28, buffer.field_18, p1_);
        break;
    }
    case 6: {
        u16 v0 = p1_->field_70;
        u8 v1 = p1_->field_a1;
        u8 v2 = p1_->field_42 << 4 | (p1_->field_43 & 0xf);
        u8 v3 = p1_->field_44 << 4 | (p1_->field_45 & 0xf);
        u32 v4 = 0;
        if (p1_->field_138 != nullptr) {
            v4 = p1_->field_138->field_18;
        }
        Unk_2452ee8 buffer;
        buffer.Unk_Append(&v0, 2);
        buffer.Unk_Append(&v1, 1);
        buffer.Unk_Append(&v2, 1);
        buffer.Unk_Append(&v3, 1);
        buffer.Unk_Append(&v4, 4);
        result = Unk_Sum(a4, buffer.field_10, buffer.field_8);
        break;
    }
    }
    p6_->field_0 = result;
    p6_->field_1 = result >> 8;
    p6_->field_2 = result >> 0x10;
    p6_->field_3 = result >> 0x18;
}
