#include "modding.h"
#include "global.h"
#include "recomputils.h"
#define CREMIA_LIMB_MAX 0x16
#include  "overlays/actors/ovl_En_Ma_Yto/z_en_ma_yto.h"
#include "eztr_api.h"


void EnMaYto_DefaultWait(EnMaYto* this, PlayState* play);


void EnMaYto_GiveMilkWait(EnMaYto* this, PlayState* play) {
    if (Actor_HasParent(&this->actor, play)) {
        this->actor.parent = NULL;
        this->actionFunc = EnMaYto_DefaultWait;
    } else {
        Actor_OfferGetItem(&this->actor, play, GI_CHATEAU, 10000.0f, 100.0f);
    }

}

extern s32 gHorsePlayedEponasSong;

RECOMP_HOOK("EnMaYto_DefaultWait")
void OnEnMaYto_DefaultWait(EnMaYto* this, PlayState* play) {
    if ((play->msgCtx.ocarinaMode == OCARINA_MODE_NONE) || (play->msgCtx.ocarinaMode == OCARINA_MODE_END)) {
        if (gHorsePlayedEponasSong) {
            if ((this->actor.xzDistToPlayer < 100.0f) &&
                (ABS_ALT((s16)(this->actor.yawTowardsPlayer - this->actor.shape.rot.y)) < 0x61A8)) {
                recomp_printf("cactus100\n");
                gHorsePlayedEponasSong = false; 
                this->actionFunc = EnMaYto_GiveMilkWait;
            }
        }
    }
}
RECOMP_HOOK("EnMaYto_DinnerWait")
void onEnMaYto_DinnerWait(EnMaYto* this, PlayState* play) {
    if ((play->msgCtx.ocarinaMode == OCARINA_MODE_NONE) || (play->msgCtx.ocarinaMode == OCARINA_MODE_END)) {
        if (gHorsePlayedEponasSong) {
            if ((this->actor.xzDistToPlayer < 100.0f) &&
                (ABS_ALT((s16)(this->actor.yawTowardsPlayer - this->actor.shape.rot.y)) < 0x61A8)) {
                recomp_printf("cactus100\n");
                gHorsePlayedEponasSong = false; 
                this->actionFunc = EnMaYto_GiveMilkWait;
            }
        }
    }


}RECOMP_HOOK("EnMaYto_BarnWait")
void onEnMaYto_BarnWait(EnMaYto* this, PlayState* play) {
    if ((play->msgCtx.ocarinaMode == OCARINA_MODE_NONE) || (play->msgCtx.ocarinaMode == OCARINA_MODE_END)) {
        if (gHorsePlayedEponasSong) {
            if ((this->actor.xzDistToPlayer < 100.0f) &&
                (ABS_ALT((s16)(this->actor.yawTowardsPlayer - this->actor.shape.rot.y)) < 0x61A8)) {
                recomp_printf("cactus100\n");
                gHorsePlayedEponasSong = false; 
                this->actionFunc = EnMaYto_GiveMilkWait;
            }
        }
    }
}RECOMP_HOOK("EnMaYto_KeepLookingForRomani")
void onEnMaYto_KeepLookingForRomani(EnMaYto* this, PlayState* play) {
    if ((play->msgCtx.ocarinaMode == OCARINA_MODE_NONE) || (play->msgCtx.ocarinaMode == OCARINA_MODE_END)) {
        if (gHorsePlayedEponasSong) {
            if ((this->actor.xzDistToPlayer < 100.0f) &&
                (ABS_ALT((s16)(this->actor.yawTowardsPlayer - this->actor.shape.rot.y)) < 0x61A8)) {
                recomp_printf("cactus100\n");
                gHorsePlayedEponasSong = false; 
                this->actionFunc = EnMaYto_GiveMilkWait;
            }
        }
    }
}