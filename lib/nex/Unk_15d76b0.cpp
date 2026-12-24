// Scope: common
#include <types.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>
struct Unk_15bbc10;
struct Unk_15bbc90;
struct Unk_15bbc90_arg1;
namespace nn { namespace nex { struct CallContext; } }
template <class R, class... Params, class... Args>
inline R Unk_Pass(R (*function)(Params...), Args... args) {
    return function(args...);
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_15d76b0_Local68 {
    u8 field_0;
    u8 _1[0x17];
};
PKMN_OFFSET_ASSERT(Unk_15d76b0_Local68, field_0, 0x0);
struct Unk_15d76b0_Self_8 {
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
    virtual void vf16(void*);
};
struct Unk_15d76b0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15d76b0_S0, field_18, 0x18);
struct Unk_15d76b0_Self {
    u64 _0[0x1];
    Unk_15d76b0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15d76b0_Self, field_8, 0x8);
struct Unk_15d76b0_S1 {
    u64 _0[0x2];
    Unk_15d76b0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d76b0_S1, field_10, 0x10);
void* Unk_15c5e40(void*, u32);
bool Unk_15bbc90_check(const Unk_15bbc90*, const Unk_15bbc90_arg1*);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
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

// 0x71015d76b0
void Unk_15d76b0(void* a0, void* a1, void* a2) {
    Unk_15d76b0_Self* self = static_cast<Unk_15d76b0_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_ScopedCoreLock lock;
    u32 v0 = *p2_;
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_15d76b0_S1, 0x28>()->field_10->field_18, v0);
    if (r0 != nullptr) {
        if (Unk_15bbc90_check(static_cast<const Unk_15bbc90*>(a1), reinterpret_cast<const Unk_15bbc90_arg1*>(Unk_Temporary(true)))) {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 2, *static_cast<Unk_15bbc10*>(a1), true);
        } else {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 3, *static_cast<Unk_15bbc10*>(a1), true);
        }
    }
    self->field_8->vf16(self);
}
