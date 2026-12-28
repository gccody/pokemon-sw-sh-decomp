// Scope: common
#include <types.h>
struct Unk_15bbc10;
struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_23a0e68;
namespace nn {
namespace settings {
enum Language : s32;
}
}  // namespace nn
namespace nn {
namespace settings {
struct LanguageCode;
}
}  // namespace nn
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
struct Unk_105ec60_Arg1 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x4];
    u8 field_c[0x4];
    u8 field_10[0x18];
    u8 field_28[0x10];
    u8 field_38[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_105ec60_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_105ec60_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_105ec60_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_105ec60_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_105ec60_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_105ec60_Arg1, field_40, 0x40);
struct Unk_105ec60_Local38 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_105ec60_Local38, field_0, 0x0);
struct Unk_239a660 {
    u32 Unk_5e7b30(const Unk_5cfaf0_Name&) const;
};
struct Unk_105ec60_Self_70;
struct Unk_105ec60_Self {
    u64 _0[0xd];
    void* field_68;
    Unk_105ec60_Self_70* field_70;
    void* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_105ec60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_105ec60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_105ec60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_105ec60_Self, field_80, 0x80);
struct Unk_105ec60_Self_70_60;
struct Unk_105ec60_Self_70 {
    u64 _0[0xc];
    Unk_105ec60_Self_70_60* field_60;
    u8 _68[0x120];
    Unk_239a660* field_188;
};
PKMN_OFFSET_ASSERT(Unk_105ec60_Self_70, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_105ec60_Self_70, field_188, 0x188);
struct Unk_105ec60_Self_70_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105ec60_Self_70_60, field_48, 0x48);
struct nn::settings::LanguageCode {
    static u64 Make(nn::settings::Language);
};
void Unk_e76760(void*, void*);
void Unk_e766c0(void*, void*);
u32 Unk_15bbd30(const Unk_15bbc10*);
void Unk_e76800(void*, void*);
extern "C" void* memset(void*, int, unsigned long);
u32 Unk_7c22b0();
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
namespace nn {
namespace util {
u32 ConvertStringUtf16NativeToUtf8(char*, s32, const u16*);
}
}  // namespace nn
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_e764f0(void*, u32, u64, u64, u64);

// 0x710105ec60
void Unk_105ec60(void* a0, void* a1) {
    Unk_105ec60_Self* self = static_cast<Unk_105ec60_Self*>(a0);
    Unk_105ec60_Arg1* p1_ = static_cast<Unk_105ec60_Arg1*>(a1);
    u32 v0 = p1_->field_4;
    switch (v0) {
        case 0:
            Unk_e76760(self->field_68, p1_->field_40);
            return;
        case 1:
            Unk_e766c0(self->field_68, p1_->field_c);
            return;
        case 2: {
            void* p0 = self->field_68;
            Unk_105ec60_Local38 l0;
            l0.field_0 = Unk_15bbd30(reinterpret_cast<const Unk_15bbc10*>(p1_->field_10));
            Unk_e766c0(p0, &l0);
            return;
        }
        case 3:
            Unk_e76800(self->field_68, p1_->field_28);
            return;
        case 4: {
            memset(self->field_80, 0, 0x800);
            u64 l1;
            l1 =
                nn::settings::LanguageCode::Make(static_cast<nn::settings::Language>(Unk_7c22b0()));
            Unk_67d450(reinterpret_cast<Unk_239a418*>(
                           Unk_239a418_Ref<Unk_105ec60_Self_70_60>(
                               reinterpret_cast<const Unk_239a418_Ref<Unk_105ec60_Self_70_60>&>(
                                   self->field_70->field_60))
                               .m_ptr),
                       reinterpret_cast<u64*>(p1_->field_38),
                       static_cast<Unk_239a418*>(self->field_78));
            Unk_239a660* p2 = self->field_70->field_188;
            u32 v1;
            if (p2 != nullptr) {
                v1 = p2->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(p1_->field_38));
            } else {
                v1 = static_cast<u32>(-1);
            }
            if (nn::util::ConvertStringUtf16NativeToUtf8(
                    reinterpret_cast<char*>(self->field_80), 0x800,
                    static_cast<const u16*>(Unk_67bdb0_getField58(
                        static_cast<const Unk_23a0e68*>(self->field_78)))) != 0) {
                return;
            }
            Unk_e764f0(self->field_68, v1, reinterpret_cast<u64>(self->field_80),
                       reinterpret_cast<u64>(""), reinterpret_cast<u64>(&l1));
            return;
        }
        default:
            return;
    }
}
