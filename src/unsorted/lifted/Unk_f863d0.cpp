// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a498;
struct Unk_23ff8e0;
struct Unk_2400128;
struct Unk_f6c9f0_Views;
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
struct Unk_HashedName {
    explicit Unk_HashedName(u64 hash)
        : field_0(hash), field_8(nullptr), field_10(0), field_18(nullptr) {}
    Unk_HashedName(const Unk_HashedName& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_HashedName() {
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
template <typename S, typename T>
inline T* Unk_FindNamed(const std::vector<T*>& list, const Unk_HashedName& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](T* view) {
        return reinterpret_cast<S*>(view->field_5c0)->Unk_5cfaf0().field_0 == name.field_0;
    });
    return it != list.end() ? *it : nullptr;
}
struct Unk_a7bb80_Views;
struct Unk_f863d0_Self_8;
struct Unk_23f6118;
struct Unk_f863d0_Self {
    Unk_a7bb80_Views* field_0;
    Unk_f863d0_Self_8* field_8;
    u64 field_10;
    Unk_23f6118* field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f863d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f863d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f863d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f863d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f863d0_Self, field_20, 0x20);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_f863d0_Self_8** field_78;
    Unk_f863d0_Self_8** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_23f6118;
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_f863d0_Self_8 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f863d0_Self_8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f863d0_Self_8, field_5c0, 0x5c0);
template <class T0>
bool Unk_61a530(Unk_239a498*);
u64 Unk_f75cd0(void*, void*);
void Unk_f6c9f0(Unk_23ff8e0**, Unk_f6c9f0_Views*);

// 0x7100f863d0
void Unk_f863d0(void* a0, void* a1) {
    Unk_f863d0_Self* self = static_cast<Unk_f863d0_Self*>(a0);
    self->field_0 = static_cast<Unk_a7bb80_Views*>(a1);
    Unk_f863d0_Self_8* p4;
    Unk_f863d0_Self_8* p3 =
        Unk_FindNamed<Unk_d0c0_String>(reinterpret_cast<const std::vector<Unk_f863d0_Self_8*>&>(
                                           static_cast<Unk_a7bb80_Views*>(a1)->field_78),
                                       Unk_HashedName(0x53ffffdf53d3dd19));
    if (p3 != nullptr) {
        p4 = Unk_61a530<Unk_2400128>(reinterpret_cast<Unk_239a498*>(p3->field_50)) ? p3 : nullptr;
    } else {
        p4 = nullptr;
    }
    self->field_8 = p4;
    u64 r0 = Unk_f75cd0(a1, Unk_AddressOf(Unk_5cfaf0_Name("message")));
    self->field_10 = r0;
    Unk_23f6118* r1 =
        static_cast<Unk_a7bb80_Views*>(a1)->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("optionbar"));
    void* p5 = self->field_20;
    self->field_18 = r1;
    Unk_f6c9f0(static_cast<Unk_23ff8e0**>(p5), static_cast<Unk_f6c9f0_Views*>(a1));
}
