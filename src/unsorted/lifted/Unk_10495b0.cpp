// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
template <typename> struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_23a3db8 {
    void Unk_6c31e0(const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_10495b0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba170_Data_0_58;
struct Unk_10495b0_Self_50;
struct Unk_24ba170_Data_0 {
    u64 _0[0xb];
    Unk_24ba170_Data_0_58* field_58;
    u8 _60[0x188];
    Unk_10495b0_Self_50* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_1e8, 0x1e8);
struct Unk_24ba170_Data_0_58 {
    u64 _0[0x84];
    Unk_10495b0_Self_50* field_420;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0_58, field_420, 0x420);
struct Unk_10495b0_Self {
    u64 _0[0xa];
    Unk_10495b0_Self_50* field_50;
    Unk_10495b0_Self_50* field_58;
};
PKMN_OFFSET_ASSERT(Unk_10495b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_10495b0_Self, field_58, 0x58);
struct Unk_10495b0_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10495b0_Self_50, field_48, 0x48);
extern Unk_23a3db8* Unk_27790f0;
extern Unk_24ba170_Data_0* Unk_24ba170;

// 0x71010495b0
void Unk_10495b0(void* a0) {
    Unk_10495b0_Self* self = static_cast<Unk_10495b0_Self*>(a0);
    Unk_23a3db8* p0 = Unk_27790f0;
    if (p0 != nullptr) {
        void* p1;
        if (self->field_58 == nullptr) {
            p1 = &self->field_50;
            p0->Unk_6c31e0(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(p1));
        } else {
            p1 = &self->field_58;
            p0->Unk_6c31e0(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(p1));
        }
    }
    Unk_24ba170_Data_0* p2 = Unk_24ba170;
    if (p2 == nullptr) {
        return;
    }
    Unk_10495b0_Self_50* p3 = self->field_58;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_10495b0_Self_50_48*>(&p3->field_48)->vf2();
        Unk_10495b0_Self_50* p4 = p2->field_1e8;
        p2->field_1e8 = p3;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_10495b0_Self_50_48*>(&p4->field_48)->vf3();
        }
        Unk_24ba170_Data_0_58* p5 = p2->field_58;
        if (p5 == nullptr) {
            return;
        }
        Unk_10495b0_Self_50* p6 = self->field_58;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_10495b0_Self_50_48*>(&p6->field_48)->vf2();
        }
        Unk_10495b0_Self_50* p13 = p5->field_420;
        p5->field_420 = p6;
        if (p13 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_10495b0_Self_50_48*>(&p13->field_48)->vf3();
    } else {
        Unk_Share(p2->field_1e8, self->field_50);
        Unk_24ba170_Data_0_58* p11 = p2->field_58;
        if (p11 == nullptr) {
            return;
        }
        Unk_10495b0_Self_50* p12 = self->field_50;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_10495b0_Self_50_48*>(&p12->field_48)->vf2();
        }
        Unk_10495b0_Self_50* p13 = p11->field_420;
        p11->field_420 = p12;
        if (p13 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_10495b0_Self_50_48*>(&p13->field_48)->vf3();
    }
}
