// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/qList.h>

struct Unk_27f3aa8_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_15f2fd0_Local78_8 {
    u64 _0[0x2];
    u8 field_10[0x8];
    void* field_18;
    u8 _20[0x58];
    u8 field_78;
    bool field_79;
};
PKMN_OFFSET_ASSERT(Unk_15f2fd0_Local78_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15f2fd0_Local78_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15f2fd0_Local78_8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15f2fd0_Local78_8, field_79, 0x79);
struct Unk_15f2fd0_Self_2c8;
struct Unk_15f2fd0_Self {
    u64 _0[0x59];
    Unk_15f2fd0_Self_2c8* field_2c8;
    Unk_15f2fd0_Self_2c8* field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_15f2fd0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_15f2fd0_Self, field_2d0, 0x2d0);
struct Unk_15f2fd0_Self_2c8 {
    u32 _0[0x1];
    u16 field_4;
    u8 _6[0xa];
};
PKMN_OFFSET_ASSERT(Unk_15f2fd0_Self_2c8, field_4, 0x4);
struct Unk_15f2fd0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15f2fd0_S0, field_10, 0x10);
struct Unk_1604000_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, void*);
};
struct Unk_1604000_Self {
    u64 _0[0x2];
    Unk_1604000_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1604000_Self, field_10, 0x10);
struct Unk_1604000_Arg2 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1604000_Arg2, field_18, 0x18);
extern Unk_27f3aa8_Data_0* Unk_27f3aa8;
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

// 0x71015f2fd0
void Unk_15f2fd0(void* a0, void* a1) {
    Unk_15f2fd0_Self* self = static_cast<Unk_15f2fd0_Self*>(a0);
    Unk_ScopedCoreLock lock;
    reinterpret_cast<nn::nex::qList<nn::nex::StationURL>*>(a1)->clear();
    Unk_15f2fd0_S0* p0 = Unk_GetInstance<Unk_15f2fd0_S0, 0x18>();
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_10 == 0 || Unk_27f3aa8 == nullptr) {
        return;
    }
    Unk_15f2fd0_Self_2c8* p1 = self->field_2c8;
    if (p1 == self->field_2d0) {
        return;
    }
    Unk_15f2fd0_Self_2c8* p2 = p1;
    do {
        Unk_27f3aa8_Data_0* p3 = Unk_27f3aa8;
        nn::nex::qList<nn::nex::RootObject> l0;
        p3->vf2(&l0);
        for (;;) {
            if (l0.size() == 0) {
                break;
            }
            Unk_15f2fd0_Local78_8* p4 = *reinterpret_cast<Unk_15f2fd0_Local78_8**>(reinterpret_cast<u8*>(&l0) + 0x8);
            u16 v0 = p2->field_4;
            if (p4->field_78 == 0) {
                Unk_15e9b40(reinterpret_cast<nn::nex::StationURL*>(p4->field_10));
            }
            Unk_1618410_call(static_cast<Unk_1618410*>(p4->field_18), v0);
            p4->field_79 = false;
            reinterpret_cast<nn::nex::qList<nn::nex::StationURL>*>(a1)->push_back(*reinterpret_cast<nn::nex::StationURL*>((*reinterpret_cast<Unk_15f2fd0_Local78_8**>(reinterpret_cast<u8*>(&l0) + 0x8))->field_10));
            l0.pop_front();
        }
        Unk_15f2fd0_Self_2c8* p5 = p2 + 1;
        p2 = p5;
    } while (p2 != self->field_2d0);
}

// 0x7101604000
void Unk_1604000(void* a0, void* a1, void* a2) {
    Unk_1604000_Self* self = static_cast<Unk_1604000_Self*>(a0);
    Unk_1604000_Arg2* p2_ = static_cast<Unk_1604000_Arg2*>(a2);
    if (self->field_10 == nullptr) {
        return;
    }
    nn::nex::StationURL l0;
    if (l0.field_68 == 0) {
        Unk_15e9b40(&l0);
    }
    Unk_1618200(l0.m_address, a1);
    l0.field_69 = false;
    Unk_1604000_Self_10* p0 = self->field_10;
    if (p2_->field_18 != 0) {
        p0->vf2(self, p2_, &l0);
    } else {
        p0->vf2(self, reinterpret_cast<void*>(0), &l0);
    }
}
