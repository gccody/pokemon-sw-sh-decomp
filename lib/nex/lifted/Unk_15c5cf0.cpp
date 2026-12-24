// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <iterator>
#include <new>
#include <type_traits>

namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct KeyedChecksumAlgorithm; } }
namespace nn { namespace nex { template <typename> struct MemAllocator; } }
namespace std { inline namespace __1 { template <typename, typename> struct vector; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <> struct std::__1::vector<u8, nn::nex::MemAllocator<u8>> {
    template <class T0> typename enable_if<__is_forward_iterator<T0>::value && is_constructible<u8, typename iterator_traits<T0>::reference>::value, void>::type assign(T0, T0);
};
struct Unk_15c5cf0_Arg1;
struct Unk_15c5cf0_Self {
    u64 _0[0x5];
    u64 field_28;
    u8 field_30[0x10];
    u32 field_40;
    u8 _44[0x20];
    u32 field_64;
    u8 _68[0x88];
    Unk_15c5cf0_Arg1* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_15c5cf0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15c5cf0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15c5cf0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15c5cf0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_15c5cf0_Self, field_f0, 0xf0);
struct Unk_15c5cf0_S3;
struct Unk_15c5cf0_S0 {
    u64 _0[0xa];
    Unk_15c5cf0_S3* field_50;
};
PKMN_OFFSET_ASSERT(Unk_15c5cf0_S0, field_50, 0x50);
struct Unk_15c5cf0_S3 {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15c5cf0_S3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15c5cf0_S3, field_28, 0x28);
struct Unk_15c5cf0_S1 {
    u64 _0[0x3];
    Unk_15c5cf0_S0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15c5cf0_S1, field_18, 0x18);
struct Unk_15c5cf0_S2 {
    u64 _0[0x2];
    Unk_15c5cf0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15c5cf0_S2, field_10, 0x10);
struct Unk_15c5cf0_Arg1 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15c5cf0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c5cf0_Arg1, field_18, 0x18);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
struct nn::nex::KeyedChecksumAlgorithm {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    bool Unk_15c63b0(const nn::nex::Key&);
    u8 _8[0x10];
    u8 field_18[0x10];
    u8 field_28[0x18];
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, field_48, 0x48);
struct Unk_15c63b0_Arg1 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15c63b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c63b0_Arg1, field_18, 0x18);
struct Unk_15c7730_Self {
    u64 _0[0x2];
    void* field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15c7730_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c7730_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c7730_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15c7730_Self, field_28, 0x28);
struct Unk_15d1bd0_Local48_ {
    Unk_15d1bd0_Local48_() {}
    Unk_15d1bd0_Local48_(const Unk_15d1bd0_Local48_&);
    u64 _0[0x1];
};
struct Unk_15d1bd0_Local48__ {
    Unk_15d1bd0_Local48__() {}
    Unk_15d1bd0_Local48__(const Unk_15d1bd0_Local48__&);
    u64 _0[0x1];
};
struct Unk_15d1bd0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15d1bd0_S5 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    Unk_15d1bd0_S5* field_10;
    u8 _18[0x28];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S5, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S5, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S5, field_40, 0x40);
struct Unk_15d1bd0_S3;
struct Unk_15d1bd0_S2 {
    u64 _0[0x3];
    Unk_15d1bd0_S3* field_18;
    u8 _20[0x58];
    u64 field_78;
    u8 _80[0xf8];
    Unk_15d1bd0_S5* field_178;
    u8 _180[0x8];
    Unk_15d1bd0_S5* field_188;
    u8 _190[0x40];
    bool field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S2, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S2, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S2, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S2, field_1d0, 0x1d0);
struct Unk_15d1bd0_S1;
struct Unk_15d1bd0_S0 {
    u64 _0[0x2];
    Unk_15d1bd0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S0, field_10, 0x10);
struct Unk_15d1bd0_S1 {
    u64 _0[0x2];
    Unk_15d1bd0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S1, field_10, 0x10);
struct Unk_15d1bd0_S3 {
    u64 _0[0xb];
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S3, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15d1bd0_S3, field_60, 0x60);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
u8* Unk_15c4a10(void*, u64);
Unk_15d1bd0_Local48__ Unk_15bde80(u32);
Unk_15d1bd0_Local48_ Unk_15be030();
void Unk_15d1850(void*, void*, void*, void*);
extern u8 Unk_244f0f0;
extern u64 Unk_27f3570;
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

// 0x71015c5cf0
void Unk_15c5cf0(void* a0, void* a1) {
    Unk_15c5cf0_Self* self = static_cast<Unk_15c5cf0_Self*>(a0);
    Unk_15c5cf0_Arg1* p1_ = static_cast<Unk_15c5cf0_Arg1*>(a1);
    Unk_15c5cf0_S0* p0 = Unk_GetInstance<Unk_15c5cf0_S2, 0x28>()->field_10->field_18;
    u32 v0 = self->field_64;
    Unk_15c5cf0_S3* p1 = p0->field_50;
    if (p1 != nullptr) {
        Unk_15c5cf0_S3* p2 = p1;
        Unk_15c5cf0_S3* p3 = reinterpret_cast<Unk_15c5cf0_S3*>(&p0->field_50);
        do {
            u32 v1 = p2->field_20;
            Unk_15c5cf0_S3* p4 = v1 < v0 ? p3 : p2;
            Unk_15c5cf0_S3* p5 = reinterpret_cast<Unk_15c5cf0_S3*>(reinterpret_cast<u64*>(p2)[v1 < v0]);
            p2 = p5;
            p3 = p4;
        } while (p2 != nullptr);
        if (p3 != reinterpret_cast<Unk_15c5cf0_S3*>(&p0->field_50) && p3->field_20 <= v0) {
            void* p6 = p3->field_28;
            if (p6 != nullptr) {
                Unk_15c5cf0_Arg1* p7 = self->field_f0;
                if (p7 != p1_) {
                    reinterpret_cast<std::__1::vector<u8, nn::nex::MemAllocator<u8>>*>(&p7->field_10)->assign<u8*>(static_cast<u8*>(p1_->field_10), static_cast<u8*>(p1_->field_18));
                }
                Unk_15c95d0(static_cast<nn::nex::CallContext*>(p6), 2, Unk_15bbc10(0x10001), true);
            }
        }
    }
    self->field_40 = 5;
    u64 v2 = self->field_28;
    if (v2 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v2)(self, self->field_30);
}

// 0x71015c63b0
bool nn::nex::KeyedChecksumAlgorithm::Unk_15c63b0(const nn::nex::Key& a0) {
    void* p0 = reinterpret_cast<Unk_15c63b0_Arg1*>(const_cast<nn::nex::Key*>(&a0))->field_10;
    void* p1 = reinterpret_cast<Unk_15c63b0_Arg1*>(const_cast<nn::nex::Key*>(&a0))->field_18;
    u64 v0 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p0);
    if (v0 < field_40) {
        return false;
    }
    if (v0 > field_48) {
        return false;
    }
    if (static_cast<void*>(reinterpret_cast<Unk_15c63b0_Arg1*>(field_18)) != &a0) {
        reinterpret_cast<std::__1::vector<u8, nn::nex::MemAllocator<u8>>*>(field_28)->assign<u8*>(static_cast<u8*>(p0), static_cast<u8*>(p1));
    }
    vf8();
    return true;
}

// 0x71015c7730
void Unk_15c7730(void* a0, u8 a1) {
    Unk_15c7730_Self* self = static_cast<Unk_15c7730_Self*>(a0);
    u32 v0 = self->field_20;
    if (v0 == 7) {
        u64 v1 = self->field_18;
        *Unk_15c4a10(self->field_10, v1) = a1;
    } else {
        void* p0 = self->field_10;
        u32 v4 = v0 + 1;
        u32 v5 = 7 - v0;
        u32 v6 = a1;
        u32 v7 = v6 >> v5;
        u32 v8 = v6 << v4;
        *Unk_15c4a10(self->field_10, self->field_18) = *Unk_15c4a10(p0, self->field_18) | v7;
        *Unk_15c4a10(self->field_10, (self->field_18 + 1)) = v8;
    }
    ++self->field_18;
    self->field_28 += 8;
}

// 0x71015d1bd0
void Unk_15d1bd0() {
    Unk_15d1bd0_S0* p0 = Unk_GetInstance<Unk_15d1bd0_S0, 0x28>();
    if (p0 == nullptr) {
        return;
    }
    Unk_15d1bd0_S1* p1 = p0->field_10;
    if (p1 == nullptr) {
        return;
    }
    Unk_15d1bd0_S2* p2 = p1->field_10;
    if (p2 == nullptr) {
        return;
    }
    Unk_15d1bd0_S3* p3 = p2->field_18;
    if (p3->field_60 != p3->field_58) {
        return;
    }
    u64 l4;
    u64 l0;
    l0 = 0;
    Unk_15d1bd0_Local48_ l3;
    if (Unk_244f0f0 != 0) {
        new (&l3) Unk_15d1bd0_Local48__(Unk_15bde80(0));
    } else {
        new (&l3) Unk_15d1bd0_Local48_(Unk_15be030());
    }
    Unk_27f3570 = *reinterpret_cast<u64*>(&l3);
    reinterpret_cast<Unk_15d1bd0_S4*>(&p2->field_78)->vf2();
    Unk_15d1bd0_S5* p4 = p2->field_178;
    Unk_15d1bd0_S5* p5 = p4;
    while (p5 != p2->field_188) {
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p5->field_8), 1);
        p5->field_40 = 3;
        l4 = *reinterpret_cast<u64*>(&l3);
        Unk_15d1850(p2, p5, &l0, &l4);
        p5->field_40 = 0;
        Unk_15d1bd0_S5* p6 = p5->field_10;
        p5 = p6;
    }
    p2->field_1d0 = false;
    reinterpret_cast<Unk_15d1bd0_S4*>(&p2->field_78)->vf4();
}
