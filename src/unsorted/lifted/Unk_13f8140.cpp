// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14a91a0;
struct Unk_14a9460;
struct Unk_14a9580;
struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_e3efd0;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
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
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f8140_Self_2a8;
struct Unk_13f8140_Self_370;
struct Unk_13f8140_Self {
    u64 _0[0xc];
    u8 field_60[0x230];
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    Unk_13f8140_Self_2a8* field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u8 _2c0[0xb0];
    Unk_13f8140_Self_370* field_370;
    u8 _378[0xf0];
    u64 field_468;
};
PKMN_OFFSET_ASSERT(Unk_13f8140_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13f8140_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_13f8140_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_13f8140_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_13f8140_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_13f8140_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_13f8140_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_13f8140_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_13f8140_Self, field_468, 0x468);
struct Unk_13f8140_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f8140_Local80_18;
struct Unk_13f8140_Local80 {
    Unk_13f8140_Self_370* field_0;
    u64 field_8;
    u64 field_10;
    Unk_13f8140_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f8140_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f8140_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f8140_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f8140_Local80, field_18, 0x18);
struct Unk_13f8140_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f8140_Self_370 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
    virtual void vf9();
    virtual u64 vf10();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x18];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13f8140_Self_370, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13f8140_Self_370, field_68, 0x68);
struct Unk_d0c0_String {
    Unk_13f8140_Local80 Unk_5cfaf0() const;
};
struct Unk_13f8140_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x20];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_13f8140_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13f8140_Self_2a8* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f8140_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f8140_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f8140_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f8140_Arg1, field_18, 0x18);
struct Unk_24ba5a8_Data_0_b8_1c0;
struct Unk_24ba5a8_Data_0_b8_1d8;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x170];
    Unk_24ba5a8_Data_0_b8_1c0* field_1c0;
    u8 _1c8[0x10];
    Unk_24ba5a8_Data_0_b8_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1d8, 0x1d8);
struct Unk_13f8140_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f8140_Self_2a8, field_48, 0x48);
struct Unk_24ba5a8_Data_0_b8_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1c0, field_48, 0x48);
struct Unk_13f8140_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f8140_Local80_18, field_48, 0x48);
struct Unk_24ba5a8_Data_0_b8_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1d8, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f9150_Local60_0;
struct Unk_13f9150_Self_470;
struct Unk_13f9150_Self {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual Unk_239a418_Ref<Unk_13f9150_Local60_0> vf18();
    u8 _8[0x468];
    Unk_13f9150_Self_470* field_470;
};
PKMN_OFFSET_ASSERT(Unk_13f9150_Self, field_470, 0x470);
struct Unk_13f9150_Local58 {
    Unk_13f9150_Local58() {}
    Unk_13f9150_Local58(const Unk_13f9150_Local58&);
    Unk_13f9150_Self_470* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13f9150_Local58, field_0, 0x0);
struct Unk_13f9150_Self_470_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f9150_Self_470_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f9150_Arg1 {
    u64 field_0;
    u8 _8[0x10];
    u16 field_18;
    u8 _1a[0x1];
    bool field_1b;
    u8 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_13f9150_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f9150_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f9150_Arg1, field_1b, 0x1b);
PKMN_OFFSET_ASSERT(Unk_13f9150_Arg1, field_1c, 0x1c);
struct Unk_13f9150_Self_470_68;
struct Unk_13f9150_Self_470 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_13f9150_Self_470_68* field_68;
    u8 _70[0x18];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_13f9150_Self_470, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13f9150_Self_470, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13f9150_Self_470, field_88, 0x88);
struct Unk_24ba5a8_Data_0_90_60;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60_610;
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x5c0];
    Unk_24ba5a8_Data_0_90_60_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_610, 0x610);
struct Unk_24ba5a8_Data_0_90_60_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_610, field_48, 0x48);
struct Unk_13f9150_Self_470_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f9150_Self_470_68, field_48, 0x48);
struct Unk_13f9150_Local60_0_68;
struct Unk_13f9150_Local60_0 {
    u64 _0[0xd];
    Unk_13f9150_Local60_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13f9150_Local60_0, field_68, 0x68);
struct Unk_13f9150_Local60_0_68 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13f9150_Local60_0_68, field_58, 0x58);
Unk_13f8140_Local80 Unk_13e3740(Unk_239a418*, const Unk_5cfaf0_Name&);
void Unk_13a31e0(void*, void*, u64, void*);
u32 Unk_66b790(void*, void*);
extern "C" void amx_Push(void*, u64);
u64 Unk_66b730(void*, u32);
void Unk_13fb8e0(void*, u64, u64, u64, u64, void*);
void Unk_13f7f10(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_13f9150_Local58 Unk_e3fe50(void*, void*, u32, u64, u64);
void Unk_13f9360(void*, void*);
void Unk_14a9460_call(Unk_14a9460*, u32, u8);
void Unk_14a9580_set(Unk_14a9580*, bool);
void Unk_e3efd0_set(const Unk_e3efd0*);
void Unk_14a91a0_set(Unk_14a91a0*);
extern u8 Unk_1b14200;

// 0x71013f8140
void Unk_13f8140(void* a0, void* a1, void* a2) {
    Unk_13f8140_Self* self = static_cast<Unk_13f8140_Self*>(a0);
    Unk_13f8140_Arg1* p1_ = static_cast<Unk_13f8140_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    self->field_468 = *p2_;
    self->field_290 = p1_->field_0;
    self->field_298 = p1_->field_8;
    self->field_2a0 = p1_->field_10;
    Unk_13f8140_Self_2a8* p1 = p1_->field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13f8140_Self_2a8_48*>(&p1->field_48)->vf2();
    }
    Unk_13f8140_Self_2a8* p2 = self->field_2a8;
    self->field_2a8 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13f8140_Self_2a8_48*>(&p2->field_48)->vf3();
    }
    self->field_2b0 = p1_->field_0;
    self->field_2b8 = 0xcbf29ce484222645;
    Unk_24ba5a8_Data_0_b8_1c0* p3 = p0->field_1c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p3->field_48)->vf2();
    }
    Unk_13f8140_Local80 l0;
    new (&l0) Unk_13f8140_Local80(
        Unk_13e3740(reinterpret_cast<Unk_239a418*>(p3), *reinterpret_cast<Unk_5cfaf0_Name*>(p1_)));
    Unk_13f8140_Self_370* p4 = self->field_370;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13f8140_Self_370_48*>(&p4->field_48)->vf3();
        self->field_370 = nullptr;
    }
    Unk_13f8140_Self_370* p5 = l0.field_0;
    l0.field_0 = nullptr;
    self->field_370 = p5;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p3->field_48)->vf3();
    }
    void* r0 = self->field_370->vf8();
    u64 r1 = self->field_370->vf10();
    new (&l0) Unk_13f8140_Local80(
        reinterpret_cast<Unk_d0c0_String*>(self->field_370->field_68)->Unk_5cfaf0());
    Unk_13a31e0(self, r0, r1, &l0);
    Unk_13f8140_Local80_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13f8140_Local80_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_24ba5a8_Data_0_b8_1d8* p7 = p0->field_1d8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1d8_48*>(&p7->field_48)->vf2();
    }
    u32 r2 = Unk_66b790(self, const_cast<char*>("GetSceneChangeData"));
    if (r2 != static_cast<u32>(-1)) {
        u32 v0 = 0;
        do {
            amx_Push(self->field_60, static_cast<u64>(v0));
            u64 r3 = Unk_66b730(self, r2);
            u32 v1 = v0 & 3;
            if ((v0 & 3) == 0 && r3 == static_cast<u64>(-1)) {
                break;
            }
            reinterpret_cast<u64*>(&l0)[v1] = r3;
            if (v1 == 3) {
                Unk_13fb8e0(p7, reinterpret_cast<u64>(l0.field_0), l0.field_8, l0.field_10,
                            reinterpret_cast<u64>(l0.field_18), p2_);
            }
            v0 = v0 + 1;
        } while (static_cast<u64>(v0) < 0x1869f);
    }
    Unk_13f7f10(self);
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1d8_48*>(&p7->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
}

// 0x71013f9150
void Unk_13f9150(void* a0, void* a1) {
    Unk_13f9150_Self* self = static_cast<Unk_13f9150_Self*>(a0);
    Unk_13f9150_Arg1* p1_ = static_cast<Unk_13f9150_Arg1*>(a1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60_610* p2 = p1->field_610;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_610_48*>(&p2->field_48)->vf2();
    }
    {
        Unk_13f9150_Local58 l1;
        Unk_239a418_Ref<Unk_13f9150_Local60_0> l0 = self->vf18();
        Unk_13f9150_Local60_0_68* p3 = l0.m_ptr->field_68;
        new (&l1) Unk_13f9150_Local58(Unk_e3fe50(
            p2, p3 == nullptr ? static_cast<void*>(&Unk_1b14200) : static_cast<void*>(p3->field_58),
            static_cast<u64>(p1_->field_18), p1_->field_0, reinterpret_cast<u64>(self)));
        Unk_13f9150_Self_470* p4 = self->field_470;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_13f9150_Self_470_48*>(&p4->field_48)->vf3();
            self->field_470 = nullptr;
        }
        Unk_13f9150_Self_470* p5 = l1.field_0;
        l1.field_0 = nullptr;
        self->field_470 = p5;
    }
    Unk_13f9360(self, p1_);
    Unk_13f9150_Self_470_68* p6 = self->field_470->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13f9150_Self_470_68_48*>(&p6->field_48)->vf2();
    }
    Unk_14a9460_call(reinterpret_cast<Unk_14a9460*>(p6), 0, 0);
    Unk_13f9150_Self_470_68* p7 = self->field_470->field_68;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_13f9150_Self_470_68_48*>(&p7->field_48)->vf2();
    }
    Unk_14a9580_set(reinterpret_cast<Unk_14a9580*>(p7), p1_->field_1b);
    if (p7 != nullptr) {
        reinterpret_cast<Unk_13f9150_Self_470_68_48*>(&p7->field_48)->vf3();
    }
    if (p1_->field_1c != 0) {
        Unk_e3efd0_set(reinterpret_cast<const Unk_e3efd0*>(self->field_470));
    }
    Unk_13f9150_Self_470* p8 = self->field_470;
    Unk_14a91a0_set(reinterpret_cast<Unk_14a91a0*>(p8->field_68));
    p8->field_88 = 1;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13f9150_Self_470_68_48*>(&p6->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_610_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p1->field_48)->vf3();
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
}
