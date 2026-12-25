// Scope: common
// The constructor of a protocol's server side (vtable 0x7102454818), like the
// one of 0x7102454a30 (lib/nex/Unk_1637280.cpp): it registers its protocol ID.
#include <types.h>
#include <new>
#include <nn/nex/String.h>

struct Unk_1647560_t;
namespace nn {
namespace nex {
struct ClientProtocol;
}
}  // namespace nn

template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

struct Unk_244fd40 {
    explicit Unk_244fd40(void* name);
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

    u8 _8[0x40];
};

// The fields that the classes of this kind have after Unk_244fd40's.
struct Unk_2454818_Fields : Unk_244fd40 {
    Unk_2454818_Fields()
        : Unk_244fd40(Unk_Temporary(nn::nex::String("<unknown>"))) {
        field_48 = 0;
        field_68 = 0;
        field_60 = 1;
        field_70 = false;
        field_78 = 0;
        field_80 = 0;
        field_50 = 0;
        field_58 = 0;
        field_88 = 0;
    }
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void* vf22();
    virtual void vf23();

    u16 field_48;  // the protocol's ID
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u64 field_68;
    bool field_70;
    u64 field_78;
    u32 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2454818_Fields, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2454818_Fields, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2454818_Fields, field_88, 0x88);

struct Unk_2454818 : Unk_2454818_Fields {
    explicit Unk_2454818(u16 id);
    void vf0() override;
};

struct Unk_16346a0_Registry {
    u8 _0[0x10];
    Unk_1647560_t* field_10;
};
struct Unk_16346a0_Instance {
    u8 _0[0x10];
    Unk_16346a0_Registry* field_10;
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

// 0x71016346a0
Unk_2454818::Unk_2454818(u16 id) {
    if (id == 0) {
        return;
    }
    field_48 = id;
    Unk_1647560(Unk_GetInstance<Unk_16346a0_Instance, 0x70>()->field_10->field_10, field_48,
                static_cast<nn::nex::ClientProtocol*>(vf22()));
}
