// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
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
struct Unk_1441b30_Self_68;
struct Unk_1441b30_Self {
    u64 _0[0xd];
    Unk_1441b30_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u64 field_80;
    u32 field_88;
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_1441b30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1441b30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1441b30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1441b30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1441b30_Self, field_8c, 0x8c);
struct Unk_239a418_Type;
struct Unk_1441b30_Self_68_60_10;
struct Unk_1441b30_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1441b30_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1441b30_Self_68_60, field_10, 0x10);
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_1441b30_Self_68 {
    u64 _0[0xc];
    Unk_1441b30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1441b30_Self_68, field_60, 0x60);
struct Unk_1441b30_Self_68_60_10 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1441b30_Self_68_60_10, field_4, 0x4);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_243bc40 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_794330(Unk_23a8100_Self*, const void*);
bool Unk_eb6530(void*);
bool Unk_793a60(void*, u32);
bool Unk_eb8e80(u64);
void Unk_1442c40_call(void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern void* Unk_27ce848;

// 0x7101441b30
bool Unk_1441b30(void* a0) {
    Unk_1441b30_Self* self = static_cast<Unk_1441b30_Self*>(a0);
    u32 v0 = self->field_88;
    u32 v1;
    switch (v0) {
        case 1: {
            if (Unk_793a60(Unk_27ce848, self->field_8c)) {
                break;
            }
            v1 = 2;
            self->field_88 = v1;
            break;
        }
        case 2: {
            if (!Unk_eb8e80(self->field_80)) {
                break;
            }
            Unk_1442c40_call(self->field_78);
            v1 = 3;
            self->field_88 = v1;
            break;
        }
        case 3:
            if (Unk_eb6530(self->field_78)) {
                return true;
            }
            break;
        case 0: {
            Unk_1441b30_Self_68_60* p0 = self->field_68->field_60;
            Unk_239a418_Type* r0 = p0->vf0();
            Unk_239a418_Type* r1 = Unk_243bc40::Unk_GetType();
            Unk_239a418_Type* p1 = r0;
            for (;;) {
                if (p1 == r1) {
                    break;
                }
                Unk_239a418_Type* p2 = p1->field_0;
                p1 = p2;
            }
            if (p0->field_10->field_4 == 3) {
                Unk_24ba4f0_Data_0* p3 = Unk_24ba4f0;
                {
                    auto* q0 = p3->field_108;
                    Unk_d0c0_String l0("Play_UI_tournament_fanfare");
                    Unk_5cfaf0_Name l1 = (&l0)->Unk_5cfaf0();
                    self->field_8c = Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(q0),
                                                reinterpret_cast<const void*>(&l1));
                }
                v1 = 1;
            } else {
                if (!Unk_eb6530(self->field_78)) {
                    break;
                }
                v1 = 2;
            }
            self->field_88 = v1;
            break;
        }
    }
    return false;
}
