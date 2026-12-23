// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each: UploadCompetitionTeam,
// DownloadCompetitionTeam, CheckAndEntryCompetition, CreateUserCompetition,
// SearchCompetition, GetCompetition, GetRankMatchSetting, GetOrCreateStats,
// GetStats, StartRound, EndRound, GetCompetitionRankingRank,
// CheckConnectivity. Placeholder names: rename once the classes are known.
#include "unsorted/net_request/Unk_6ce3d0.h"

class Unk_240d268 : public Unk_239a418 {
public:
    explicit Unk_240d268(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240d268, 0xe0);

class Unk_240d318 : public Unk_239a418 {
public:
    explicit Unk_240d318(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240d318, 0xe0);

class Unk_240d478 : public Unk_1050c60_Owner {};
template <>
Unk_240d478* Unk_New::Create<Unk_240d478, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

u32 Unk_784f40_call(void* self, void* value);

// The request.
class Unk_240d3c8 : public Unk_239a418 {
public:
    u8 field_60[0x814];
    u8 field_874[0x100];
    u16 field_974;
};

void* Unk_1084990(void* factory, void* allocator);

class Unk_240d540;

class Unk_240d668;

class Unk_240d790 : public Unk_239a418 {
public:
    explicit Unk_240d790(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240d790, 0xe0);

// The request.
class Unk_240d840 : public Unk_239a418 {
public:
    u64 field_60;
};

void* Unk_1087230(void* factory, void* allocator);

class Unk_240d8f0;

class Unk_240dac8 : public Unk_239a418 {
public:
    explicit Unk_240dac8(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240dac8, 0xe0);

class Unk_240db78 : public Unk_1050c60_Owner {};
template <>
Unk_240db78* Unk_New::Create<Unk_240db78, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

class Unk_240dc40;

class Unk_240dd68;

class Unk_240de68 : public Unk_239a418 {
public:
    explicit Unk_240de68(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240de68, 0xe0);

class Unk_240b8a8 : public Unk_1050c60_Owner {};
template <>
Unk_240b8a8* Unk_New::Create<Unk_240b8a8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* arg1);
struct Unk_107de80_Data {
    struct Part {
        void Set(const Part& other) {
            Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(this),
                            reinterpret_cast<const Unk_15b7b20_arg1*>(&other));
        }
        u64 field_0;
    };
    struct Words {
        u64 field_0[3];
    };
    u32 field_0;
    Part field_8;
    Part field_10;
    Part field_18;
    Words field_20;
};

// The request.
class Unk_240df18 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u32 field_68;
    Unk_107de80_Data::Part field_70;
    Unk_107de80_Data::Part field_78;
    Unk_107de80_Data::Part field_80;
    Unk_107de80_Data::Words field_88;
};

void* Unk_108b030(void* factory, void* allocator);

class Unk_240dfc8;

class Unk_240e0f0;

class Unk_240e1f0 : public Unk_239a418 {
public:
    explicit Unk_240e1f0(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240e1f0, 0xe0);

struct Unk_107e910_Data {
    struct Part {
        struct Words {
            u64 field_0[4];
        };
        Part& operator=(const Part& other) {
            field_0 = other.field_0;
            return *this;
        }
        Words field_0;
    };
    Part field_0;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
};

// The request.
class Unk_240e2a0 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    Unk_107e910_Data field_68;
};

template <>
Unk_240e2a0* Unk_New::Create<Unk_240e2a0>(Unk_239a418_Allocator* allocator);

class Unk_240e350;

class Unk_240e478 : public Unk_239a418 {
public:
    explicit Unk_240e478(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240e478, 0xe0);

class Unk_240e5d8 : public Unk_1050c60_Owner {};
template <>
Unk_240e5d8* Unk_New::Create<Unk_240e5d8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

// The request.
class Unk_240e528 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u32 field_68;
};

void* Unk_108ef90(void* factory, void* allocator);

class Unk_240e6a0;

class Unk_240e7c8;

class Unk_240e8c8 : public Unk_239a418 {
public:
    explicit Unk_240e8c8(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240e8c8, 0xe0);

class Unk_240e978 : public Unk_239a418 {
public:
    explicit Unk_240e978(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240e978, 0xe0);

class Unk_240ead8 : public Unk_1050c60_Owner {};
template <>
Unk_240ead8* Unk_New::Create<Unk_240ead8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

// The request.
class Unk_240ea28 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u32 field_68;
};

void* Unk_1091e40(void* factory, void* allocator);

class Unk_240eba0;

class Unk_240ecc8;

class Unk_240edc8 : public Unk_239a418 {
public:
    explicit Unk_240edc8(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240edc8, 0xe0);

// The request.
class Unk_240ee78 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u64 field_68;
};

void* Unk_10948c0(void* factory, void* allocator);

class Unk_240ef28;

class Unk_240f050 : public Unk_239a418 {
public:
    explicit Unk_240f050(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240f050, 0xe0);

void Unk_1083e90(void* self, void* begin, void* end);
struct Unk_1081100_List {
    Unk_1081100_List& operator=(const Unk_1081100_List& other) {
        if (this != &other)
            Unk_1083e90(this, other.field_0, other.field_8);
        return *this;
    }

    void* field_0;
    void* field_8;
    void* field_10;
};

// The request.
class Unk_240f100 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    Unk_1081100_List field_68;
};

template <>
Unk_240f100* Unk_New::Create<Unk_240f100>(Unk_239a418_Allocator* allocator);

class Unk_240f1b0;

// The request.
class Unk_240f2d8 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u64 field_68;
    u32 field_70;
    u64 field_78;
    u64 field_80;
};

template <>
Unk_240f2d8* Unk_New::Create<Unk_240f2d8>(Unk_239a418_Allocator* allocator);

class Unk_240f388;

Unk_239a418_Ref<Unk_239a418> Unk_1082920(void* owner, void* arg1);
struct Unk_1082920_Arg {
    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u64 field_18;
    u64 field_20;
    bool field_28;
    u8 field_29[0x298];
};

class Unk_240f618 : public Unk_239a418 {
public:
    explicit Unk_240f618(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240f618, 0xe0);

class Unk_240f778 : public Unk_1050c60_Owner {};
template <>
Unk_240f778* Unk_New::Create<Unk_240f778, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

// The request.
class Unk_240f6c8 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u64 field_68;
    u64 field_70;
};

template <>
Unk_240f6c8* Unk_New::Create<Unk_240f6c8>(Unk_239a418_Allocator* allocator);

class Unk_240f840;

class Unk_240f968;

class Unk_240fa68 : public Unk_239a418 {
public:
    explicit Unk_240fa68(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240fa68, 0xe0);

template <class Signature>
class Unk_b16c90_Callable;

// The request.
class Unk_240fb18 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u32 field_68;
};

template <>
Unk_240fb18* Unk_New::Create<Unk_240fb18>(Unk_239a418_Allocator* allocator);

class Unk_240fbc8;

#pragma GCC visibility push(hidden)
struct Unk_1086b70;
void Unk_1086bc0_copy(const Unk_1086b70*, Unk_1086b70*);
struct Unk_1086b30;
void Unk_1086b30_call(Unk_1086b30*);
void Unk_1086b70_destroy(void* storage);
struct Unk_1086c20;
struct Unk_1086c20_arg1;
void Unk_1086c20_set(Unk_1086c20*, Unk_1086c20_arg1*);
struct Unk_1086cc0;
struct Unk_1086cc0_arg1;
void Unk_1086cc0_call(const Unk_1086cc0*, Unk_1086cc0_arg1*);
struct Unk_1086c40;
struct Unk_1086c40_arg1;
void Unk_1086c40_call(Unk_1086c40*, Unk_1086c40_arg1*);
struct Unk_1086c80;
void Unk_1086c80_call(Unk_1086c80*);
struct Unk_1086ce0;
struct Unk_1086ce0_arg1;
void Unk_1086ce0_set(Unk_1086ce0*, Unk_1086ce0_arg1*);
struct Unk_1086d90;
struct Unk_1086d90_arg1;
void Unk_1086d90_call(const Unk_1086d90*, Unk_1086d90_arg1*);
struct Unk_1086cf0;
void Unk_1086cf0_call(Unk_1086cf0*);
struct Unk_1086d50;
void Unk_1086d50_call(Unk_1086d50*);
struct Unk_1086db0;
struct Unk_1086db0_arg1;
void Unk_1086db0_set(Unk_1086db0*, Unk_1086db0_arg1*);
struct Unk_10881e0;
void Unk_1088230_copy(const Unk_10881e0*, Unk_10881e0*);
struct Unk_10881c0;
void Unk_10881c0_call(Unk_10881c0*);
void Unk_10881e0_destroy(void* storage);
struct Unk_1088290;
struct Unk_1088290_arg1;
void Unk_1088290_set(Unk_1088290*, Unk_1088290_arg1*);
struct Unk_1088330;
struct Unk_1088330_arg1;
void Unk_1088330_call(const Unk_1088330*, Unk_1088330_arg1*);
struct Unk_10882b0;
struct Unk_10882b0_arg1;
void Unk_10882b0_call(Unk_10882b0*, Unk_10882b0_arg1*);
struct Unk_10882f0;
void Unk_10882f0_call(Unk_10882f0*);
struct Unk_1088350;
struct Unk_1088350_arg1;
void Unk_1088350_set(Unk_1088350*, Unk_1088350_arg1*);
struct Unk_1088400;
struct Unk_1088400_arg1;
void Unk_1088400_call(const Unk_1088400*, Unk_1088400_arg1*);
struct Unk_1088360;
void Unk_1088360_call(Unk_1088360*);
struct Unk_10883c0;
void Unk_10883c0_call(Unk_10883c0*);
struct Unk_1088420;
struct Unk_1088420_arg1;
void Unk_1088420_set(Unk_1088420*, Unk_1088420_arg1*);
struct Unk_108aa10;
struct Unk_108aa10_arg1;
void Unk_108aa10_call(const Unk_108aa10*, Unk_108aa10_arg1*);
struct Unk_108a9c0;
void Unk_108a9c0_call(Unk_108a9c0*);
struct Unk_108a9d0;
void Unk_108a9d0_call(Unk_108a9d0*);
struct Unk_108aa30;
struct Unk_108aa30_arg1;
void Unk_108aa30_set(Unk_108aa30*, Unk_108aa30_arg1*);
struct Unk_108aac0;
struct Unk_108aac0_arg1;
void Unk_108aac0_call(const Unk_108aac0*, Unk_108aac0_arg1*);
struct Unk_108aa40;
struct Unk_108aa40_arg1;
void Unk_108aa40_call(Unk_108aa40*, Unk_108aa40_arg1*);
struct Unk_108aa80;
void Unk_108aa80_call(Unk_108aa80*);
struct Unk_108aae0;
struct Unk_108aae0_arg1;
void Unk_108aae0_set(Unk_108aae0*, Unk_108aae0_arg1*);
struct Unk_108ab90;
struct Unk_108ab90_arg1;
void Unk_108ab90_call(const Unk_108ab90*, Unk_108ab90_arg1*);
struct Unk_108aaf0;
void Unk_108aaf0_call(Unk_108aaf0*);
struct Unk_108ab50;
void Unk_108ab50_call(Unk_108ab50*);
struct Unk_108abb0;
struct Unk_108abb0_arg1;
void Unk_108abb0_set(Unk_108abb0*, Unk_108abb0_arg1*);
struct Unk_108ce70;
void Unk_108cec0_copy(const Unk_108ce70*, Unk_108ce70*);
void Unk_108ce50(void*);
void Unk_108ce70_destroy(void* storage);
struct Unk_108cf20;
struct Unk_108cf20_arg1;
void Unk_108cf20_set(Unk_108cf20*, Unk_108cf20_arg1*);
struct Unk_108cf90;
struct Unk_108cf90_arg1;
void Unk_108cf90_call(const Unk_108cf90*, Unk_108cf90_arg1*);
struct Unk_108cf40;
void Unk_108cf40_call(Unk_108cf40*);
struct Unk_108cf50;
void Unk_108cf50_call(Unk_108cf50*);
struct Unk_108cfb0;
struct Unk_108cfb0_arg1;
void Unk_108cfb0_set(Unk_108cfb0*, Unk_108cfb0_arg1*);
struct Unk_108d060;
struct Unk_108d060_arg1;
void Unk_108d060_call(const Unk_108d060*, Unk_108d060_arg1*);
struct Unk_108cfc0;
void Unk_108cfc0_call(Unk_108cfc0*);
struct Unk_108d020;
void Unk_108d020_call(Unk_108d020*);
struct Unk_108d080;
struct Unk_108d080_arg1;
void Unk_108d080_set(Unk_108d080*, Unk_108d080_arg1*);
struct Unk_108e900;
void Unk_108e950_copy(const Unk_108e900*, Unk_108e900*);
void Unk_108e8e0(void*);
void Unk_108e900_destroy(void* storage);
struct Unk_108e9b0;
struct Unk_108e9b0_arg1;
void Unk_108e9b0_set(Unk_108e9b0*, Unk_108e9b0_arg1*);
struct Unk_108ea20;
struct Unk_108ea20_arg1;
void Unk_108ea20_call(const Unk_108ea20*, Unk_108ea20_arg1*);
struct Unk_108e9d0;
void Unk_108e9d0_call(Unk_108e9d0*);
struct Unk_108e9e0;
void Unk_108e9e0_call(Unk_108e9e0*);
struct Unk_108ea40;
struct Unk_108ea40_arg1;
void Unk_108ea40_set(Unk_108ea40*, Unk_108ea40_arg1*);
struct Unk_108eaf0;
struct Unk_108eaf0_arg1;
void Unk_108eaf0_call(const Unk_108eaf0*, Unk_108eaf0_arg1*);
struct Unk_108ea50;
void Unk_108ea50_call(Unk_108ea50*);
struct Unk_108eab0;
void Unk_108eab0_call(Unk_108eab0*);
struct Unk_108eb10;
struct Unk_108eb10_arg1;
void Unk_108eb10_set(Unk_108eb10*, Unk_108eb10_arg1*);
struct Unk_1091310;
void Unk_1091360_copy(const Unk_1091310*, Unk_1091310*);
void Unk_10912f0(void*);
void Unk_1091310_destroy(void* storage);
struct Unk_10913c0;
struct Unk_10913c0_arg1;
void Unk_10913c0_set(Unk_10913c0*, Unk_10913c0_arg1*);
struct Unk_1091460;
struct Unk_1091460_arg1;
void Unk_1091460_call(const Unk_1091460*, Unk_1091460_arg1*);
struct Unk_10913e0;
struct Unk_10913e0_arg1;
void Unk_10913e0_call(Unk_10913e0*, Unk_10913e0_arg1*);
struct Unk_1091420;
void Unk_1091420_call(Unk_1091420*);
struct Unk_1091480;
struct Unk_1091480_arg1;
void Unk_1091480_set(Unk_1091480*, Unk_1091480_arg1*);
struct Unk_1091530;
struct Unk_1091530_arg1;
void Unk_1091530_call(const Unk_1091530*, Unk_1091530_arg1*);
struct Unk_1091490;
void Unk_1091490_call(Unk_1091490*);
struct Unk_10914f0;
void Unk_10914f0_call(Unk_10914f0*);
struct Unk_1091550;
struct Unk_1091550_arg1;
void Unk_1091550_set(Unk_1091550*, Unk_1091550_arg1*);
struct Unk_1094200;
void Unk_1094250_copy(const Unk_1094200*, Unk_1094200*);
void Unk_10941e0(void*);
void Unk_1094200_destroy(void* storage);
struct Unk_10942b0;
struct Unk_10942b0_arg1;
void Unk_10942b0_set(Unk_10942b0*, Unk_10942b0_arg1*);
struct Unk_1094350;
struct Unk_1094350_arg1;
void Unk_1094350_call(const Unk_1094350*, Unk_1094350_arg1*);
struct Unk_10942d0;
struct Unk_10942d0_arg1;
void Unk_10942d0_call(Unk_10942d0*, Unk_10942d0_arg1*);
struct Unk_1094310;
void Unk_1094310_call(Unk_1094310*);
struct Unk_1094370;
struct Unk_1094370_arg1;
void Unk_1094370_set(Unk_1094370*, Unk_1094370_arg1*);
struct Unk_1094420;
struct Unk_1094420_arg1;
void Unk_1094420_call(const Unk_1094420*, Unk_1094420_arg1*);
struct Unk_1094380;
void Unk_1094380_call(Unk_1094380*);
struct Unk_10943e0;
void Unk_10943e0_call(Unk_10943e0*);
struct Unk_1094440;
struct Unk_1094440_arg1;
void Unk_1094440_set(Unk_1094440*, Unk_1094440_arg1*);
struct Unk_1095a40;
void Unk_1095a90_copy(const Unk_1095a40*, Unk_1095a40*);
void Unk_1095a20(void*);
void Unk_1095a40_destroy(void* storage);
struct Unk_1095af0;
struct Unk_1095af0_arg1;
void Unk_1095af0_set(Unk_1095af0*, Unk_1095af0_arg1*);
struct Unk_1095b60;
struct Unk_1095b60_arg1;
void Unk_1095b60_call(const Unk_1095b60*, Unk_1095b60_arg1*);
struct Unk_1095b10;
void Unk_1095b10_call(Unk_1095b10*);
struct Unk_1095b20;
void Unk_1095b20_call(Unk_1095b20*);
struct Unk_1095b80;
struct Unk_1095b80_arg1;
void Unk_1095b80_set(Unk_1095b80*, Unk_1095b80_arg1*);
struct Unk_1095c30;
struct Unk_1095c30_arg1;
void Unk_1095c30_call(const Unk_1095c30*, Unk_1095c30_arg1*);
struct Unk_1095b90;
void Unk_1095b90_call(Unk_1095b90*);
struct Unk_1095bf0;
void Unk_1095bf0_call(Unk_1095bf0*);
struct Unk_1095c50;
struct Unk_1095c50_arg1;
void Unk_1095c50_set(Unk_1095c50*, Unk_1095c50_arg1*);
struct Unk_10975f0;
void Unk_1097640_copy(const Unk_10975f0*, Unk_10975f0*);
void Unk_10975d0(void*);
void Unk_10975f0_destroy(void* storage);
struct Unk_10976a0;
struct Unk_10976a0_arg1;
void Unk_10976a0_set(Unk_10976a0*, Unk_10976a0_arg1*);
struct Unk_1097710;
struct Unk_1097710_arg1;
void Unk_1097710_call(const Unk_1097710*, Unk_1097710_arg1*);
struct Unk_10976c0;
void Unk_10976c0_call(Unk_10976c0*);
struct Unk_10976d0;
void Unk_10976d0_call(Unk_10976d0*);
struct Unk_1097730;
struct Unk_1097730_arg1;
void Unk_1097730_set(Unk_1097730*, Unk_1097730_arg1*);
struct Unk_10977e0;
struct Unk_10977e0_arg1;
void Unk_10977e0_call(const Unk_10977e0*, Unk_10977e0_arg1*);
struct Unk_1097740;
void Unk_1097740_call(Unk_1097740*);
struct Unk_10977a0;
void Unk_10977a0_call(Unk_10977a0*);
struct Unk_1097800;
struct Unk_1097800_arg1;
void Unk_1097800_set(Unk_1097800*, Unk_1097800_arg1*);
struct Unk_10988d0;
void Unk_1098920_copy(const Unk_10988d0*, Unk_10988d0*);
void Unk_1098890(void*);
void Unk_10988d0_destroy(void* storage);
struct Unk_1098980;
struct Unk_1098980_arg1;
void Unk_1098980_set(Unk_1098980*, Unk_1098980_arg1*);
struct Unk_10989f0;
struct Unk_10989f0_arg1;
void Unk_10989f0_call(const Unk_10989f0*, Unk_10989f0_arg1*);
struct Unk_10989a0;
void Unk_10989a0_call(Unk_10989a0*);
struct Unk_10989b0;
void Unk_10989b0_call(Unk_10989b0*);
struct Unk_1098a10;
struct Unk_1098a10_arg1;
void Unk_1098a10_set(Unk_1098a10*, Unk_1098a10_arg1*);
struct Unk_1098ac0;
struct Unk_1098ac0_arg1;
void Unk_1098ac0_call(const Unk_1098ac0*, Unk_1098ac0_arg1*);
struct Unk_1098a20;
void Unk_1098a20_call(Unk_1098a20*);
struct Unk_1098a80;
void Unk_1098a80_call(Unk_1098a80*);
struct Unk_1098ae0;
struct Unk_1098ae0_arg1;
void Unk_1098ae0_set(Unk_1098ae0*, Unk_1098ae0_arg1*);
struct Unk_10996c0;
struct Unk_10996c0_arg1;
void Unk_10996c0_call(const Unk_10996c0*, Unk_10996c0_arg1*);
struct Unk_1099670;
void Unk_1099670_call(Unk_1099670*);
struct Unk_1099680;
void Unk_1099680_call(Unk_1099680*);
struct Unk_10996e0;
struct Unk_10996e0_arg1;
void Unk_10996e0_set(Unk_10996e0*, Unk_10996e0_arg1*);
struct Unk_1099740;
struct Unk_1099740_arg1;
void Unk_1099740_call(const Unk_1099740*, Unk_1099740_arg1*);
struct Unk_10996f0;
void Unk_10996f0_call(Unk_10996f0*);
struct Unk_1099700;
void Unk_1099700_call(Unk_1099700*);
struct Unk_1099760;
struct Unk_1099760_arg1;
void Unk_1099760_set(Unk_1099760*, Unk_1099760_arg1*);
struct Unk_1099810;
struct Unk_1099810_arg1;
void Unk_1099810_call(const Unk_1099810*, Unk_1099810_arg1*);
struct Unk_1099770;
void Unk_1099770_call(Unk_1099770*);
struct Unk_10997d0;
void Unk_10997d0_call(Unk_10997d0*);
struct Unk_1099830;
struct Unk_1099830_arg1;
void Unk_1099830_set(Unk_1099830*, Unk_1099830_arg1*);
struct Unk_109bf60;
void Unk_109bfb0_copy(const Unk_109bf60*, Unk_109bf60*);
void Unk_109bf20(void*);
void Unk_109bf60_destroy(void* storage);
struct Unk_109c010;
struct Unk_109c010_arg1;
void Unk_109c010_set(Unk_109c010*, Unk_109c010_arg1*);
struct Unk_109c0b0;
struct Unk_109c0b0_arg1;
void Unk_109c0b0_call(const Unk_109c0b0*, Unk_109c0b0_arg1*);
struct Unk_109c030;
struct Unk_109c030_arg1;
void Unk_109c030_call(Unk_109c030*, Unk_109c030_arg1*);
struct Unk_109c070;
void Unk_109c070_call(Unk_109c070*);
struct Unk_109c0d0;
struct Unk_109c0d0_arg1;
void Unk_109c0d0_set(Unk_109c0d0*, Unk_109c0d0_arg1*);
struct Unk_109c180;
struct Unk_109c180_arg1;
void Unk_109c180_call(const Unk_109c180*, Unk_109c180_arg1*);
struct Unk_109c0e0;
void Unk_109c0e0_call(Unk_109c0e0*);
struct Unk_109c140;
void Unk_109c140_call(Unk_109c140*);
struct Unk_109c1a0;
struct Unk_109c1a0_arg1;
void Unk_109c1a0_set(Unk_109c1a0*, Unk_109c1a0_arg1*);
struct Unk_109d6c0;
void Unk_109d710_copy(const Unk_109d6c0*, Unk_109d6c0*);
void Unk_109d680(void*);
void Unk_109d6c0_destroy(void* storage);
struct Unk_109d770;
struct Unk_109d770_arg1;
void Unk_109d770_set(Unk_109d770*, Unk_109d770_arg1*);
struct Unk_109d7e0;
struct Unk_109d7e0_arg1;
void Unk_109d7e0_call(const Unk_109d7e0*, Unk_109d7e0_arg1*);
struct Unk_109d790;
void Unk_109d790_call(Unk_109d790*);
struct Unk_109d7a0;
void Unk_109d7a0_call(Unk_109d7a0*);
struct Unk_109d800;
struct Unk_109d800_arg1;
void Unk_109d800_set(Unk_109d800*, Unk_109d800_arg1*);
struct Unk_109d8b0;
struct Unk_109d8b0_arg1;
void Unk_109d8b0_call(const Unk_109d8b0*, Unk_109d8b0_arg1*);
struct Unk_109d810;
void Unk_109d810_call(Unk_109d810*);
struct Unk_109d870;
void Unk_109d870_call(Unk_109d870*);
struct Unk_109d8d0;
struct Unk_109d8d0_arg1;
void Unk_109d8d0_set(Unk_109d8d0*, Unk_109d8d0_arg1*);
#pragma GCC visibility pop

// 0x710107beb0
bool Unk_107beb0(void* const* arg0,
                 const void* arg1,
                 u16 arg2,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240d268> onDone = Unk_Make<Unk_240d268>(allocator, done);
    Unk_239a418_Ref<Unk_240d318> onFailed = Unk_Make<Unk_240d318>(allocator, failed);
    Unk_239a418_Ref<Unk_240d3c8> request(Unk_CreateWith<Unk_240d3c8>(Unk_1084990, allocator));
    request.m_ptr->field_974 = arg2;
    Unk_784f40_call(*arg0, request.m_ptr->field_60);
    memcpy(request.m_ptr->field_874, arg1, sizeof(request.m_ptr->field_874));
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240d478>(allocator, "RequestUploadCompetitionTeam")
                            .m_ptr->Unk_Add<Unk_240d540>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240d668>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_1086b30_call, Unk_1086b70_destroy, Unk_1086bc0_copy,
                                  Unk_1086c20_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_1086c40_call, Unk_1086c80_call, Unk_1086cc0_call,
                                    Unk_1086ce0_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_1086cf0_call, Unk_1086d50_call, Unk_1086d90_call,
                                       Unk_1086db0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x710107c9f0
bool Unk_107c9f0(u64 value, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240d790> onDone = Unk_Make<Unk_240d790>(allocator, done);
    Unk_239a418_Ref<Unk_240d318> onFailed = Unk_Make<Unk_240d318>(allocator, failed);
    Unk_239a418_Ref<Unk_240d840> request(Unk_CreateWith<Unk_240d840>(Unk_1087230, allocator));
    request.m_ptr->field_60 = value;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240d478>(allocator, "RequestDownloadCompetitionTeam")
                            .m_ptr->Unk_Add<Unk_240d8f0>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240d668>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10881c0_call, Unk_10881e0_destroy, Unk_1088230_copy,
                                  Unk_1088290_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10882b0_call, Unk_10882f0_call, Unk_1088330_call,
                                    Unk_1088350_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_1088360_call, Unk_10883c0_call, Unk_1088400_call,
                                       Unk_1088420_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x710107d380
bool Unk_107d380(u32 value, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone = Unk_107da50(allocator, done);
    Unk_239a418_Ref<Unk_240dac8> onFailed = Unk_Make<Unk_240dac8>(allocator, failed);
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240db78>(allocator, "RequestCheckAndEntryCompetition")
                            .m_ptr->Unk_Add<Unk_240dc40>(value))
                ->Unk_Add<Unk_240dd68>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_108a9c0_call, Unk_108a9d0_call, Unk_108aa10_call,
                                  Unk_108aa30_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_108aa40_call, Unk_108aa80_call, Unk_108aac0_call,
                                    Unk_108aae0_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_108aaf0_call, Unk_108ab50_call, Unk_108ab90_call,
                                       Unk_108abb0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x710107de80
bool Unk_107de80(const Unk_107de80_Data& data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240de68> onDone = Unk_Make<Unk_240de68>(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_107da50(allocator, failed);
    Unk_239a418_Ref<Unk_240df18> request(Unk_CreateWith<Unk_240df18>(Unk_108b030, allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = data.field_0;
    request.m_ptr->field_70.Set(data.field_8);
    request.m_ptr->field_78.Set(data.field_10);
    request.m_ptr->field_80.Set(data.field_18);
    request.m_ptr->field_88 = data.field_20;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestCreateUserCompetition")
                            .m_ptr->Unk_Add<Unk_240dfc8>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_108ce50, Unk_108ce70_destroy, Unk_108cec0_copy,
                                  Unk_108cf20_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_108cf40_call, Unk_108cf50_call, Unk_108cf90_call,
                                    Unk_108cfb0_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_108cfc0_call, Unk_108d020_call, Unk_108d060_call,
                                       Unk_108d080_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x710107e910
bool Unk_107e910(const Unk_107e910_Data& data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240e1f0> onDone = Unk_Make<Unk_240e1f0>(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_107da50(allocator, failed);
    Unk_239a418_Ref<Unk_240e2a0> request(Unk_New().Create<Unk_240e2a0>(allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = data;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestSearchCompetition")
                            .m_ptr->Unk_Add<Unk_240e350>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_108e8e0, Unk_108e900_destroy, Unk_108e950_copy,
                                  Unk_108e9b0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_108e9d0_call, Unk_108e9e0_call, Unk_108ea20_call,
                                    Unk_108ea40_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_108ea50_call, Unk_108eab0_call, Unk_108eaf0_call,
                                       Unk_108eb10_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x710107f210
bool Unk_107f210(u32 value, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240de68> onDone = Unk_Make<Unk_240de68>(allocator, done);
    Unk_239a418_Ref<Unk_240e478> onFailed = Unk_Make<Unk_240e478>(allocator, failed);
    Unk_239a418_Ref<Unk_240e528> request(Unk_CreateWith<Unk_240e528>(Unk_108ef90, allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = value;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240e5d8>(allocator, "RequestGetCompetition")
                            .m_ptr->Unk_Add<Unk_240e6a0>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e7c8>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10912f0, Unk_1091310_destroy, Unk_1091360_copy,
                                  Unk_10913c0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10913e0_call, Unk_1091420_call, Unk_1091460_call,
                                    Unk_1091480_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_1091490_call, Unk_10914f0_call, Unk_1091530_call,
                                       Unk_1091550_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x710107fd20
bool Unk_107fd20(u32 value, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240e8c8> onDone = Unk_Make<Unk_240e8c8>(allocator, done);
    Unk_239a418_Ref<Unk_240e978> onFailed = Unk_Make<Unk_240e978>(allocator, failed);
    Unk_239a418_Ref<Unk_240ea28> request(Unk_CreateWith<Unk_240ea28>(Unk_1091e40, allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = value;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240ead8>(allocator, "RequestGetRankMatchSetting")
                            .m_ptr->Unk_Add<Unk_240eba0>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240ecc8>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10941e0, Unk_1094200_destroy, Unk_1094250_copy,
                                  Unk_10942b0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10942d0_call, Unk_1094310_call, Unk_1094350_call,
                                    Unk_1094370_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_1094380_call, Unk_10943e0_call, Unk_1094420_call,
                                       Unk_1094440_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x7101080830
bool Unk_1080830(u32 value, void* done, void* failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240edc8> onDone =
        Unk_Make<Unk_240edc8>(allocator, *static_cast<const Unk_6ce3d0_Callable*>(done));
    Unk_239a418_Ref<Unk_240da18> onFailed =
        Unk_107da50(allocator, *static_cast<const Unk_6ce3d0_Callable*>(failed));
    Unk_239a418_Ref<Unk_240ee78> request(Unk_CreateWith<Unk_240ee78>(Unk_10948c0, allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = value;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestGetOrCreateStats")
                            .m_ptr->Unk_Add<Unk_240ef28>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_1095a20, Unk_1095a40_destroy, Unk_1095a90_copy,
                                  Unk_1095af0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_1095b10_call, Unk_1095b20_call, Unk_1095b60_call,
                                    Unk_1095b80_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_1095b90_call, Unk_1095bf0_call, Unk_1095c30_call,
                                       Unk_1095c50_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x7101081100
bool Unk_1081100(const Unk_1081100_List& list,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240f050> onDone = Unk_Make<Unk_240f050>(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_107da50(allocator, failed);
    Unk_239a418_Ref<Unk_240f100> request(Unk_New().Create<Unk_240f100>(allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = list;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestGetStats")
                            .m_ptr->Unk_Add<Unk_240f1b0>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10975d0, Unk_10975f0_destroy, Unk_1097640_copy,
                                  Unk_10976a0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10976c0_call, Unk_10976d0_call, Unk_1097710_call,
                                    Unk_1097730_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_1097740_call, Unk_10977a0_call, Unk_10977e0_call,
                                       Unk_1097800_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010819e0
bool Unk_10819e0(u64 arg0,
                 u32 arg1,
                 u64 arg2,
                 u64 arg3,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240d268> onDone = Unk_Make<Unk_240d268>(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_107da50(allocator, failed);
    Unk_239a418_Ref<Unk_240f2d8> request(Unk_New().Create<Unk_240f2d8>(allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = arg0;
    request.m_ptr->field_70 = arg1;
    request.m_ptr->field_78 = arg2;
    request.m_ptr->field_80 = arg3;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestStartRound")
                            .m_ptr->Unk_Add<Unk_240f388>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_1098890, Unk_10988d0_destroy, Unk_1098920_copy,
                                  Unk_1098980_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10989a0_call, Unk_10989b0_call, Unk_10989f0_call,
                                    Unk_1098a10_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_1098a20_call, Unk_1098a80_call, Unk_1098ac0_call,
                                       Unk_1098ae0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010822d0
bool Unk_10822d0(u64 arg0,
                 u64 arg1,
                 u64 arg2,
                 u32 arg3,
                 u32 arg4,
                 bool arg5,
                 const void* arg6,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone = Unk_107da50(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_107da50(allocator, failed);
    Unk_1082920_Arg arg;
    arg.field_0 = allocator;
    arg.field_8 = arg0;
    arg.field_10 = arg3;
    arg.field_14 = arg4;
    arg.field_18 = arg1;
    arg.field_20 = arg2;
    arg.field_28 = arg5;
    memcpy(arg.field_29, arg6, sizeof(arg.field_29));
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(
                Unk_1082920(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestEndRound").m_ptr, &arg))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_1099670_call, Unk_1099680_call, Unk_10996c0_call,
                                  Unk_10996e0_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10996f0_call, Unk_1099700_call, Unk_1099740_call,
                                    Unk_1099760_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_1099770_call, Unk_10997d0_call, Unk_1099810_call,
                                       Unk_1099830_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x7101082aa0
bool Unk_1082aa0(u64 arg0,
                 u64 arg1,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240d268> onDone = Unk_Make<Unk_240d268>(allocator, done);
    Unk_239a418_Ref<Unk_240f618> onFailed = Unk_Make<Unk_240f618>(allocator, failed);
    Unk_239a418_Ref<Unk_240f6c8> request(Unk_New().Create<Unk_240f6c8>(allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = arg0;
    request.m_ptr->field_70 = arg1;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240f778>(allocator, "RequestGetCompetitionRankingRank")
                            .m_ptr->Unk_Add<Unk_240f840>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240f968>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_109bf20, Unk_109bf60_destroy, Unk_109bfb0_copy,
                                  Unk_109c010_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_109c030_call, Unk_109c070_call, Unk_109c0b0_call,
                                    Unk_109c0d0_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_109c0e0_call, Unk_109c140_call, Unk_109c180_call,
                                       Unk_109c1a0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010835c0
bool Unk_10835c0(u32 value,
                 const Unk_b16c90_Callable<void(bool)>& done,
                 const Unk_b16c90_Callable<void()>& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240fa68> onDone =
        Unk_Make<Unk_240fa68>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(done));
    Unk_239a418_Ref<Unk_240da18> onFailed =
        Unk_107da50(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(failed));
    Unk_239a418_Ref<Unk_240fb18> request(Unk_New().Create<Unk_240fb18>(allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = value;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestCheckConnectivity")
                            .m_ptr->Unk_Add<Unk_240fbc8>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_109d680, Unk_109d6c0_destroy, Unk_109d710_copy,
                                  Unk_109d770_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_109d790_call, Unk_109d7a0_call, Unk_109d7e0_call,
                                    Unk_109d800_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_109d810_call, Unk_109d870_call, Unk_109d8b0_call,
                                       Unk_109d8d0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}
