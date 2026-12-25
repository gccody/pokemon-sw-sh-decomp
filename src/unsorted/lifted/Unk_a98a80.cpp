// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_762d70;
struct Unk_aafb90;
struct Unk_aafbb0;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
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
inline u32 Unk_BoxSlot(u64 at, u32* column, u32* row) {
    u32 x = static_cast<u32>(at);
    u32 y = static_cast<u32>(at >> 0x20);
    if (y < 2) {
        return 2;
    }
    if (x == 0) {
        if (static_cast<s32>(y - 2) < 6) {
            *column = 0;
            *row = y - 2;
            return 1;
        }
        return 2;
    }
    if (y - 2 < 5) {
        *column = x;
        *row = y - 2;
        return 0;
    }
    return 2;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a98a80_Self_6d0;
struct Unk_a98a80_Self {
    u64 _0[0xbd];
    u64 field_5e8;
    u8 _5f0[0xe0];
    Unk_a98a80_Self_6d0* field_6d0;
    u16 field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_a98a80_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_a98a80_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_a98a80_Self, field_6d8, 0x6d8);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_a98a80_Self_6d0 {
    u32 field_0;
    u16 field_4;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_a98a80_Self_6d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a98a80_Self_6d0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_a98a80_Self_6d0, field_6, 0x6);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_a9f9b0_Self {
    u64 _0[0x20];
    u8 field_100[0x4e8];
    void* field_5e8;
    u8 _5f0[0x8];
    void* field_5f8;
    u8 _600[0x8];
    u32 field_608;
    u8 _60c[0x8];
    u32 field_614;
};
PKMN_OFFSET_ASSERT(Unk_a9f9b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9f9b0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_a9f9b0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_a9f9b0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a9f9b0_Self, field_614, 0x614);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_aafbb0_Result {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_6, 0x6);
bool Unk_1353c70(u64, u32, u32, u32);
bool Unk_1354400(void*, u32);
bool Unk_aad060(u64, u32, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
u32 Unk_1354890_getField56e(const Unk_1354890*);
u32 Unk_aaf5d0(u32, u32, u32);
bool Unk_aa9a20(void*);
Unk_aafbb0_Result* Unk_aafbb0_getField690Ptr(Unk_aafbb0*);
void* Unk_aac6b0_call(void*, u32, u32, u32);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_aae290(void*, u32, u32, u32, u32);
void Unk_aafb90_set(Unk_aafb90*, u32, u32, u8, u32);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_a9ef60(void*);
extern Unk_5cfad0_Literal Unk_23c8318 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23c8348 __attribute__((visibility("hidden")));

// 0x7100a98a80
u32 Unk_a98a80(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_a98a80_Self* self = static_cast<Unk_a98a80_Self*>(a0);
    u16 v0;
    Unk_a98a80_Self_6d0* p0;
    u64 v1;
    Unk_a98a80_Self_6d0* p1;
    u32 v2;
    Unk_24ba5a8_Data_0_90* p2;
    Unk_24ba4e0_Data_0_228* p3;
    bool v3;
    bool v4;
    bool v5;
    bool v6;
    u32 v7;
    bool v8;
    bool v9;
    bool v10;
    bool v11;
    bool v12;
    bool v13;
    bool v14;
    v0 = self->field_6d8;
    if (v0 != 0) {
        p0 = self->field_6d0;
        v1 = 0;
        p1 = p0;
        for (;;) {
            if (p1->field_0 == a1) {
                if (p1->field_4 == a2) {
                    if (p1->field_6 == a3) {
                        v2 = v1;
                        break;
                    }
                }
            }
            if (v1 + 1 >= v0) {
            label0:;
                p2 = Unk_24ba5a8->field_90;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
                }
                p3 = Unk_24ba4e0->field_228;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf2();
                }
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
                }
                switch (a1) {
                    case 0: {
                        if (Unk_1353c70(reinterpret_cast<u64>(p3), a2, a3, 0)) {
                            v3 = Unk_1354400(p3, 0);
                            v4 = true;
                        } else {
                            v3 = false;
                            v4 = false;
                        }
                        if (!v3) {
                            if (Unk_1353c70(reinterpret_cast<u64>(p3), a2, a3, 1)) {
                                v5 = Unk_1354400(p3, 1);
                                v6 = true;
                            } else {
                                v5 = false;
                                v6 = v4;
                            }
                            if (v5) {
                                v7 = 2;
                                break;
                            }
                            if (Unk_1353c70(reinterpret_cast<u64>(p3), a2, a3, 2)) {
                                v8 = Unk_1354400(p3, 2);
                                v9 = true;
                            } else {
                                v8 = false;
                                v9 = v6;
                            }
                            if (!v8) {
                                if (Unk_1353c70(reinterpret_cast<u64>(p3), a2, a3, 3)) {
                                    v10 = Unk_1354400(p3, 3);
                                    v11 = true;
                                } else {
                                    v10 = false;
                                    v11 = v9;
                                }
                                if (!v10) {
                                    if (Unk_1353c70(reinterpret_cast<u64>(p3), a2, a3, 4)) {
                                        v12 = true;
                                        v13 = Unk_1354400(p3, 4);
                                    } else {
                                        v12 = v11;
                                        v13 = false;
                                    }
                                    if (v13) {
                                        v7 = 2;
                                        break;
                                    }
                                    if (Unk_1353c70(reinterpret_cast<u64>(p3), a2, a3, 5)) {
                                        v14 = Unk_1354400(p3, 5);
                                        v7 = v14 ? 2 : 1;
                                        break;
                                    }
                                    if (v12) {
                                        v7 = 1;
                                        break;
                                    }
                                    v7 = Unk_aad060(self->field_5e8, 0, a2, a3) ? 3 : 0;
                                    break;
                                }
                                v7 = 2;
                                break;
                            }
                            v7 = 2;
                            break;
                        }
                        v7 = 2;
                        break;
                    }
                    case 1: {
                        if (a2 != 0) {
                            v14 = Unk_1354400(p3, a2 - 1);
                            v7 = v14 ? 2 : 1;
                            break;
                        }
                        v7 = 0;
                        break;
                    }
                    default: {
                        v7 = 0;
                        break;
                    }
                }
                if (p3 == nullptr) {
                    return v7;
                }
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf3();
                return v7;
            }
            v1 = v1 + 1;
            p1 = p1 + 1;
        }
    } else {
        v2 = 0;
    }
    if (static_cast<u32>(v2) == v0) {
        goto label0;
    }
    return 4;
}

// 0x7100a9f9b0
bool Unk_a9f9b0(void* a0) {
    Unk_a9f9b0_Self* self = static_cast<Unk_a9f9b0_Self*>(a0);
    u32 l1;
    u32 l0;
    u32 r0 = Unk_BoxSlot(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(Unk_e840a0(
                             reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel"))),
                         &l0, &l1);
    bool v2;
    u32 v3;
    u32 v4;
    if (r0 != 1) {
        if (r0 != 0) {
            return false;
        }
        u32 v0 = l0;
        u32 v1 = l1;
        Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
        u32 r1;
        {
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p1(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p0->field_90));
            Unk_24ba4e0_Data_0* p2 = Unk_24ba4e0;
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p3(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(p2->field_228));
            r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p3.m_ptr));
        }
        v2 = false;
        v3 = r1;
        v4 = Unk_aaf5d0(0, v0 - 1, v1);
    } else {
        u32 v5 = l1;
        u32 v6 = self->field_614;
        v2 = true;
        v3 = v6;
        v4 = Unk_aaf5d0(1, 0, v5);
    }
    if (!Unk_aa9a20(self)) {
        void* p4 = self->field_5f8;
        Unk_aafbb0_Result* r2 = Unk_aafbb0_getField690Ptr(static_cast<Unk_aafbb0*>(p4));
        u32 v7 = r2->field_0;
        if (v7 != v2 || v3 != r2->field_4 || v4 != r2->field_5) {
            void* p5 = self->field_5e8;
            void* r3 = Unk_aac6b0_call(p5, v2, v3, v4);
            if (r3 == nullptr) {
                return false;
            }
            u16 r4 = Unk_762d70_call(static_cast<const Unk_762d70*>(r3));
            void* p6 = self->field_5e8;
            u32 v8 = r2->field_0;
            u32 v9 = r4;
            u8 v10 = r2->field_4;
            u8 v11 = r2->field_5;
            Unk_aae290(p6, v8, v10, v11, v9);
            void* p7 = self->field_5e8;
            u16 v12 = r2->field_6;
            Unk_aae290(p7, v2, v3, v4, v12);
            void* p8 = self->field_5f8;
            u32 v13 = r2->field_0;
            u8 v14 = r2->field_4;
            u8 v15 = r2->field_5;
            Unk_aafb90_set(static_cast<Unk_aafb90*>(p8), v13, v14, v15, v9);
        }
        Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100),
                        Unk_Temporary(static_cast<u64>(0x3ca252075c61193e)));
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                        Unk_Temporary(static_cast<u64>(0xcb4c8ebbb4b8e8b8)));
        Unk_1502120((&Unk_23c8318)->Unk_5cfad0());
        self->field_608 = 0xf;
    } else {
        Unk_a9ef60(self);
        Unk_1502120((&Unk_23c8348)->Unk_5cfad0());
    }
    return true;
}
