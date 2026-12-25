// Scope: common
#include <types.h>
#include <new>
#include <types.h>
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1607a90_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*, u32, void*);
};
struct Unk_1607a90_Arg2 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1607a90_Arg2, field_10, 0x10);
struct Unk_1607a90_S0 {
    u64 _0[0x20];
    Unk_1607a90_S2* field_100;
    u8 _108[0x40];
};
PKMN_OFFSET_ASSERT(Unk_1607a90_S0, field_100, 0x100);
struct Unk_1607a90_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1607a90_S1, field_10, 0x10);
struct Unk_1607a90_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1607a90_Self, field_140, 0x140);
u32* Unk_6a5230(void*);
u32 Unk_1618500(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
u32 Unk_1618110(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern "C" void* memset(void*, int, unsigned long);
struct Unk_2452fe8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452fe8() : field_8(0) {}
    u64 field_8;
    u8 field_10[6];
    bool Unk_Append(const void* data, u64 size) {
        u64 pos = field_8;
        u64 end = pos + size > pos ? pos + size : pos;
        if (end > 6) {
            Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/LiteBuffer.h", 0x4e, 0xe0000019, 0);
            return false;
        }
        field_8 = end;
        memcpy(field_10 + pos, data, size);
        return true;
    }
    void Unk_U32(u32 v) { u8 b[8]; b[0] = v; b[1] = v >> 8; b[2] = v >> 16; b[3] = v >> 24; Unk_Append(b, 4); }
    void Unk_U16(u16 v) { u8 b[8]; b[0] = v; b[1] = v >> 8; Unk_Append(b, 2); }
};
struct Unk_2452fa8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452fa8() : field_8(0), field_28(false) {}
    u64 field_8;
    Unk_2452fe8 field_10;
    bool field_28;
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
// 0x7101607a90
void Unk_1607a90(void* a0, u32 a1, void* a2) {
    Unk_1607a90_Self* self = static_cast<Unk_1607a90_Self*>(a0);
    Unk_1607a90_Arg2* p2_ = static_cast<Unk_1607a90_Arg2*>(a2);
    Unk_1607a90_S0* p0 = Unk_PseudoGlobal<Unk_1607a90_S0>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + a1);
    Unk_1607a90_S2* p1 = p0->field_100;
    if (p1 != nullptr) {
        
        Unk_2452fa8 l0;
        l0.field_10.Unk_U32(Unk_1618500(self->field_140)); l0.field_10.Unk_U16(Unk_1618110(self->field_140));
        const void* data = l0.field_10.field_10; u64 size = l0.field_10.field_8;
        p1->vf3(&data, &size, 1, p2_);
        p2_->field_10 = 0x10;
        return;
    }
    memset(p2_, 0xef, 0x10);
}
