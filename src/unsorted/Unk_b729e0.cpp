// Scope: common
// Unk_23d0ab8's constructor: the 58 names that a field object's parts are looked up by, eight of
// them from its settings. Placeholder types and names.
#include <string.h>
#include <types.h>

#include <flatbuffers/flatbuffers.h>

#include "gflib3/Unk_239a418.h"

struct Unk_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    Unk_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}
    explicit Unk_Name(const char* str) : Unk_Name(str, strlen(str)) {}
    Unk_Name(const char* str, u64 len) : field_0(Hash(str)), field_8(str), field_10(len) {}
    Unk_Name& operator=(Unk_Name&& other) = default;
    template <size_t N>
    constexpr Unk_Name(const char (&str)[N]) : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
struct Unk_b73bc0 {
    Unk_b73bc0();
    Unk_Name field_0[58];
};
struct Unk_b729e0_Table;
struct Unk_b729e0_Table_4;
struct Unk_b729e0_Table_4 : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    const flatbuffers::String* field_c() const {
        return GetPointer<const flatbuffers::String*>(12);
    }
    const flatbuffers::String* field_e() const {
        return GetPointer<const flatbuffers::String*>(14);
    }
    const flatbuffers::String* field_10() const {
        return GetPointer<const flatbuffers::String*>(16);
    }
    const flatbuffers::String* field_12() const {
        return GetPointer<const flatbuffers::String*>(18);
    }
    const flatbuffers::String* field_14() const {
        return GetPointer<const flatbuffers::String*>(20);
    }
    const flatbuffers::String* field_16() const {
        return GetPointer<const flatbuffers::String*>(22);
    }
    const flatbuffers::String* field_18() const {
        return GetPointer<const flatbuffers::String*>(24);
    }
};
struct Unk_b729e0_Table : flatbuffers::Table {
    const Unk_b729e0_Table_4* field_4() const { return GetPointer<const Unk_b729e0_Table_4*>(4); }
};
struct Unk_b729e0_Arg2_138_190;
struct Unk_b729e0_Arg2_138 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    Unk_b729e0_Arg2_138_190* field_190;
};
struct Unk_b729e0_Arg2 {
    u64 _0[0x27];
    Unk_b729e0_Arg2_138* field_138;
};
class Unk_23d0ab8 : public Unk_239a418 {
public:
    Unk_23d0ab8(Unk_239a418_Allocator*, void*);
    virtual void vf6();
    Unk_b73bc0 field_60;
};
// 0x7100b729e0
Unk_23d0ab8::Unk_23d0ab8(Unk_239a418_Allocator*, void* a1) : Unk_239a418() {
    Unk_b729e0_Arg2* p2_ = static_cast<Unk_b729e0_Arg2*>(a1);
    Unk_b729e0_Arg2_138* p0 = p2_->field_138;
    if (p0 == nullptr || p0->field_170 == 0)
        return;
    const Unk_b729e0_Table_4* p1 = flatbuffers::GetRoot<Unk_b729e0_Table>(p0->field_190)->field_4();
    field_60.field_0[0] = Unk_Name(p1->field_4()->c_str());
    field_60.field_0[1] = Unk_Name(p1->field_c()->c_str());
    field_60.field_0[2] = Unk_Name(p1->field_e()->c_str());
    field_60.field_0[3] = Unk_Name(p1->field_10()->c_str());
    field_60.field_0[4] = Unk_Name(p1->field_12()->c_str());
    field_60.field_0[5] = Unk_Name(p1->field_14()->c_str());
    field_60.field_0[6] = Unk_Name(p1->field_16()->c_str());
    field_60.field_0[7] = Unk_Name(p1->field_18()->c_str());
    field_60.field_0[8] = Unk_Name("EffHeadCenter01");
    field_60.field_0[9] = Unk_Name("player");
    field_60.field_0[10] = Unk_Name("npc");
    field_60.field_0[11] = Unk_Name("poke");
    field_60.field_0[12] = Unk_Name("object");
    field_60.field_0[13] = Unk_Name("object_blink");
    field_60.field_0[14] = Unk_Name("hero");
    field_60.field_0[15] = Unk_Name("heroine");
    field_60.field_0[16] = Unk_Name("PIKATYUU");
    field_60.field_0[17] = Unk_Name("IIBUI");
    field_60.field_0[18] = Unk_Name("MALE");
    field_60.field_0[19] = Unk_Name("MALE_RARE");
    field_60.field_0[20] = Unk_Name("FEMALE");
    field_60.field_0[21] = Unk_Name("FEMALE_RARE");
    field_60.field_0[22] = Unk_Name("UNKNOWN");
    field_60.field_0[23] = Unk_Name("UNKNOWN_RARE");
    field_60.field_0[24] = Unk_Name("field");
    field_60.field_0[25] = Unk_Name("battle");
    field_60.field_0[26] = Unk_Name("camp");
    field_60.field_0[27] = Unk_Name("app");
    field_60.field_0[28] = Unk_Name("license");
    field_60.field_0[29] = Unk_Name("demo");
    field_60.field_0[30] = Unk_Name("ui");
    field_60.field_0[31] = Unk_Name("only_model");
    field_60.field_0[32] = Unk_Name("only_model_and_animation_component");
    field_60.field_0[33] = Unk_Name("eye");
    field_60.field_0[34] = Unk_Name("MouthType");
    field_60.field_0[35] = Unk_Name("EyeType");
    field_60.field_0[36] = Unk_Name("Default");
    field_60.field_0[37] = Unk_Name("empty");
    field_60.field_0[38] = Unk_Name("empty");
    field_60.field_0[39] = Unk_Name("fi_wait01_loop");
    field_60.field_0[40] = Unk_Name("fi0002_wait02");
    field_60.field_0[41] = Unk_Name("fi0003_wait03");
    field_60.field_0[42] = Unk_Name("ri0006_wait01_loop");
    field_60.field_0[43] = Unk_Name("ri0095_wait01_loop");
    field_60.field_0[44] = Unk_Name("ri0131_wait01_loop");
    field_60.field_0[45] = Unk_Name("ba0001_wait01_loop");
    field_60.field_0[46] = Unk_Name("eye01");
    field_60.field_0[47] = Unk_Name("mouth01");
    field_60.field_0[48] = Unk_Name("eye01");
    field_60.field_0[49] = Unk_Name("eye01_default");
    field_60.field_0[50] = Unk_Name("eye01_default");
    field_60.field_0[51] = Unk_Name("eye01_default");
    field_60.field_0[52] = Unk_Name("fi0001_wait01");
    field_60.field_0[53] = Unk_Name("ba10_waitA01");
    field_60.field_0[54] = Unk_Name("Default");
    field_60.field_0[55] = Unk_Name("pm0094_81_00_YukaSkin");
    field_60.field_0[56] = Unk_Name("gband");
    field_60.field_0[57] = Unk_Name("seedband");
}

// 0x7100b73bc0
Unk_b73bc0::Unk_b73bc0() {}
