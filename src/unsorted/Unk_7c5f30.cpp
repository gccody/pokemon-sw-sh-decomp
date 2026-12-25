// Scope: common
#include <types.h>
struct Unk_7847d0;
struct Unk_7c2d80_Main;
struct Unk_7d0a80;
struct Unk_7e37b0_Self;
struct Unk_7fe1d0;
struct Unk_8ad940;
template <typename>
struct Unk_239a418_Ref;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
struct Unk_7c5f30_Self_88 {
    u8 _0[0x3a6];
    u8 field_3a6;
    u8 field_3a7;
    u8 _3a8[0x6b9];
    u8 field_a61;
    u8 _a62[0x86];
    u64 field_ae8;
    u32 field_af0;
    u8 _af4[0x4];
    u64 field_af8;
};
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_88, field_3a6, 0x3a6);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_88, field_3a7, 0x3a7);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_88, field_a61, 0xa61);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_88, field_ae8, 0xae8);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_88, field_af0, 0xaf0);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_88, field_af8, 0xaf8);
struct Unk_7c5f30_Self_90;
struct Unk_7c5f30_Self_f0;
struct Unk_7c5f30_Self_118;
struct Unk_7c5f30_Self_758;
struct Unk_7c5f30_Self {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    void* field_80;
    Unk_7c5f30_Self_88* field_88;
    Unk_7c5f30_Self_90* field_90;
    u8 _98[0x20];
    u64 field_b8;
    u8 _c0[0x18];
    u64 field_d8;
    u64 field_e0;
    u8 _e8[0x8];
    Unk_7c5f30_Self_f0* field_f0;
    u8 _f8[0x20];
    Unk_7c5f30_Self_118* field_118;
    u8 _120[0x40];
    u32 field_160;
    u32 field_164;
    u16 field_168;
    u8 _16a[0xa];
    u8 field_174;
    u8 field_175;
    u8 _176[0xd];
    union {
        u8 field_183;
        struct {
            u8 : 2, field_183_2 : 1, : 5;
        };
    };
    u8 _184[0x4];
    void* field_188;
    u8 _190[0x8];
    void* field_198;
    void* field_1a0;
    void* field_1a8;
    void* field_1b0;
    u8 _1b8[0x2a8];
    u8 field_460[0x190];
    void* field_5f0;
    u8 _5f8[0x18];
    void* field_610;
    u8 _618[0x140];
    Unk_7c5f30_Self_758* field_758;
};
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_175, 0x175);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self, field_758, 0x758);
struct Unk_7c5f30_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_f0, field_48, 0x48);
struct Unk_7c5f30_Self_118 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_118, field_48, 0x48);
struct Unk_7c5f30_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u64, u64);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153(u32);
};
struct Unk_7c5f30_Self_758_60 {
    u64 _0[0x165];
    u8 field_b28;
};
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_758_60, field_b28, 0xb28);
struct Unk_7c5f30_Self_758 {
    u64 _0[0xc];
    Unk_7c5f30_Self_758_60* field_60;
    u64 field_68;
    u8 _70[0x4];
    u32 field_74;
    u16 field_78;
    u8 field_7a;
    u8 field_7b;
};
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_758, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_758, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_758, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_758, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_758, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_7c5f30_Self_758, field_7b, 0x7b);
bool Unk_8ad940_check(const Unk_8ad940*);
u32 Unk_892e60(u64);
void Unk_7e3ba0(Unk_7e37b0_Self*);
void Unk_7c8410(void*);
u8 Unk_7c9b60(void*, u8, u8);
void Unk_7c7a10(void*, void*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_8cd0a0(void*, void*);
void Unk_7c6cb0(void*, void*);
void Unk_7c7ca0(Unk_7c2d80_Main*, Unk_7fe1d0*, u8, bool);
void Unk_7c7df0(void*);
void Unk_7c7ec0(void*, u64, u64, void*);
void Unk_7c7690(void*, void*);
void Unk_892bf0(void*, u64, u32);
void Unk_7d0a80_call(Unk_7d0a80*, u64);
void Unk_7c75b0(void*, u64, u32);

// 0x71007c5f30
bool Unk_7c5f30(void* a0, void* a1) {
    Unk_7c5f30_Self* self = static_cast<Unk_7c5f30_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    bool v1;
    switch (v0) {
        case 0: {
            Unk_7c5f30_Self_88* p0 = self->field_88;
            Unk_7c5f30_Self_758* p1 = self->field_758;
            if (p1 != nullptr) {
                Unk_7c5f30_Self_758* p4;
                if (p1->field_60->field_b28 & 0x10) {
                    if (!Unk_8ad940_check(reinterpret_cast<const Unk_8ad940*>(p1))) {
                        v1 = false;
                        if (!v1) {
                            return false;
                        }
                        if (self->field_88->field_3a7 == 1) {
                            Unk_7c5f30_Self_90* p2 = self->field_90;
                            p2->vf153(Unk_892e60(reinterpret_cast<u64>(self->field_460)));
                        }
                        Unk_7e3ba0(static_cast<Unk_7e37b0_Self*>(self->field_188));
                        self->field_d8 =
                            reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_7c8410));
                        self->field_e0 = 0;
                        break;
                    }
                    Unk_7c5f30_Self_758* p3 = self->field_758;
                    p4 = p3;
                } else {
                    p4 = p1;
                }
                if (self->field_758 != nullptr) {
                    u64 v2 = p4->field_68;
                    Unk_7c5f30_Self_88* p5 = self->field_88;
                    u32 v3 = p4->field_74;
                    u16 v4 = p4->field_78;
                    u8 v5 = p4->field_7a;
                    u8 v6 = p4->field_7b;
                    p5->field_af8 = v2;
                    self->field_b8 = v2;
                    self->field_183_2 = v6;
                    self->field_160 = v5;
                    self->field_164 = v3;
                    self->field_168 = v4;
                }
            }
            u8 v7 = p0->field_3a6;
            self->field_174 = v7;
            self->field_175 = Unk_7c9b60(self, v7, 0);
            Unk_7c7a10(self, p0);
            {
                Unk_239a418_Ref<Unk_7c5f30_Self_f0> p6(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_7c5f30_Self_f0>&>(self->field_f0));
                if (self->field_88->field_a61 & 0x40) {
                    u32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p6.m_ptr));
                    if (r0 != 0) {
                        u32 v8 = 0;
                        do {
                            void* r1 = p6.m_ptr->vf10(v8);
                            void* p7 = self->field_80;
                            {
                                Unk_239a418_Ref<void> l0((r1));
                                Unk_8cd0a0(p7, &l0);
                            }
                            u32 v9 = v8 + 1;
                            v8 = v9;
                        } while (r0 != v8);
                    }
                }
            }
            {
                Unk_239a418_Ref<Unk_7c5f30_Self_118> p8(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_7c5f30_Self_118>&>(self->field_118));
                if (self->field_88->field_a61 & 0x40) {
                    u32 r2 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p8.m_ptr));
                    if (r2 != 0) {
                        u32 v10 = 0;
                        do {
                            void* r3 = p8.m_ptr->vf10(v10);
                            void* p9 = self->field_80;
                            {
                                Unk_239a418_Ref<void> l1((r3));
                                Unk_8cd0a0(p9, &l1);
                            }
                            u32 v11 = v10 + 1;
                            v10 = v11;
                        } while (r2 != v10);
                    }
                }
            }
            Unk_7c6cb0(self, p0);
            Unk_7c7ca0(reinterpret_cast<Unk_7c2d80_Main*>(self),
                       static_cast<Unk_7fe1d0*>(self->field_5f0), 0, false);
            Unk_7c7ca0(reinterpret_cast<Unk_7c2d80_Main*>(self),
                       static_cast<Unk_7fe1d0*>(self->field_5f0), 1, false);
            Unk_7c7ca0(reinterpret_cast<Unk_7c2d80_Main*>(self),
                       static_cast<Unk_7fe1d0*>(self->field_610), 0, true);
            Unk_7c7ca0(reinterpret_cast<Unk_7c2d80_Main*>(self),
                       static_cast<Unk_7fe1d0*>(self->field_610), 1, true);
            Unk_7c7df0(self);
            Unk_7c7ec0(self, self->field_60, reinterpret_cast<u64>(self->field_80), self->field_88);
            Unk_7c7690(self, self->field_88);
            if (self->field_88->field_3a7 == 1) {
                Unk_892bf0(self->field_460, p0->field_ae8, p0->field_af0);
                Unk_7d0a80_call(static_cast<Unk_7d0a80*>(self->field_198),
                                reinterpret_cast<u64>(self->field_460));
                Unk_7d0a80_call(static_cast<Unk_7d0a80*>(self->field_1a0),
                                reinterpret_cast<u64>(self->field_460));
                void* p10 = self->field_1a8;
                if (p10 != nullptr) {
                    Unk_7d0a80_call(static_cast<Unk_7d0a80*>(p10),
                                    reinterpret_cast<u64>(self->field_460));
                }
                void* p11 = self->field_1b0;
                if (p11 != nullptr) {
                    Unk_7d0a80_call(static_cast<Unk_7d0a80*>(p11),
                                    reinterpret_cast<u64>(self->field_460));
                }
            }
            Unk_7c75b0(self, reinterpret_cast<u64>(p0), 0);
            ++*p1_;
        }
        case 1: {
            v1 = self->field_90->vf5(self->field_68, self->field_70);
            if (!v1) {
                return false;
            }
            if (self->field_88->field_3a7 == 1) {
                Unk_7c5f30_Self_90* p12 = self->field_90;
                p12->vf153(Unk_892e60(reinterpret_cast<u64>(self->field_460)));
            }
            Unk_7e3ba0(static_cast<Unk_7e37b0_Self*>(self->field_188));
            self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_7c8410));
            self->field_e0 = 0;
            break;
        }
    }
    return true;
}
