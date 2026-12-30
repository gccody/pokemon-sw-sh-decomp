// Scope: common
#include <types.h>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_145a0f0_Self_58_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_145a0f0_Self_58_68;
struct Unk_145a0f0_Self_58 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x50];
    Unk_145a0f0_Self_58_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_145a0f0_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_145a0f0_Self_58, field_68, 0x68);
struct Unk_145a0f0_S0 {
    u32 _0[0x1];
    u16 field_4;
    u16 field_6;
    u8 _8[4];
};
PKMN_SIZE_ASSERT(Unk_145a0f0_S0, 0xc);
PKMN_OFFSET_ASSERT(Unk_145a0f0_S0, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_145a0f0_S0, field_4, 0x4);
struct Unk_145a0f0_Self {
    u64 _0[0xb];
    Unk_145a0f0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_145a0f0_Self, field_58, 0x58);
struct Unk_145a0f0_Self_58_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x90];
    void* field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a0f0_Self_58_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_145a0f0_Self_58_68, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_145a0f0_Self_58_68, field_e8, 0xe8);
void Unk_1345e40(u64, u16);
void Unk_145a440(u64);
void Unk_145a5d0(u64);
struct Unk_145b7b0_Self;
void Unk_145a6d0(Unk_145b7b0_Self*);
void Unk_145a820(Unk_145b7b0_Self*);
void Unk_145a970(Unk_145b7b0_Self*);
void Unk_145ab10(u64);
void Unk_145ac90(u64);
void Unk_145ae10(u64);
void Unk_145af90(u64);
void Unk_145b110(u64);
void Unk_145b290(Unk_145b7b0_Self*);

template <u32 N>
struct Unk_Element {
    u8 _0[N];
};
template <u32 N>
inline u64 Unk_Elements(u64 bytes) {
    return reinterpret_cast<Unk_Element<N>*>(bytes) - static_cast<Unk_Element<N>*>(nullptr);
}

// 0x710145a0f0
void Unk_145a0f0(void* a0) {
    Unk_145a0f0_Self* self = static_cast<Unk_145a0f0_Self*>(a0);
    Unk_145a0f0_Self_58* p0 = self->field_58;
    Unk_145a0f0_Self_58_68* p1 = p0->field_68;
    Unk_145a0f0_Self_58_68* p3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_145a0f0_Self_58_68_48*>(&p1->field_48)->vf2();
        Unk_145a0f0_Self_58_68* p2 = p0->field_68;
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    u64 v0 = p3->field_e8;
    u32 v1 = static_cast<u16>(v0);
    if (static_cast<bool>(static_cast<u16>(v0))) {
        u64 v4;
        u64* p5;
        if (v1 != 0) {
            u64 v2 = 0;
            do {
                Unk_1345e40(p0->field_10, static_cast<Unk_145a0f0_S0*>(p1->field_e0)[v2].field_4);
                v2 = v2 + 1;
            } while (static_cast<u64>(v1) != v2);
            Unk_145a0f0_Self_58_68* p4 = p0->field_68;
            u64 v3 = p4->field_e8;
            v4 = v3;
            p5 = &p4->field_e8;
        } else {
            v4 = v0;
            p5 = &p3->field_e8;
        }
        if (v4 != 0) {
            *p5 = v4 - Unk_Elements<0xc>(
                           reinterpret_cast<u64>(
                               static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v4)) + v4)
                           << 2);
        }
        Unk_145a440(reinterpret_cast<u64>(p0));
        Unk_145a5d0(reinterpret_cast<u64>(p0));
        Unk_145a6d0(reinterpret_cast<Unk_145b7b0_Self*>(p0));
        Unk_145a820(reinterpret_cast<Unk_145b7b0_Self*>(p0));
        Unk_145a970(reinterpret_cast<Unk_145b7b0_Self*>(p0));
        Unk_145ab10(reinterpret_cast<u64>(p0));
        Unk_145ac90(reinterpret_cast<u64>(p0));
        Unk_145ae10(reinterpret_cast<u64>(p0));
        Unk_145af90(reinterpret_cast<u64>(p0));
        Unk_145b110(reinterpret_cast<u64>(p0));
        Unk_145b290(reinterpret_cast<Unk_145b7b0_Self*>(p0));
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_145a0f0_Self_58_68_48*>(&p1->field_48)->vf3();
}

// 0x710145a220 (Shield 0x710145a2b0)
bool Unk_145a220(void* object, void* key) {
    const auto* self = static_cast<const Unk_145a0f0_Self*>(object);
    const auto* table = self->field_58->field_68;
    const u32 count = static_cast<u16>(table->field_e8);
    if (count == 0)
        return false;
    const auto* entries = static_cast<const Unk_145a0f0_S0*>(table->field_e0);
    const auto* wanted = static_cast<const Unk_145a0f0_S0*>(key);
    for (u64 i = 0; i < count; ++i) {
        if (wanted->field_6 == entries[i].field_6)
            return true;
    }
    return false;
}
