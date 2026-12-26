// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_1164130;
struct Unk_239a418;
struct Unk_241b640;
struct Unk_241c218_Pair;
struct Unk_241c218_Self;
struct Unk_11aaa70_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_11aae50_Table;
struct Unk_11aae50_Table : flatbuffers::Table {
    u8 field_4() const { return GetField<u8>(4, 0); }
};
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
struct Unk_11aae50_Local40_ {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_11aae50_Local40_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11aae50_Local40_, field_8, 0x8);
struct Unk_11aae50_Local40__ {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_11aae50_Local40__, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11aae50_Local40__, field_8, 0x8);
struct Unk_11aae50_Local40___ {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_11aae50_Local40___, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11aae50_Local40___, field_8, 0x8);
u64 Unk_1164130_getField140(const Unk_1164130*);
void* Unk_1197180(Unk_241b640*);
bool Unk_1172950(u64);
bool Unk_11729e0(Unk_241c218_Self*, bool);
void Unk_116d920(void*, u32);
void* Unk_11971b0(Unk_241b640*);
const Unk_11aae50_Table* Unk_11aa9c0(void*);
void Unk_1172fb0(const Unk_241c218_Self*);
void* Unk_1162eb0(Unk_241b640*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
void Unk_1129060(const Unk_5cfaf0_Name&, Unk_239a418*);
void* Unk_1197110(Unk_241b640*);
Unk_11aaa70_Return Unk_11aaa70(void*);

// 0x71011aae50
bool Unk_11aae50(void* a0, void* a1) {
    if (Unk_1164130_getField140(static_cast<const Unk_1164130*>(a1)) != 0x5f89f09249c10944) {
        return true;
    }
    void* r0 = Unk_1197180(static_cast<Unk_241b640*>(a0));
    if (Unk_1172950(reinterpret_cast<u64>(r0))) {
        return true;
    }
    if (Unk_11729e0(static_cast<Unk_241c218_Self*>(r0), false)) {
        Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 1);
        const Unk_11aae50_Table* r1 = Unk_11aa9c0(a0);
        if (r1 != nullptr && r1->field_4() != 0) {
            Unk_1172fb0(static_cast<const Unk_241c218_Self*>(r0));
            void* r2 = Unk_1162eb0(static_cast<Unk_241b640*>(a0));
            Unk_11aae50_Local40___ l0;
            l0.field_0 = 0x3c766c0b2b688619;
            l0.field_8 = 0;
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r2),
                        *reinterpret_cast<Unk_241c218_Pair*>(&l0), 0);
        } else {
            void* r3 = Unk_1162eb0(static_cast<Unk_241b640*>(a0));
            Unk_11aae50_Local40__ l1;
            l1.field_0 = 0xa7b94615d661f69e;
            l1.field_8 = 0;
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r3),
                        *reinterpret_cast<Unk_241c218_Pair*>(&l1), 0);
        }
        {
            Unk_5cfaf0_Name l2(("Play_Camp_Get_Ball"));
            Unk_1129060(l2, static_cast<Unk_239a418*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
        }
        return true;
    }
    void* r4 = Unk_1162eb0(static_cast<Unk_241b640*>(a0));
    Unk_11aaa70_Return r5 = Unk_11aaa70(a0);
    Unk_11aae50_Local40_ l3;
    l3.field_0 = r5.field_0;
    l3.field_8 = r5.field_8;
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r4), *reinterpret_cast<Unk_241c218_Pair*>(&l3),
                0);
    return true;
}
