// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_791550_arg4;
struct Unk_793630;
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
struct Unk_791400_Self_0;
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_791400_Self_0* field_0;
    s32 field_8;
    u8 field_c;
    u8 _d[0x1];
    bool field_e;
    u8 _f[0x1];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
struct Unk_791400_Self_0 {
    u64 _0[0xc];
    u8* field_60;
};
PKMN_OFFSET_ASSERT(Unk_791400_Self_0, field_60, 0x60);
bool Unk_793630_call(const Unk_793630*, void*, bool, u64, u64);
void Unk_791550_set(void*, u32, u32, bool, Unk_791550_arg4*);
extern void* Unk_27ce848;

// 0x7100791400
bool Unk_791400(void* a0) {
    Unk_791400_Self_0* p0;
    s32 v0;
    bool v1;
    bool r0;
    bool v2;
    bool v3;
    bool r1;
    bool v4;
label0:;
    p0 = static_cast<Unk_d0c0_String*>(a0)->field_0;
    if (p0 != nullptr && *p0->field_60 != 0) {
    label1:;
        v0 = static_cast<Unk_d0c0_String*>(a0)->field_8;
        if (v0 >= 2) {
        label2:;
            static_cast<Unk_d0c0_String*>(a0)->field_8 = v0 - 1;
            v1 = true;
        } else {
        label3:;
            if (v0 == 1) {
            label4:;
                if (static_cast<Unk_d0c0_String*>(a0)->field_c != 0) {
                label5:;
                    static_cast<Unk_d0c0_String*>(a0)->field_e = true;
                    r0 = Unk_793630_call(
                        static_cast<const Unk_793630*>(Unk_27ce848),
                        Unk_AddressOf(static_cast<Unk_d0c0_String*>(a0)->Unk_5cfaf0()), true,
                        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_791550_set)),
                        reinterpret_cast<u64>(a0));
                    v2 = true;
                    v3 = r0;
                } else {
                label6:;
                    r1 = Unk_793630_call(
                        static_cast<const Unk_793630*>(Unk_27ce848),
                        Unk_AddressOf(static_cast<Unk_d0c0_String*>(a0)->Unk_5cfaf0()), false, 0,
                        0);
                    v2 = r1;
                    v3 = true;
                }
            label7:;
                if (v2) {
                label8:;
                    v4 = v3;
                } else {
                label9:;
                    v4 = false;
                }
            label10:;
                if (!v4) {
                label11:;
                    static_cast<Unk_d0c0_String*>(a0)->field_e = false;
                    v1 = false;
                } else {
                label12:;
                    static_cast<Unk_d0c0_String*>(a0)->field_8 = 0;
                    static_cast<Unk_d0c0_String*>(a0)->field_10 = 0x384;
                    v1 = true;
                }
            } else {
            label13:;
                v1 = false;
            }
        }
    } else {
    label14:;
        v1 = false;
    }
label15:;
    return v1;
}
