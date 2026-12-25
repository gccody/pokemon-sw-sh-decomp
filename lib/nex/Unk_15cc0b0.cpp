// Scope: common
#include <types.h>
#include <atomic>
#include <new>
#include <list>
#include <nn/nex/MemAllocator.h>
struct Unk_15c8db0_arg1;
void Unk_15c8db0_call(void*, const Unk_15c8db0_arg1*);
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_15cc0b0_Self {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Self, field_8, 0x8);
struct Unk_15cc0b0_Arg1_20_18 {
    u64 _0[0x1];
    Unk_15cc0b0_Self* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Arg1_20_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Arg1_20_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Arg1_20_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Arg1_20_18, field_20, 0x20);
struct Unk_15cc0b0_Arg1_20 {
    Unk_15cc0b0_Arg1_20* field_0;
    Unk_15cc0b0_Arg1_20* field_8;
    u64 field_10;
    Unk_15cc0b0_Arg1_20_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Arg1_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Arg1_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Arg1_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Arg1_20, field_18, 0x18);
struct Unk_15cc0b0_Call {
    void (*field_0)(void*, const Unk_15c8db0_arg1*);
    void* field_8;
};
struct Unk_15cc0b0_Arg1 {
    u64 _0[0x4];
    std::list<Unk_15cc0b0_Call, nn::nex::MemAllocator<Unk_15cc0b0_Call>> field_20;
};
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Arg1, field_20, 0x20);
struct Unk_24507c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_24507c8();
};
void Unk_15d2eb0(void*, void*);
inline Unk_24507c8::Unk_24507c8() {

}


// 0x71015cc0b0
void Unk_15cc0b0(void* a0, void* a1, u64 a2) {
    Unk_15cc0b0_Self* self = static_cast<Unk_15cc0b0_Self*>(a0);
    Unk_15cc0b0_Arg1* p1_ = static_cast<Unk_15cc0b0_Arg1*>(a1);
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(self->field_8), 1);
    Unk_15cc0b0_Arg1_20_18* r0 = static_cast<Unk_15cc0b0_Arg1_20_18*>(Unk_15b6dc0(0x28));
    if (r0 != nullptr) {
        new (r0) Unk_24507c8();
        r0->field_8 = self;
        r0->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15d2eb0));
        r0->field_18 = 0;
        r0->field_20 = a2;
    }
    p1_->field_20.push_back({&Unk_15c8db0_call, r0});
}
