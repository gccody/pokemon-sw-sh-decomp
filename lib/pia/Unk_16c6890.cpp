// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_16d64e0;
struct Unk_16c6890_Self_50;
struct Unk_16c6890_Self_78;
struct Unk_16c6890_Self_88;
struct Unk_16c6890_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x44];
    Unk_16c6890_Self_50* field_50;
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u8 _68[0x10];
    Unk_16c6890_Self_78* field_78;
    Unk_16c6890_Self_78* field_80;
    Unk_16c6890_Self_88* field_88;
    void* field_90;
    u8 _98[0x18];
    u8 field_b0;
    u8 _b1[0xd7];
    u8 field_188;
};
PKMN_OFFSET_ASSERT(Unk_16c6890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c6890_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16c6890_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16c6890_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16c6890_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16c6890_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16c6890_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16c6890_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16c6890_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16c6890_Self, field_188, 0x188);
struct Unk_16c6890_Self_78_20;
struct Unk_16c6890_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
    u8 _8[0x18];
    Unk_16c6890_Self_78_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_16c6890_Self_78, field_20, 0x20);
struct Unk_16c6890_Self_78_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_16c6890_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_16c6890_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16c6890_S0, field_10, 0x10);
struct Unk_16c6890_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16c6890_S1, field_10, 0x10);
struct Unk_16c6890_S2 {
    u64 _0[0x2];
    Unk_16c6890_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16c6890_S2, field_10, 0x10);
struct Unk_16c6890_Self_88 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16c6890_Self_88, field_28, 0x28);
void Unk_15b4c30(void*);
void Unk_15b4ae0(void*);
void Unk_16d64e0_set(Unk_16d64e0*, u64);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u32 Unk_27f3740;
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
                Unk_15b8dc0("D:\\home\\ead-p2p\\Env\\Lib\\NintendoSDK\\NintendoSDK-NEX\\NintendoSDK-NEX-for_NX-4_6_2-S730-20190205-ja\\NintendoSDK-NEX\\Include\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}

// 0x71016c6890
nn::pia::Unk_165e060 Unk_16c6890(void* a0) {
    Unk_16c6890_Self* self = static_cast<Unk_16c6890_Self*>(a0);
    Unk_16c6890_Self_50* p0 = self->field_50;
    if (p0 != nullptr && self->field_8 != 0 && (Unk_27f3740 & -2) == 2) {
        self->field_58 = 0;
        if (self->field_78 != nullptr && self->field_60 != 0) {
            Unk_16c6890_S0* p1 = Unk_GetInstance<Unk_16c6890_S0, 0x70>();
            if (p1 != nullptr && p1->field_10 != 0) {
                if (Unk_GetInstance<Unk_16c6890_S2, 0x70>()->field_10->field_10 != 0) {
                    if (self->field_80 == nullptr) {
                        Unk_16c6890_Self_78* p2 = self->field_78;
                        if (p2 != nullptr) {
                            Unk_15b4c30(p2);
                        }
                        self->field_80 = p2;
                        Unk_15b4ae0(p2);
                        Unk_16c6890_Self_78* p3 = self->field_80;
                        Unk_16c6890_Self_88* p4 = self->field_88;
                        p3->field_20 = reinterpret_cast<Unk_16c6890_Self_78_20*>(&p4->field_28);
                        reinterpret_cast<Unk_16c6890_Self_78_20*>(&p4->field_28)->vf2(p3);
                        Unk_16c6890_Self_78* p5 = self->field_80;
                        p5->vf3(p0->vf2());
                    }
                    void* p6 = self->field_90;
                    if (p6 != nullptr) {
                        Unk_16d64e0_set(static_cast<Unk_16d64e0*>(p6), reinterpret_cast<u64>(self));
                        self->field_188 = 1;
                        self->field_b0 = 1;
                        return nn::pia::Unk_165e060Value<0>();
                    }
                }
            }
        }
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
