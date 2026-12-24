// Scope: common
#include <types.h>
#include <map>
struct Unk_15c90e0_Registry;
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { template <typename> struct qVector; } }
template <class R, class... Params, class... Args>
inline R Unk_Pass(R (*function)(Params...), Args... args) {
    return function(args...);
}
struct Unk_15cbc00_Local90 {
    u32* field_0;
    u32* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15cbc00_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15cbc00_Local90, field_10, 0x10);
struct Unk_15cbc00_Self_48_28;
struct Unk_15cbc00_Self_48 {
    u64 _0[0x5];
    Unk_15cbc00_Self_48_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_Self_48, field_28, 0x28);
struct Unk_15cbc00_Locala8 {
    void* field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15cbc00_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15cbc00_Locala8, field_10, 0x10);
struct Unk_15cbc00_Self {
    u64 _0[0x9];
    Unk_15cbc00_Self_48* field_48;
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15cbc00_Self, field_50, 0x50);
struct Unk_15cbc00_Arg1;
struct Unk_15cbc00_Self_48_28 {
    u32 _0[0x5];
    u32 field_14;
    u32 field_18;
    u8 _1c[0x54];
    Unk_15cbc00_Arg1* field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_Self_48_28, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_15cbc00_Self_48_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15cbc00_Self_48_28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15cbc00_Self_48_28, field_78, 0x78);
struct Unk_15cbc00_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_S0, field_18, 0x18);
struct Unk_15bbc10 {
    u64 _0[0x3];
};
struct Unk_15cbc00_Arg1 {
    u64 _0[0x17];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_Arg1, field_b8, 0xb8);
struct Unk_15cbc00_S5;
struct Unk_15cbc00_S2 {
    u64 _0[0xa];
    Unk_15cbc00_S5* field_50;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_S2, field_50, 0x50);
struct Unk_15cbc00_S5 {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_S5, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15cbc00_S5, field_28, 0x28);
struct Unk_15cbc00_S1 {
    u64 _0[0x2];
    Unk_15cbc00_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_S1, field_10, 0x10);
struct Unk_15cbc00_S3 {
    u64 _0[0x3];
    Unk_15cbc00_S2* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_S3, field_18, 0x18);
struct Unk_15cbc00_S4 {
    u64 _0[0x2];
    Unk_15cbc00_S3* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_S4, field_10, 0x10);
void Unk_15ca170(Unk_15c90e0_Registry*, u32, nn::nex::qVector<u32>*);
void Unk_15cb450(void*, void*, void*, void*);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
void Unk_15b9390(u64);
void Unk_15c90e0(void*);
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

// 0x71015cbc00
void Unk_15cbc00(void* a0, void* a1, u32 a2, void* a3) {
    Unk_15cbc00_Self* self = static_cast<Unk_15cbc00_Self*>(a0);
    Unk_15cbc00_Arg1* p1_ = static_cast<Unk_15cbc00_Arg1*>(a1);
    Unk_15cbc00_Local90 l0;
    l0.field_0 = nullptr;
    l0.field_8 = nullptr;
    l0.field_10 = 0;
    Unk_15cbc00_Self_48* p1 = self->field_48;
    while (static_cast<void*>(reinterpret_cast<Unk_15cbc00_Self_48*>(self->field_50)) != p1) {
        Unk_15cbc00_Self_48_28* p2 = p1->field_28;
        if (p2->field_14 == 1 && (p2->field_70 == p1_ || (a2 != 0 && p2->field_78 == a2))) {
            Unk_15cbc00_Locala8 l1;
            l1.field_0 = nullptr;
            l1.field_8 = nullptr;
            l1.field_10 = 0;
            Unk_15ca170(static_cast<Unk_15c90e0_Registry*>(Unk_GetInstance<Unk_15cbc00_S1, 0x28>()->field_10->field_18), p1->field_28->field_18, reinterpret_cast<nn::nex::qVector<u32>*>(&l1));
            Unk_15cb450(&l0, l0.field_8, l1.field_0, l1.field_8);
            Unk_15cbc00_Self_48* p3 = reinterpret_cast<Unk_15cbc00_Self_48*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1)));
            Unk_Pass(Unk_15c95d0, reinterpret_cast<nn::nex::CallContext*>(p1->field_28), 3, *static_cast<Unk_15bbc10*>(a3), true);
            void* p5 = l1.field_0;
            if (p5 != nullptr) {
                l1.field_8 = p5;
                Unk_15b9390(reinterpret_cast<u64>(p5));
            }
            p1 = p3;
        } else {
            p1 = reinterpret_cast<Unk_15cbc00_Self_48*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p1)));
        }
    }
    for (u32* p9 = l0.field_0; p9 != l0.field_8; ++p9) {
        Unk_15cbc00_S2* p10 = Unk_GetInstance<Unk_15cbc00_S4, 0x28>()->field_10->field_18;
        u32 v0 = *p9;
        Unk_15cbc00_S5* p13 = reinterpret_cast<Unk_15cbc00_S5*>(&p10->field_50);
        Unk_15cbc00_S5* p12 = p10->field_50;
        while (p12 != nullptr) {
            u32 v1 = p12->field_20;
            p13 = v1 < v0 ? p13 : p12;
            p12 = reinterpret_cast<Unk_15cbc00_S5*>(reinterpret_cast<u64*>(p12)[v1 < v0]);
        }
        if (p13 != reinterpret_cast<Unk_15cbc00_S5*>(&p10->field_50) && p13->field_20 <= v0) {
            void* p16 = p13->field_28;
            if (p16 != nullptr) {
                Unk_15c90e0(p16);
            }
        }
    }
    if (a2 == 0) {
        void* p17 = p1_->field_b8;
        if (p17 != nullptr) {
            Unk_15cbc00(self, p17, 0, a3);
        }
    }
    u32* p18 = l0.field_0;
    if (p18 == nullptr) {
        return;
    }
    l0.field_8 = p18;
    Unk_15b9390(reinterpret_cast<u64>(p18));
}
