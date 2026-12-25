// Scope: common
#include <types.h>
struct Unk_1130370;
struct Unk_1130380;
struct Unk_619060_0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_2419800 {
    bool vf21(void*);
    u64 _0[0x92];
    void* field_490;
};
struct Unk_1130370_Result_350;
struct Unk_1130370_Result {
    u64 _0[0x6a];
    Unk_1130370_Result_350* field_350;
};
struct Unk_1130370_Result_350 {
    u64 _0[0x37];
    void* field_1b8;
};
void Unk_59a7a0(void*, f32);
void* Unk_1130380_getField468(const Unk_1130380*);
void Unk_619060(Unk_619060_0*, bool, const u64&);
Unk_1130370_Result* Unk_1130370_getField460(const Unk_1130370*);
struct Unk_cfa610_Model;
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x71011b8940
bool Unk_11b8940(void* a0, void* a1) {
    if (!static_cast<Unk_2419800*>(a0)->Unk_2419800::vf21(a1)) {
        return false;
    }
    Unk_59a7a0(Unk_1130380_getField468(static_cast<const Unk_1130380*>(a0)), 0.5f);
    Unk_619060(reinterpret_cast<Unk_619060_0*>(
                   Unk_1130370_getField460(static_cast<const Unk_1130370*>(a0))),
               false, 0);
    Unk_1130370_Result_350* p0 =
        Unk_1130370_getField460(static_cast<const Unk_1130370*>(a0))->field_350;
    Unk_5cfaf0_Name l0(("PartsB"));
    s32 r0 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(p0), l0);
    if (r0 >= 0) {
        void* p1 = static_cast<Unk_Stride<0x130>*>(p0->field_1b8) + r0;
        static_cast<Unk_2419800*>(a0)->field_490 = p1;
        if (p1 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        return true;
    }
    static_cast<Unk_2419800*>(a0)->field_490 = nullptr;
    nn::diag::detail::AbortImpl("", "", "", 0);
}
