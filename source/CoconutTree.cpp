#include "CoconutTree.h"
#include "Game/Util/NerveUtil.h"
#include "Game/Util.h"


CoconutTree::CoconutTree(const char* pName) : LiveActor(pName) {
}

CoconutTree::~CoconutTree() {
}

void CoconutTree::init(const JMapInfoIter& rIter) {
    MR::initDefaultPos(this, rIter);
    initModelManagerWithAnm("CoconutTree", nullptr, nullptr, false);
    MR::connectToSceneMapObj(this);
    initHitSensor(1);
    MR::addBodyMessageSensorMapObj(this);
    MR::initCollisionParts(this, "CoconutTree", getSensor("body"), nullptr);
    MR::setClippingTypeSphere(this, 2000.0f);
    makeActorAppeared();
}