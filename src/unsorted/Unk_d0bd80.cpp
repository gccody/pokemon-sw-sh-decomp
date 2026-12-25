// Scope: common
#include <types.h>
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_decfa0_Owner {
    void Unk_d0bd80(s32);
    u64 _0[0x178];
    void* field_bc0;
};
void Unk_794040(void*, void*);

// 0x7100d0bd80
void Unk_decfa0_Owner::Unk_d0bd80(s32 a0) {
    if (field_bc0 == nullptr)
        return;
    switch (a0) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 8:
            Unk_794040(field_bc0, Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_common_encount")));
            break;
        case 9:
            Unk_794040(field_bc0, Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Common_runaway")));
            break;
    }
}
