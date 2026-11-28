// Scope: common
// Unk_2419550 (src/contents/pokecamp/source/Unk_112a570.h): its constructor
// and destructors, the slots its base Unk_27d8f98 has here, and what plays a
// Pokemon's voices: the tables of its sounds, filled by species and form, and
// the voice of the sound or motion playing.
#include "contents/pokecamp/source/Unk_112a570.h"

#include <cstdio>

u32 Unk_794040(void* handle, void* arg1);

void Unk_112a570(Unk_2419550* self);
void Unk_112b6e0(Unk_2419550* self);
void Unk_112c850(Unk_2419550* self);
void Unk_1129500(Unk_2419550* self);
void Unk_1129a30(Unk_2419550* self, const Unk_5b9220_Motion& motion);

// 0x7101129380
Unk_2419550::Unk_2419550() {}

// Whether it has its model, owner and Pokemon.
static bool Unk_2419550_IsReady(const Unk_2419550* self) {
    return self->field_a8 != nullptr && self->field_b0 != nullptr &&
           self->field_a0.m_ptr != nullptr;
}

// 0x71011294d0: fills the tables, unless it's ready already. (It checks
// again before it does, so it never does.)
void Unk_11294d0(Unk_2419550* self) {
    if (Unk_2419550_IsReady(self))
        return;
    if (Unk_2419550_IsReady(self))
        Unk_1129500(self);
}

// 0x7101129500: names the Pokemon's voice bank and its own sound, and fills
// the tables for its species and form: species 25 (form 0, or 1-8) and 133,
// whose voices are PM025_* and PM133_*.
void Unk_1129500(Unk_2419550* self) {
    u32 species = Unk_762930_call(reinterpret_cast<const Unk_762930*>(self->field_a0.m_ptr));
    u16 form = Unk_762940_call(reinterpret_cast<const Unk_762940*>(self->field_a0.m_ptr));
    snprintf(self->field_f8, sizeof(self->field_f8), "Play_PV_%03d_%02d_00", species, form);
    Unk_2419550_SetName(self->field_158, self->field_f8);
    snprintf(self->field_b8, sizeof(self->field_b8), "PM%03dVC", species);
    Unk_2419550_SetName(self->field_138, self->field_b8);

    if (Unk_762930_call(reinterpret_cast<const Unk_762930*>(self->field_a0.m_ptr)) == 25) {
        switch (Unk_762940_call(reinterpret_cast<const Unk_762940*>(self->field_a0.m_ptr))) {
            case 0:
                Unk_112a570(self);
                break;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                Unk_112b6e0(self);
                break;
        }
    } else if (Unk_762930_call(reinterpret_cast<const Unk_762930*>(self->field_a0.m_ptr)) == 133) {
        Unk_112c850(self);
    }
}

// NON_MATCHING: the entry's copy (+0x280): the original copies the hashes as
// a block and the voice field by field, as Unk_112dd40 with an assignment of
// its own (field by field, like its copy constructor) compiles to; without
// one in src/unsorted/Unk_112dd40.h the whole entry is copied as one block.
// 0x71011296c0: plays the voice of the sound or motion `name`, or keeps the
// voice and motions of the sound to play with the motion. Whether it has one.
bool Unk_11296c0(Unk_2419550* self, const Unk_5cfaf0_Name& name) {
    if (Unk_2419550_IsReady(self)) {
        auto voice = self->field_1d0.find(name.field_0);
        if (voice != self->field_1d0.end() && voice->second.str[0] != '\0') {
            Unk_2419550_Play(self->field_b0->field_c0->field_78, self->field_138,
                             Unk_112dd40_AsLiteral(voice->second).Unk_5cfad0());
            Unk_794040(self->field_b0->field_c0->field_78, &self->field_158);
            return true;
        }
        auto motions = self->field_228.find(name.field_0);
        if (motions != self->field_228.end()) {
            self->field_280 = motions->second;
            return true;
        }
    }
    return false;
}

// 0x7101129950: slot 15, when the model's motion changes.
void Unk_2419550::vf15(const Unk_23c1b18_Context& context) {
    if (!Unk_2419550_IsReady(this))
        return;
    Unk_5cfaf0_Name name = Unk_5b9220(Unk_59b250(field_a8));
    if (!(field_80 == name)) {
        Unk_1129a30(this, Unk_59b250(field_a8));
        Unk_2419550_CopyName(field_80, name);
    }
}

// 0x7101129a30: plays the voice of the sound kept for one of its motions, or
// else the voice of the motion (`Init` without one).
void Unk_1129a30(Unk_2419550* self, const Unk_5b9220_Motion& motion) {
    u64 hash = Unk_5b9220(motion).field_0;
    for (const Unk_112e110_Hash& kept : self->field_280.motions) {
        if (kept.value == hash) {
            Unk_23a8158* handle = self->field_b0->field_c0->field_78;
            Unk_2419550_Play(handle, self->field_138,
                             Unk_112dd40_AsLiteral(self->field_280.voice).Unk_5cfad0());
            self->field_280 = Unk_112e110("");
            return;
        }
    }
    auto voice = self->field_178.find(Unk_5b9220(motion).field_0);
    Unk_23a8158* handle = self->field_b0->field_c0->field_78;
    Unk_2419550_Play(handle, self->field_138,
                     voice != self->field_178.end()
                         ? Unk_112dd40_AsLiteral(voice->second).Unk_5cfad0()
                         : Unk_5cfaf0_Name("Init"));
}

// 0x7101129ca0
void Unk_1129ca0(Unk_2419550* self, const Unk_112d870_Key& key, const Unk_112dd40& voice) {
    self->field_178.emplace(key.hash, voice);
}

// 0x7101129f60
void Unk_1129f60(Unk_2419550* self, const Unk_112d870_Key& key, const Unk_112dd40& voice) {
    self->field_1d0.emplace(key.hash, voice);
}

// 0x710112a220
void Unk_112a220(Unk_2419550* self,
                 const Unk_112d870_Key& key,
                 const Unk_112dd40& voice,
                 std::initializer_list<Unk_112dd40> motions) {
    Unk_112e110 value(voice);
    int i = 0;
    for (const Unk_112dd40& motion : motions)
        value.motions[i++].value = motion.hash;
    self->field_228.emplace(key.hash, value);
}

// 0x710112a570
void Unk_112a570(Unk_2419550* self) {
    Unk_1129f60(self, "@Play_Camp_Eat_start", "PM025_12");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_01", "PM025_13");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_02", "PM025_14");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_03", "PM025_15");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_04", "PM025_16");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_05", "PM025_17");
    Unk_1129f60(self, "@Play_Camp_Eat_loop_slow", "PM025_18");
    Unk_1129f60(self, "@Play_Camp_Eat_loop_normal", "PM025_19");
    Unk_1129f60(self, "@Play_Camp_Eat_loop_fast", "PM025_20");
    Unk_1129ca0(self, "kw11_turnA01", "PM025_21");
    Unk_1129ca0(self, "kw11_turnB01", "PM025_22");
    Unk_1129ca0(self, "kw20_drowseA01", "PM025_23");
    Unk_1129ca0(self, "kw20_drowseC01", "PM025_24");
    Unk_1129ca0(self, "kw21_sleepB01", "PM025_26");
    Unk_1129ca0(self, "kw30_hate01", "PM025_27");
    Unk_1129ca0(self, "kw31_question01", "PM025_28");
    Unk_1129ca0(self, "kw32_happyA01", "PM025_29");
    Unk_1129ca0(self, "kw32_happyB01", "PM025_30");
    Unk_1129ca0(self, "kw32_happyC01", "PM025_31");
    Unk_1129ca0(self, "kw33_moveA01", "PM025_32");
    Unk_1129ca0(self, "kw33_moveB01", "PM025_33");
    Unk_1129ca0(self, "kw33_moveC01", "PM025_34");
    Unk_1129ca0(self, "kw34_lonely01", "PM025_35");
    Unk_1129ca0(self, "kw35_playA01", "PM025_36");
    Unk_1129ca0(self, "kw35_playB01", "PM025_37");
    Unk_1129ca0(self, "kw36_mad01", "PM025_38");
    Unk_1129ca0(self, "ba02_roar01", "PM025_39");
    Unk_1129ca0(self, "kw60_touch01", "PM025_44");
    Unk_1129f60(self, "@Play_Camp_Sleep", "PM025_25");
    Unk_1129f60(self, "@Play_Camp_Zoom_Appear", "PM025_40");
    Unk_1129f60(self, "Play_UI_Emotional_Hungry", "PM025_41");
    Unk_1129f60(self, "itching", "PM025_42");
    Unk_1129f60(self, "Play_Camp_PlayingHit", "");
    Unk_1129f60(self, "Play_Camp_Throw_Ball", "");
    Unk_1129f60(self, "@Play_Camp_Battle", "PM025_46");
    Unk_1129f60(self, "@Play_Camp_Race", "PM025_91");
    Unk_1129f60(self, "@Play_Camp_RandomLook", "PM025_48");
    Unk_1129f60(self, "Play_UI_Emotional_Confuse", "PM025_49");
    Unk_1129f60(self, "@Play_Camp_ComeNear01", "PM025_50");
    Unk_1129f60(self, "@Play_Camp_ComeNear02", "PM025_51");
    Unk_1129f60(self, "@Play_Camp_ComeNear03", "PM025_52");
    Unk_1129f60(self, "@Play_Camp_ComeNear04", "PM025_53");
    Unk_1129f60(self, "@Play_Camp_ComeNear05", "PM025_54");
    Unk_1129f60(self, "@Play_Camp_ComeNear06", "PM025_55");
    Unk_112a220(self, "@Play_Camp_PlayingHit", "PM025_43", {"ba20_buturi01", "ba21_tokusyu01"});
    Unk_112a220(self, "@Play_Camp_Throw_Ball", "PM025_45", {"ba20_buturi01", "ba21_tokusyu01"});
    Unk_112a220(self, "@Play_UI_Emotional_Hungry", "PM025_41",
                {"kw32_happyA01", "kw32_happyB01", "kw35_playA01", "kw35_playB01"});
    Unk_112a220(self, "@Play_UI_Emotional_Confuse", "PM025_49", {"kw30_hate01", "kw36_mad01"});
}

// 0x710112b6e0
void Unk_112b6e0(Unk_2419550* self) {
    Unk_1129f60(self, "@Play_Camp_Eat_start", "PM025_56");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_01", "PM025_57");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_02", "PM025_58");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_03", "PM025_59");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_04", "PM025_60");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_05", "PM025_61");
    Unk_1129f60(self, "@Play_Camp_Eat_loop_slow", "PM025_62");
    Unk_1129f60(self, "@Play_Camp_Eat_loop_normal", "PM025_63");
    Unk_1129f60(self, "@Play_Camp_Eat_loop_fast", "PM025_64");
    Unk_1129ca0(self, "kw11_turnA01", "PM025_65");
    Unk_1129ca0(self, "kw11_turnB01", "PM025_66");
    Unk_1129ca0(self, "kw20_drowseA01", "PM025_67");
    Unk_1129ca0(self, "kw20_drowseC01", "PM025_68");
    Unk_1129ca0(self, "kw21_sleepB01", "PM025_70");
    Unk_1129ca0(self, "kw30_hate01", "PM025_71");
    Unk_1129ca0(self, "kw31_question01", "PM025_72");
    Unk_1129ca0(self, "kw32_happyA01", "PM025_73");
    Unk_1129ca0(self, "kw32_happyB01", "PM025_74");
    Unk_1129ca0(self, "kw32_happyC01", "PM025_75");
    Unk_1129ca0(self, "kw33_moveA01", "PM025_76");
    Unk_1129ca0(self, "kw33_moveB01", "PM025_77");
    Unk_1129ca0(self, "kw33_moveC01", "PM025_78");
    Unk_1129ca0(self, "kw34_lonely01", "PM025_79");
    Unk_1129ca0(self, "kw35_playA01", "PM025_80");
    Unk_1129ca0(self, "kw35_playB01", "PM025_81");
    Unk_1129ca0(self, "kw36_mad01", "PM025_82");
    Unk_1129ca0(self, "ba02_roar01", "PM025_83");
    Unk_1129ca0(self, "kw60_touch01", "PM025_88");
    Unk_1129f60(self, "@Play_Camp_Sleep", "PM025_69");
    Unk_1129f60(self, "@Play_Camp_Zoom_Appear", "PM025_84");
    Unk_1129f60(self, "Play_UI_Emotional_Hungry", "PM025_85");
    Unk_1129f60(self, "itching", "PM025_86");
    Unk_1129f60(self, "Play_Camp_PlayingHit", "");
    Unk_1129f60(self, "Play_Camp_Throw_Ball", "");
    Unk_1129f60(self, "@Play_Camp_Battle", "PM025_90");
    Unk_1129f60(self, "@Play_Camp_Race", "PM025_91");
    Unk_1129f60(self, "@Play_Camp_RandomLook", "PM025_92");
    Unk_1129f60(self, "Play_UI_Emotional_Confuse", "PM025_93");
    Unk_1129f60(self, "@Play_Camp_ComeNear01", "PM025_94");
    Unk_1129f60(self, "@Play_Camp_ComeNear02", "PM025_95");
    Unk_1129f60(self, "@Play_Camp_ComeNear03", "PM025_96");
    Unk_1129f60(self, "@Play_Camp_ComeNear04", "PM025_97");
    Unk_1129f60(self, "@Play_Camp_ComeNear05", "PM025_98");
    Unk_1129f60(self, "@Play_Camp_ComeNear06", "PM025_99");
    Unk_112a220(self, "@Play_Camp_PlayingHit", "PM025_87", {"ba20_buturi01", "ba21_tokusyu01"});
    Unk_112a220(self, "@Play_Camp_Throw_Ball", "PM025_89", {"ba20_buturi01", "ba21_tokusyu01"});
    Unk_112a220(self, "@Play_UI_Emotional_Hungry", "PM025_85",
                {"kw32_happyA01", "kw32_happyB01", "kw35_playA01", "kw35_playB01"});
    Unk_112a220(self, "@Play_UI_Emotional_Confuse", "PM025_93", {"kw30_hate01", "kw36_mad01"});
}

// 0x710112c850
void Unk_112c850(Unk_2419550* self) {
    Unk_1129f60(self, "@Play_Camp_Eat_start", "PM133_08");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_01", "PM133_09");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_02", "PM133_10");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_03", "PM133_11");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_04", "PM133_12");
    Unk_1129f60(self, "@Play_Camp_Eat_reaction_05", "PM133_13");
    Unk_1129f60(self, "@Play_Camp_Eat_loop_slow", "PM133_14");
    Unk_1129f60(self, "@Play_Camp_Eat_loop_normal", "PM133_15");
    Unk_1129f60(self, "@Play_Camp_Eat_loop_fast", "PM133_16");
    Unk_1129ca0(self, "kw20_drowseA01", "PM133_17");
    Unk_1129ca0(self, "kw20_drowseC01", "PM133_18");
    Unk_1129ca0(self, "kw21_sleepB01", "PM133_20");
    Unk_1129ca0(self, "kw30_hate01", "PM133_21");
    Unk_1129ca0(self, "kw31_question01", "PM133_22");
    Unk_1129ca0(self, "kw32_happyA01", "PM133_23");
    Unk_1129ca0(self, "kw32_happyB01", "PM133_24");
    Unk_1129ca0(self, "kw32_happyC01", "PM133_25");
    Unk_1129ca0(self, "kw33_moveA01", "PM133_26");
    Unk_1129ca0(self, "kw33_moveC01", "PM133_27");
    Unk_1129ca0(self, "kw34_lonely01", "PM133_28");
    Unk_1129ca0(self, "kw35_playA01", "PM133_29");
    Unk_1129ca0(self, "kw36_mad01", "PM133_30");
    Unk_1129ca0(self, "ba02_roar01", "PM133_31");
    Unk_1129ca0(self, "kw60_touch01", "PM133_36");
    Unk_1129f60(self, "@Play_Camp_Sleep", "PM133_19");
    Unk_1129f60(self, "@Play_Camp_Zoom_Appear", "PM133_32");
    Unk_1129f60(self, "Play_UI_Emotional_Hungry", "PM133_33");
    Unk_1129f60(self, "itching", "PM133_34");
    Unk_1129f60(self, "Play_Camp_PlayingHit", "");
    Unk_1129f60(self, "Play_Camp_Throw_Ball", "");
    Unk_1129f60(self, "@Play_Camp_Battle", "PM025_38");
    Unk_1129f60(self, "@Play_Camp_Race", "PM133_39");
    Unk_1129f60(self, "@Play_Camp_RandomLook", "PM133_40");
    Unk_1129f60(self, "Play_UI_Emotional_Confuse", "PM133_41");
    Unk_1129f60(self, "@Play_Camp_ComeNear01", "PM133_42");
    Unk_1129f60(self, "@Play_Camp_ComeNear02", "PM133_43");
    Unk_1129f60(self, "@Play_Camp_ComeNear03", "PM133_44");
    Unk_1129f60(self, "@Play_Camp_ComeNear04", "PM133_45");
    Unk_1129f60(self, "@Play_Camp_ComeNear05", "PM133_46");
    Unk_1129f60(self, "@Play_Camp_ComeNear06", "PM133_47");
    Unk_112a220(self, "@Play_Camp_PlayingHit", "PM133_35", {"ba20_buturi01", "ba21_tokusyu01"});
    Unk_112a220(self, "@Play_Camp_Throw_Ball", "PM133_37", {"ba20_buturi01", "ba21_tokusyu01"});
    Unk_112a220(self, "@Play_UI_Emotional_Hungry", "PM025_33",
                {"kw32_happyA01", "kw32_happyB01", "kw35_playA01", "kw35_playB01"});
    Unk_112a220(self, "@Play_UI_Emotional_Confuse", "PM025_41", {"kw30_hate01", "kw36_mad01"});
}

// 0x710112d870, 0x710112da70 (D0), thunks 0x710112db10/0x710112db20 (+0x48)
// and 0x710112dc10/0x710112dc20 (+0x50).
Unk_2419550::~Unk_2419550() {}

// 0x710112da80, thunks 0x710112db30 (+0x48) and 0x710112dba0 (+0x50).
const Unk_239a418_Type* Unk_2419550::vf_type() {
    return Unk_GetType();
}

// 0x710112e3e0: enables or disables the object (slot 17 or 18 when it
// changes).
void Unk_112e3e0(void* self, bool enabled) {
    Unk_27d8f98* object = static_cast<Unk_27d8f98*>(self);
    if (static_cast<bool>(object->field_75) != enabled) {
        object->field_75 = enabled;
        if (enabled)
            object->vf17();
        else
            object->vf18();
    }
}
