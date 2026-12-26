// Scope: common
#include <types.h>
struct Unk_14e62c0_Cell;
struct Unk_23f4760;
struct Unk_762d50;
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
    // Takes another object: a copy of its reference is swapped in.
    void Share(T* ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
        T* old = m_ptr;
        m_ptr = ptr;
        if (old != nullptr)
            Unk_CountOf(old)->vf3();
    }
    Unk_239a418_Ref& operator=(T* ptr) {
        if (ptr != nullptr) {
            Unk_CountOf(ptr)->vf2();
            if (m_ptr != nullptr) {
                Unk_CountOf(m_ptr)->vf3();
                m_ptr = nullptr;
            }
        }
        m_ptr = ptr;
        return *this;
    }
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_7a12a0_Self_2b0;
struct Unk_7a12a0_Locala0_8;
struct Unk_7a12a0_Locala0_10;
struct Unk_7a12a0_Locala0_18;
struct Unk_7a12a0_Self_678;
struct Unk_7a12a0_Self_5f0_10 {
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
    virtual Unk_7a12a0_Locala0_10* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self_5f0_10, field_48, 0x48);
struct Unk_7a12a0_Locala0_8_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, void*);
};
struct Unk_7a12a0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self_60, field_b0, 0xb0);
struct Unk_7a12a0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_7a12a0_Locala0_18* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self_2b0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_7a12a0_Self_5f0 {
    u64 _0[0x2];
    Unk_7a12a0_Self_5f0_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0x24];
    bool field_44[6];
};
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self_5f0, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self_5f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self_5f0, field_1c, 0x1c);
struct Unk_7a12a0_Self_4e8 {
    u8 _0[0x2620];
    Unk_Stride<0x3d0> field_2620[6];
};
struct Unk_7a12a0_Self {
    u64 _0[0xc];
    Unk_7a12a0_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_7a12a0_Self_2b0* field_2b0;
    u8 _2b8[0x210];
    Unk_Stride<0x3e0>* field_4c8;
    u8 _4d0[0x18];
    Unk_7a12a0_Self_4e8* field_4e8;
    u8 _4f0[0x100];
    Unk_7a12a0_Self_5f0* field_5f0;
    u8 _5f8[0x80];
    Unk_7a12a0_Self_678* field_678;
    u8 _680[0x98];
    Unk_Stride<0x218>* field_718;
    u8 _720[0xf8];
    u64 field_818;
    u8 _820[0x10];
    Unk_Stride<0x10> field_830[6];
};
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self, field_818, 0x818);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self, field_830, 0x830);
struct Unk_7a12a0_Locala0_8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    u8 field_88[0x10];
    Unk_7a12a0_Locala0_8_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7a12a0_Locala0_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Locala0_8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7a12a0_Locala0_8, field_98, 0x98);
struct Unk_7a12a0_Locala0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a12a0_Locala0_18, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_7a12a0_Self_678 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a12a0_Self_678, field_48, 0x48);
struct Unk_7a12a0_Locala0_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a12a0_Locala0_10, field_48, 0x48);
Unk_239a418_Ref<Unk_7a12a0_Self_2b0> Unk_e7eb10(u64, u32);
Unk_7a12a0_Locala0_8* Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_12b7e10(void*, void*, void*);
void Unk_14e1a30(u64, bool);
void Unk_14e6d90(u64, const Unk_14e62c0_Cell&, bool);
void Unk_12b8680(void*, u32);
bool Unk_762d50_call(const Unk_762d50*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
struct Unk_1f0daf0_Name {
    u64 field_0;
    u64 field_8;
};
extern const Unk_1f0daf0_Name Unk_1f0daf0[6] __attribute__((visibility("hidden")));
extern Unk_Stride<0x180> Unk_1f0d070[6] __attribute__((visibility("hidden")));

// What a button is set up with.
struct Unk_7a12a0_Setup {
    Unk_239a418_Ref<Unk_7a12a0_Self_2b0> field_0;
    Unk_239a418_Ref<Unk_7a12a0_Locala0_8> field_8;
    Unk_239a418_Ref<Unk_7a12a0_Locala0_10> field_10;
    Unk_239a418_Ref<Unk_7a12a0_Locala0_18> field_18;
    Unk_239a418_Ref<Unk_7a12a0_Self_678> field_20;
    bool field_28 = false;
    void* field_30 = nullptr;
    void* field_38 = nullptr;
};

struct Unk_7a12a0_Cell {
    u32 field_0;
    u32 field_4;
};

static inline Unk_7a12a0_Locala0_8* Unk_7a12a0_Part(Unk_23f4760* parts, u32 at) {
    return Unk_e83e60(parts, Unk_1f0daf0[at].field_0);
}

static inline void Unk_7a12a0_Draw(Unk_7a12a0_Locala0_8* part, void* place) {
    part->field_98->vf5(part->field_88, place);
}

static inline void Unk_7a12a0_Place(Unk_7a12a0_Self* self, Unk_23f4760* parts, u32 at) {
    Unk_7a12a0_Locala0_8* part = Unk_7a12a0_Part(parts, at);
    Unk_7a12a0_Draw(part, &self->field_830[at]);
}

// 0x71007a12a0
void Unk_7a12a0(void* a0, bool a1) {
    Unk_7a12a0_Self* self = static_cast<Unk_7a12a0_Self*>(a0);
    Unk_239a418_Ref<Unk_7a12a0_Locala0_18> text(
        Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> places(Unk_24ba5a8->field_90);
    Unk_239a418_Ref<Unk_7a12a0_Self_5f0_10> party(self->field_5f0->field_10);
    Unk_7a12a0_Setup setup;
    setup.field_0 = self->field_2b0;
    setup.field_18.Share(text.m_ptr);
    Unk_23f4760* parts = reinterpret_cast<Unk_23f4760*>(self->field_100);
    setup.field_20.Share(self->field_678);
    Unk_Stride<0x3e0>* lists = self->field_4c8;
    Unk_7a12a0_Self_4e8* others = self->field_4e8;
    if (a1) {
        const u32 chosen = self->field_5f0->field_1c;
        for (u32 i = 0; i < 6; ++i) {
            setup.field_28 = self->field_5f0->field_44[i];
            setup.field_8.Share(Unk_7a12a0_Part(parts, i));
            if (chosen == i) {
                setup.field_10.Share(party.m_ptr->vf10(chosen));
                setup.field_30 = &lists[chosen];
                setup.field_38 = &others->field_2620[chosen];
                Unk_12b7e10(&self->field_718[chosen], &setup, &Unk_1f0d070[chosen]);
            } else {
                Unk_14e1a30(reinterpret_cast<u64>(setup.field_8.m_ptr), false);
                Unk_14e6d90(self->field_818,
                            reinterpret_cast<const Unk_14e62c0_Cell&>(
                                static_cast<const Unk_7a12a0_Cell&>(Unk_7a12a0_Cell{0, i})),
                            false);
            }
        }
        Unk_7a12a0_Locala0_8* part = Unk_7a12a0_Part(parts, chosen);
        Unk_7a12a0_Draw(part, &self->field_830[0]);
        if (chosen == 0)
            Unk_12b8680(self->field_718, 1);
    } else {
        for (u32 i = 0; i < 6; ++i) {
            setup.field_28 = self->field_5f0->field_44[i];
            setup.field_8.Share(Unk_7a12a0_Part(parts, i));
            const bool off =
                Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(party.m_ptr->vf10(i)));
            Unk_14e1a30(reinterpret_cast<u64>(setup.field_8.m_ptr), !off);
            Unk_14e6d90(self->field_818,
                        reinterpret_cast<const Unk_14e62c0_Cell&>(
                            static_cast<const Unk_7a12a0_Cell&>(Unk_7a12a0_Cell{0, i})),
                        !off);
            setup.field_10.Share(party.m_ptr->vf10(i));
            setup.field_30 = &lists[i];
            // Both addresses are counted in bytes, the row of the view first.
            const u32 row = i * 0x218;
            setup.field_38 = reinterpret_cast<u8*>(others->field_2620) + i * 0x3d0;
            Unk_12b7e10(reinterpret_cast<u8*>(self->field_718) + row, &setup, &Unk_1f0d070[i]);
            Unk_7a12a0_Place(self, parts, i);
        }
        Unk_12b8680(self->field_718, 1);
    }
}
