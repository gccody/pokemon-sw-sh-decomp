// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_62b1d0_Item;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_67f1f0_Table;
struct Unk_67f1f0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<flatbuffers::Vector<u8>>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<flatbuffers::Vector<u8>>>*>(
            6);
    }
    u32 field_8() const { return GetField<u32>(8, 0); }
    u32 field_a() const { return GetField<u32>(10, 0); }
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_67f1f0_Self_78;
struct Unk_67f1f0_Self {
    u64 _0[0xd];
    u32 field_68;
    u32 field_6c;
    void* field_70;
    Unk_67f1f0_Self_78* field_78;
    u8 _80[0x20];
    u64 field_a0;
    u8 _a8[0x128];
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67f1f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_67f1f0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_67f1f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_67f1f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_67f1f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_67f1f0_Self, field_1d0, 0x1d0);
struct Unk_67f1f0_Self_78_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_67f1f0_Self_78;
template <>
struct std::__1::vector<Unk_62b1d0_Item, Unk_2771620_Allocator<Unk_62b1d0_Item>> {
    u64 __append(u64);
    void* field_0;
};
struct Unk_67f1f0_S1;
struct Unk_67f1f0_S0 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_67f1f0_S1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_67f1f0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67f1f0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67f1f0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67f1f0_S0, field_18, 0x18);
struct Unk_67f1f0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_67f1f0_Self_78_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f1f0_Self_78_m8, field_48, 0x48);
struct Unk_67f1f0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f1f0_S1, field_48, 0x48);
u64 Unk_67fb30(void*, void*);
extern "C" unsigned long strlen(const char*);

// 0x710067f1f0
void Unk_67f1f0(void* a0, void* a1) {
    Unk_67f1f0_Self* self = static_cast<Unk_67f1f0_Self*>(a0);
    u64 r0 = Unk_67fb30(self->field_1d0, a1);
    self->field_a0 = 0;
    u32 v0 = static_cast<const Unk_67f1f0_Table*>(a1)->field_8();
    self->field_6c = v0;
    if (v0 != 0) {
        u32 v1 = static_cast<const Unk_67f1f0_Table*>(a1)->field_6()->size();
        void* p0 = self->field_70;
        Unk_67f1f0_Self_78* p1 = self->field_78;
        s64 v2 = static_cast<s64>(reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p0)) >> 5;
        if (static_cast<u64>(v2) < static_cast<u64>(v1)) {
            u64 r1 =
                reinterpret_cast<
                    std::__1::vector<Unk_62b1d0_Item, Unk_2771620_Allocator<Unk_62b1d0_Item>>*>(
                    &self->field_70)
                    ->__append(static_cast<u64>(v1) - v2);
        } else {
            if (static_cast<u64>(v2) > static_cast<u64>(v1)) {
                if (static_cast<Unk_Stride<0x20>*>(p0) + v1 !=
                    reinterpret_cast<Unk_Stride<0x20>*>(p1)) {
                    Unk_67f1f0_Self_78* p2 = p1;
                    do {
                        Unk_67f1f0_Self_78_m8* p3 = *reinterpret_cast<Unk_67f1f0_Self_78_m8**>(
                            reinterpret_cast<u8*>(p2) - 0x8);
                        Unk_67f1f0_Self_78* p4 =
                            reinterpret_cast<Unk_67f1f0_Self_78*>(reinterpret_cast<u8*>(p2) - 0x20);
                        if (p3 != nullptr) {
                            reinterpret_cast<Unk_67f1f0_Self_78_m8_48*>(&p3->field_48)->vf3();
                            *reinterpret_cast<Unk_67f1f0_Self_78_m8**>(reinterpret_cast<u8*>(p2) -
                                                                       0x8) = nullptr;
                        }
                        p2 = p4;
                    } while (static_cast<Unk_Stride<0x20>*>(p0) + v1 !=
                             reinterpret_cast<Unk_Stride<0x20>*>(p2));
                }
                self->field_78 =
                    reinterpret_cast<Unk_67f1f0_Self_78*>(static_cast<Unk_Stride<0x20>*>(p0) + v1);
            }
        }
        for (u64 v6 = 0; v6 < static_cast<u64>(v1); ++v6) {
            const flatbuffers::Vector<u8>* p5 =
                static_cast<const Unk_67f1f0_Table*>(a1)->field_6()->Get(static_cast<u32>(v6));
            void* p6 = const_cast<u8*>(p5->Data());
            u64 r3 = strlen(static_cast<const char*>(p6));
            u32 v7 = p5->Get(0);
            u64 v12;
            if (v7 != 0) {
                u8* p7 = const_cast<u8*>(p5->Data()) + 0x1;
                u64 v8 = 0xcbf29ce484222645;
                u32 v9 = v7;
                do {
                    u64 v10 = (v8 ^ static_cast<u8>(static_cast<u64>(v9))) * 0x100000001b3;
                    u8 v11 = *p7;
                    p7 = p7 + 1;
                    v8 = v10;
                    v9 = v11;
                } while (v9 != 0);
                v12 = v8;
            } else {
                v12 = 0xcbf29ce484222645;
            }
            Unk_67f1f0_S0* p8 = &static_cast<Unk_67f1f0_S0*>(
                reinterpret_cast<
                    std::__1::vector<Unk_62b1d0_Item, Unk_2771620_Allocator<Unk_62b1d0_Item>>*>(
                    &self->field_70)
                    ->field_0)[v6];
            p8->field_0 = v12;
            p8->field_8 = p6;
            p8->field_10 = r3;
            Unk_67f1f0_S1* p9 = p8->field_18;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_67f1f0_S2*>(&p9->field_48)->vf3();
                p8->field_18 = nullptr;
            }
            p8->field_18 = nullptr;
        }
        switch (static_cast<const Unk_67f1f0_Table*>(a1)->field_a()) {
            default:
                return;
            case 0xc:
                self->field_68 = 4;
                return;
            case 0xf:
                self->field_68 = 3;
                return;
            case 0x14:
                self->field_68 = 2;
                return;
            case 0x1e:
                self->field_68 = 1;
                return;
            case 0x3c:
                self->field_68 = 0;
                return;
        }
    }
}
