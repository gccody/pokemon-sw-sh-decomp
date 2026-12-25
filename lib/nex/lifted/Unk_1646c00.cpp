// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>
#include <nn/nex/MemAllocator.h>

struct Unk_1646c00_Self_e0;
struct Unk_24558a8_0 {
    virtual ~Unk_24558a8_0() {}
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
    virtual bool vf17(void*, u64);
    u8 _8[0x98];
};
struct Unk_24558a8_a0 {
    virtual ~Unk_24558a8_a0() {}
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17(void*, u64);
};
struct Unk_24558a8 : Unk_24558a8_0, Unk_24558a8_a0 {
    virtual bool vf17(void*, u64);
    ~Unk_24558a8();
    u32 field_a8;
    u8 _ac[0x2c];
    u32 field_d8;
    u8 _dc[0x4];
    Unk_1646c00_Self_e0* field_e0;
    u8 field_e8[0x9c];
    u32 field_184;
    u64 field_188;
    void* field_190;
    u8 _198[0x8];
    u8 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_24558a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_1a0, 0x1a0);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_1646c00_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(void*, u64);
};
struct Unk_1646c00_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1646c00_S0, field_18, 0x18);
struct Unk_1646c00_S1 {
    u64 _0[0x2];
    Unk_1646c00_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1646c00_S1, field_10, 0x10);
u64 Unk_15c5e40(void*, u32);
void Unk_15c90e0(void*);
void Unk_1646810(void*, void*);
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

// 0x7101646c00
bool Unk_24558a8::vf17(void* a0, u64 a1) {
    if (Unk_15c5e40(Unk_GetInstance<Unk_1646c00_S1, 0x28>()->field_10->field_18, field_a8) != 0) {
        if (field_184 - 1 <= 0x12a) {
            if (field_d8 != 2) {
                return field_e0->vf5(a0, a1);
            }
        } else {
            u64 v0 = field_188;
            void* p0 = field_190;
            if (reinterpret_cast<u64>(static_cast<u8*>(p0) + a1) - v0 >= 0x2801) {
                field_1a0 = 1;
                Unk_15c90e0(field_e8);
                return true;
            }
            reinterpret_cast<std::vector<u8, nn::nex::MemAllocator<u8>>*>(&field_188)->insert(reinterpret_cast<std::vector<u8, nn::nex::MemAllocator<u8>>*>(&field_188)->end(), static_cast<const u8*>(a0), static_cast<const u8*>(a0) + a1);
        }
        return true;
    }
    Unk_15bbc10 l0(0x80010004);
    Unk_1646810(this, &l0);
    return false;
}
