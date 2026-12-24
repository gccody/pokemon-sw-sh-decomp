// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/String.h>
#include <types.h>
struct Unk_1647560_t;
namespace nn { namespace nex { struct ClientProtocol; } }
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_244fd40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void* vf22();
    Unk_244fd40(void*);
    u8 _8[0x40];
    u16 field_48;
    u8 _4a[0x6];
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_244fd40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_88, 0x88);
struct Unk_1637280_S0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1637280_S0, field_10, 0x10);
struct Unk_1637280_S1 {
    u64 _0[0x2];
    Unk_1637280_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1637280_S1, field_10, 0x10);
struct Unk_2454a30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    Unk_2454a30() {}
};
void Unk_1647560(Unk_1647560_t*, u16, nn::nex::ClientProtocol*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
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

// 0x7101637280
void Unk_1637280(void* a0, u16 a1) {
    u32 v0 = a1;
    new (a0) Unk_244fd40(Unk_Temporary(nn::nex::String("<unknown>")));
    static_cast<Unk_244fd40*>(a0)->field_48 = 0;
    static_cast<Unk_244fd40*>(a0)->field_68 = 0;
    static_cast<Unk_244fd40*>(a0)->field_60 = 1;
    static_cast<Unk_244fd40*>(a0)->field_70 = false;
    static_cast<Unk_244fd40*>(a0)->field_78 = 0;
    static_cast<Unk_244fd40*>(a0)->field_80 = 0;
    static_cast<Unk_244fd40*>(a0)->field_50 = 0;
    static_cast<Unk_244fd40*>(a0)->field_58 = 0;
    static_cast<Unk_244fd40*>(a0)->field_88 = 0;
    new (a0) Unk_2454a30;
    if (v0 == 0) {
        return;
    }
    static_cast<Unk_244fd40*>(a0)->field_48 = a1;
    void* p0 = Unk_GetInstance<Unk_1637280_S1, 0x70>()->field_10->field_10;
    u16 v1 = static_cast<Unk_244fd40*>(a0)->field_48;
    Unk_1647560(static_cast<Unk_1647560_t*>(p0), v1, static_cast<nn::nex::ClientProtocol*>(static_cast<Unk_244fd40*>(a0)->vf22()));
}
