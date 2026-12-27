// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_2774000;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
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
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual ~Unk_239a360_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual ~Unk_239a360_50() {}
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    u8 _58[0x138];
};
struct Unk_6299c0_Self_198;
struct Unk_6299c0_Self_330;
struct Unk_6299c0_Self_348;
struct Unk_6299c0_Self_408;
struct Unk_239d598 : Unk_239a360 {
    inline ~Unk_239d598();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u64 field_190;
    Unk_6299c0_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 field_1b0[0x150];
    u8 field_300[0x30];
    Unk_6299c0_Self_330* field_330;
    Unk_6299c0_Self_330* field_338;
    u64 field_340;
    Unk_6299c0_Self_348* field_348;
    u8 _350[0x10];
    u8 field_360[0x30];
    u8 field_390[0x30];
    u8 field_3c0[0x48];
    Unk_6299c0_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_239d598, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239d598, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239d598, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239d598, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239d598, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239d598, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239d598, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_239d598, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_239d598, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_239d598, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_239d598, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_239d598, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_239d598, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_239d598, field_408, 0x408);
struct Unk_239d4d8 : Unk_239d598 {
    ~Unk_239d4d8();
    static void operator delete(void*) {}
};
struct Unk_6299c0_Self_408_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6299c0_Self_330_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6299c0_Self_330;
struct Unk_6299c0_Self_348 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6299c0_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6299c0_Self_408 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6299c0_Self_408, field_48, 0x48);
struct Unk_6299c0_Self_330_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6299c0_Self_330_m8, field_48, 0x48);
struct Unk_62a4d0_Self_48;
struct Unk_62a4d0_Self_78;
struct Unk_62a4d0_Self_a8;
struct Unk_62a4d0_Self_d8;
struct Unk_62a4d0_Self_108;
struct Unk_62a4d0_Self_138;
struct Unk_62a4d0_Self_138;
struct Unk_62a4d0_Self_108;
struct Unk_62a4d0_Self_d8;
struct Unk_62a4d0_Self_a8;
struct Unk_62a4d0_Self_78;
struct Unk_62a4d0_Self_48;
struct Unk_63db70_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_2774000> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_63db70_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2774000>, field_0, 0x0);
struct Unk_63db70_Local28_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_239b8d8_0 {
    virtual ~Unk_239b8d8_0() {}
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
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    u8 _8[0x40];
};
struct Unk_239b8d8_48 {
    virtual ~Unk_239b8d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239b8d8_50 {
    virtual void vf50_0();
    virtual ~Unk_239b8d8_50() {}
};
struct Unk_239b8d8 : Unk_239b8d8_0, Unk_239b8d8_48, Unk_239b8d8_50 {
    ~Unk_239b8d8();
    u8 _58[0x1b8];
};
struct Unk_646590_Self_210;
struct Unk_646590_Self_228;
struct Unk_646590_Self_260;
struct Unk_646590_Self_270;
struct Unk_646590_Self_278;
struct Unk_239c100 : Unk_239b8d8 {
    inline ~Unk_239c100();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    static void operator delete(void*) {}
    Unk_646590_Self_210* field_210;
    Unk_646590_Self_210* field_218;
    s64 field_220;
    Unk_646590_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_646590_Self_260* field_260;
    u8 _268[0x8];
    Unk_646590_Self_270* field_270;
    Unk_646590_Self_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239c100, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239c100, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239c100, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239c100, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239c100, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239c100, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239c100, field_278, 0x278);
struct Unk_239e8d0 : Unk_239c100 {
    ~Unk_239e8d0();
    static void operator delete(void*) {}
};
struct Unk_646590_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_210_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_646590_Self_210;
struct Unk_646590_Self_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_278, field_48, 0x48);
struct Unk_646590_Self_270 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_270, field_48, 0x48);
struct Unk_646590_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_260, field_48, 0x48);
struct Unk_646590_Self_210_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_210_m8, field_48, 0x48);
struct Unk_646920_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646920_Return {
    Unk_646920_Return() {}
    Unk_646920_Return(const Unk_646920_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_646920_Return, field_0, 0x0);
struct Unk_646920_Arg1_20;
struct Unk_646920_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_646920_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_646920_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_646920_Arg1, field_20, 0x20);
struct Unk_646920_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_646920_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_646920_Self, field_10, 0x10);
struct Unk_646920_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646920_Arg1_20, field_48, 0x48);
struct Unk_646920_S0 {
    u64 _0[0x1];
};
struct Unk_652c10_Self_220;
struct Unk_652c10_Self_220;
struct Unk_658c60_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_658c60_Return {
    Unk_658c60_Return() {}
    Unk_658c60_Return(const Unk_658c60_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_658c60_Return, field_0, 0x0);
struct Unk_658c60_Arg1_20;
struct Unk_658c60_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_658c60_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_658c60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_658c60_Arg1, field_20, 0x20);
struct Unk_658c60_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_658c60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_658c60_Self, field_10, 0x10);
struct Unk_658c60_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_658c60_Arg1_20, field_48, 0x48);
struct Unk_658c60_S0 {
    u64 _0[0x1];
};
struct Unk_659be0_Self_58;
struct Unk_659be0_Self_78;
struct Unk_659be0_Self_80;
struct Unk_659be0_Self_98;
struct Unk_659be0_Self_a0;
struct Unk_659be0_Self_150;
struct Unk_659be0_Self_180;
struct Unk_659be0_Self_190_0;
struct Unk_659be0_Self_1b0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_659be0_Self_58* field_58;
    u8 _60[0x18];
    Unk_659be0_Self_78* field_78;
    Unk_659be0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    Unk_659be0_Self_98* field_98;
    Unk_659be0_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 field_b8[0x80];
    u64 field_138;
    u8 _140[0x10];
    Unk_659be0_Self_150* field_150;
    u8 _158[0x8];
    u8 field_160[0x20];
    Unk_659be0_Self_180* field_180;
    u8 _188[0x8];
    Unk_659be0_Self_190_0** field_190;
    u64 field_198;
    u64 field_1a0;
    u8 _1a8[0x8];
    Unk_659be0_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a418, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
struct Unk_239f6c0 : Unk_239a418 {
    ~Unk_239f6c0();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_659be0_Self_78 {
    virtual void vf0();
};
struct Unk_659be0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_659be0_Self_98 {
    virtual void vf0();
};
struct Unk_659be0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_659be0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_659be0_Self_180 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_659be0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_659be0_Self_190_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_659be0_Self_190_0, field_48, 0x48);
struct Unk_659be0_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_659be0_Self_1b0, field_48, 0x48);
struct Unk_659be0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_659be0_Self_58, field_48, 0x48);
void Unk_629ef0(void*);
void Unk_62a010(void*);
void Unk_62a130(void*);
void Unk_5cf8d0(nn::os::LightEventType*);
void* Unk_68ca30(void*, void*, void*, void*);
inline Unk_239d598::~Unk_239d598() {
    u64 v0 = static_cast<Unk_239d4d8*>(this)->field_190;
    static_cast<Unk_239d4d8*>(this)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_239d4d8*>(this)->field_198->vf3(v0,
                                                        static_cast<Unk_239d4d8*>(this)->field_1a0,
                                                        static_cast<Unk_239d4d8*>(this)->field_1a8);
    }
}

inline Unk_239c100::~Unk_239c100() {
    Unk_646590_Self_260* p0 = static_cast<Unk_239e8d0*>(this)->field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_646590_Self_260_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239e8d0*>(this)->field_260 = nullptr;
    }
    Unk_5cf8d0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239e8d0*>(this)->field_244));
    Unk_646590_Self_210* p1 = static_cast<Unk_239e8d0*>(this)->field_210;
    if (p1 != nullptr) {
        Unk_646590_Self_210* p2 = static_cast<Unk_239e8d0*>(this)->field_218;
        if (p2 != p1) {
            Unk_646590_Self_210* p3 = p2;
            Unk_646590_Self_210* p4 = p2;
            do {
                Unk_646590_Self_210_m8* p5 =
                    *reinterpret_cast<Unk_646590_Self_210_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_646590_Self_210_m8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_646590_Self_210_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_646590_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
                p4 = reinterpret_cast<Unk_646590_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
            } while (p1 != p4);
        }
        static_cast<Unk_239e8d0*>(this)->field_218 = p1;
        void* p6 = static_cast<Unk_239e8d0*>(this)->field_210;
        s64 v0 = static_cast<Unk_239e8d0*>(this)->field_220;
        static_cast<Unk_239e8d0*>(this)->field_228->vf3(p6, v0 - reinterpret_cast<u64>(p6), 8);
    }
}

inline Unk_239a418::~Unk_239a418() {
    Unk_659be0_Self_58* p0 = static_cast<Unk_239f6c0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_659be0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_239f6c0*>(this)->field_58 = nullptr;
}

// 0x71006299c0
Unk_239d4d8::~Unk_239d4d8() {
    Unk_6299c0_Self_408* p0 = field_408;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6299c0_Self_408_48*>(&p0->field_48)->vf3();
        field_408 = nullptr;
    }
    Unk_629ef0(field_3c0);
    Unk_629ef0(field_390);
    Unk_629ef0(field_360);
    Unk_6299c0_Self_330* p1 = field_330;
    if (p1 != nullptr) {
        Unk_6299c0_Self_330* p2 = field_338;
        if (p2 != p1) {
            Unk_6299c0_Self_330* p3 = p2;
            do {
                Unk_6299c0_Self_330_m8* p4 =
                    *reinterpret_cast<Unk_6299c0_Self_330_m8**>(reinterpret_cast<u8*>(p3) - 0x8);
                Unk_6299c0_Self_330* p5 =
                    reinterpret_cast<Unk_6299c0_Self_330*>(reinterpret_cast<u8*>(p3) - 0x20);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_6299c0_Self_330_m8_48*>(&p4->field_48)->vf3();
                    *reinterpret_cast<Unk_6299c0_Self_330_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = p5;
            } while (p1 != p3);
        }
        field_338 = p1;
        void* p6 = field_330;
        u64 v1 = field_340;
        field_348->vf3(p6, v1 - reinterpret_cast<u64>(p6), 8);
    }
    Unk_62a010(field_300);
    Unk_62a130(field_1b0);
}

// 0x7100646590
Unk_239e8d0::~Unk_239e8d0() {
    Unk_646590_Self_278* p7 = field_278;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_646590_Self_278_48*>(&p7->field_48)->vf3();
        field_278 = nullptr;
    }
    Unk_646590_Self_270* p8 = field_270;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_646590_Self_270_48*>(&p8->field_48)->vf3();
        field_270 = nullptr;
    }
}

// 0x7100646920
Unk_646920_Return Unk_646920(void* a0, void* a1) {
    Unk_646920_Self* self = static_cast<Unk_646920_Self*>(a0);
    Unk_646920_Arg1* p1_ = static_cast<Unk_646920_Arg1*>(a1);
    Unk_646920_Return result;
    u64 v0 = p1_->field_8;
    Unk_646920_Arg1_20* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_646920_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    if (v0 == 0x389ba311a7b1e081) {
        Unk_646920_S0 l2;
        u32 l0;
        l0 = 0x90;
        void* p1 = self->field_8;
        u64 l1;
        l1 = self->field_10;
        Unk_Retain(result.field_0, Unk_68ca30(&l2, p1, &l0, &l1));
    } else {
        result.field_0 = nullptr;
    }
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_646920_Arg1_20_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7100658c60
Unk_658c60_Return Unk_658c60(void* a0, void* a1) {
    Unk_658c60_Self* self = static_cast<Unk_658c60_Self*>(a0);
    Unk_658c60_Arg1* p1_ = static_cast<Unk_658c60_Arg1*>(a1);
    Unk_658c60_Return result;
    u64 v0 = p1_->field_8;
    Unk_658c60_Arg1_20* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_658c60_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    if (v0 == 0x32b9fa23ee95dc49) {
        Unk_658c60_S0 l2;
        u32 l0;
        l0 = 0x10;
        void* p1 = self->field_8;
        u64 l1;
        l1 = self->field_10;
        Unk_Retain(result.field_0, Unk_68ca30(&l2, p1, &l0, &l1));
    } else {
        result.field_0 = nullptr;
    }
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_658c60_Arg1_20_48*>(&p0->field_48)->vf3();
    return result;
}
