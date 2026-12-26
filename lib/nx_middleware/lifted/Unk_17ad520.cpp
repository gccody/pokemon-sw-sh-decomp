// Scope: common
#include <types.h>
struct Unk_17b3ff0;
struct Unk_17ad520_Self_190;
struct Unk_17ad520_Arg4;
struct Unk_17ad520_Self {
    Unk_17ad520_Self(u64 a1, void* a2, void* a3, Unk_17ad520_Arg4* p4_);

    void* field_0;
    void* field_8;
    u64 field_10[9];
    void* field_58;
    u64 field_60[0x26];
    Unk_17ad520_Self_190* field_190;
    u32 field_198;
    u32 field_19c;
};
PKMN_OFFSET_ASSERT(Unk_17ad520_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ad520_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ad520_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17ad520_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_17ad520_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_17ad520_Self, field_19c, 0x19c);
struct Unk_17ad520_Arg4 {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17ad520_Arg4, field_20, 0x20);
struct Unk_17ad520_Self_190 {
    u64 _0[0x6];
    s32* field_30;
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17ad520_Self_190, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17ad520_Self_190, field_38, 0x38);
void* Unk_17aa9f0(void*, u32);
struct Unk_17ad690_Self;
struct Unk_17ad690_Info;
struct Unk_17ad690_Args;
void Unk_17ad690(Unk_17ad690_Self*, u64, void*, const Unk_17ad690_Info*, Unk_17ad690_Args*);
struct Unk_17ad8c0_Self;
struct Unk_17ad8c0_Info;
void Unk_17ad8c0(Unk_17ad8c0_Self*, u64, const Unk_17ad8c0_Info*, Unk_17ad690_Args*);
void Unk_17ada00(void*, u64, void*, u64, u64);
struct Unk_17adad0_Self;
struct Unk_17adad0_Mask;
struct Unk_17adad0_Shadow;
struct Unk_1791080_Device;
void Unk_17adad0(Unk_17adad0_Self*, const Unk_1791080_Device*, u64, const Unk_17adad0_Mask*, const Unk_17adad0_Shadow*);
Unk_17ad520_Self_190* Unk_179f4e0(void*, u64, u32, u64, void*);
u32 Unk_17b9050(void*, u32, u64, void*);
u32 Unk_17b3ff0_get(const Unk_17b3ff0*);


// 0x71017ad520
Unk_17ad520_Self::Unk_17ad520_Self(u64 a1, void* a2, void* a3, Unk_17ad520_Arg4* p4_)
    : field_0(a3), field_8(), field_10(), field_58(), field_60() {
    void* const& source = p4_->field_20;
    void* p0 = Unk_17aa9f0(field_0, 3);
    void* p1 = Unk_17aa9f0(field_0, 4);
    if (p0 != nullptr) {
        field_8 = p0;
        Unk_17ad690(reinterpret_cast<Unk_17ad690_Self*>(this), a1, a2, static_cast<const Unk_17ad690_Info*>(p0), reinterpret_cast<Unk_17ad690_Args*>(p4_));
    }
    if (p1 != nullptr) {
        field_58 = p1;
        Unk_17ad8c0(reinterpret_cast<Unk_17ad8c0_Self*>(this), reinterpret_cast<u64>(a2), static_cast<const Unk_17ad8c0_Info*>(p1), reinterpret_cast<Unk_17ad690_Args*>(p4_));
        Unk_17ada00(this, reinterpret_cast<u64>(a2), source, reinterpret_cast<u64>(p0),
                    reinterpret_cast<u64>(p1));
        Unk_17adad0(reinterpret_cast<Unk_17adad0_Self*>(this), static_cast<const Unk_1791080_Device*>(a2), reinterpret_cast<u64>(source), static_cast<const Unk_17adad0_Mask*>(p0), static_cast<const Unk_17adad0_Shadow*>(p1));
    } else {
        if (p0 != nullptr) {
            void* first = source;
            u32 value = 1;
            field_190 = Unk_179f4e0(first, reinterpret_cast<u64>(a2), 0x4b53414d, 1, &value);
            field_198 = Unk_17b9050(field_190->field_38, 0x4b53414d, 1, &value);
        }
        s32 index = field_198;
        const Unk_17ad520_Self_190* program = field_190;
        const s32* slots = program->field_30;
        field_19c = slots[static_cast<s32>(Unk_17b3ff0_get(reinterpret_cast<const Unk_17b3ff0*>(program)) * index)];
        Unk_17adad0(reinterpret_cast<Unk_17adad0_Self*>(this), static_cast<const Unk_1791080_Device*>(a2), reinterpret_cast<u64>(source), static_cast<const Unk_17adad0_Mask*>(p0), nullptr);
    }
    field_8 = nullptr;
    field_58 = nullptr;
}
