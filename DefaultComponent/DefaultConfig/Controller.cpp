/********************************************************************
	Rhapsody	: 10.0.1 
	Login		: LabPOIO-106
	Component	: DefaultComponent 
	Configuration 	: DefaultConfig
	Model Element	: Controller
//!	Generated Date	: Tue, 16, Jun 2026  
	File Path	: DefaultComponent/DefaultConfig/Controller.cpp
*********************************************************************/

//#[ ignore
#define NAMESPACE_PREFIX

#define _OMSTATECHART_ANIMATED
//#]

//## auto_generated
#include "Controller.h"
//#[ ignore
#define Default_Controller_Controller_SERIALIZE OM_NO_OP

#define Default_Controller_evCollision_SERIALIZE OM_NO_OP

#define Default_Controller_evStep_SERIALIZE OM_NO_OP

#define Default_Controller_message_0_SERIALIZE OM_NO_OP

#define Default_Controller_set_state_SERIALIZE OM_NO_OP

#define OMAnim_Default_Controller_setState_States_UNSERIALIZE_ARGS OP_UNSER(OMDestructiveString2X,(int&)p_state)

#define OMAnim_Default_Controller_setState_States_SERIALIZE_RET_VAL
//#]

//## package Default

//## class Controller
Controller::Controller(IOxfActive* theActiveContext) : state(STOPPED), state0(CLOSING) {
    NOTIFY_REACTIVE_CONSTRUCTOR(Controller, Controller(), 0, Default_Controller_Controller_SERIALIZE);
    setActiveContext(theActiveContext, false);
    {
        {
            itsDetector.setShouldDelete(false);
        }
        {
            itsDrive.setShouldDelete(false);
        }
        {
            itsReceiver.setShouldDelete(false);
        }
        {
            itsLamp.setShouldDelete(false);
        }
        {
            itsLamp_1.setShouldDelete(false);
        }
        {
            itsDrive_1.setShouldDelete(false);
        }
        {
            itsReceiver_1.setShouldDelete(false);
        }
        {
            itsDetector_1.setShouldDelete(false);
        }
    }
    initRelations();
    initStatechart();
    initWebAdapters();
}

Controller::~Controller() {
    NOTIFY_DESTRUCTOR(~Controller, true);
    delete itsWebAdapter;
    cancelTimeouts();
}

void Controller::evCollision() {
    NOTIFY_OPERATION(evCollision, evCollision(), 0, Default_Controller_evCollision_SERIALIZE);
    //#[ operation evCollision()
    //#]
}

void Controller::evStep() {
    NOTIFY_OPERATION(evStep, evStep(), 0, Default_Controller_evStep_SERIALIZE);
    //#[ operation evStep()
    //#]
}

void Controller::message_0() {
    NOTIFY_OPERATION(message_0, message_0(), 0, Default_Controller_message_0_SERIALIZE);
    //#[ operation message_0()
    //#]
}

void Controller::set_state() {
    NOTIFY_OPERATION(set_state, set_state(), 0, Default_Controller_set_state_SERIALIZE);
    //#[ operation set_state()
    //#]
}

float Controller::getPosition() const {
    return position;
}

void Controller::setPosition(float p_position) {
    position = p_position;
}

float Controller::getPosition_max() const {
    return position_max;
}

void Controller::setPosition_max(float p_position_max) {
    position_max = p_position_max;
}

float Controller::getPosition_min() const {
    return position_min;
}

void Controller::setPosition_min(float p_position_min) {
    position_min = p_position_min;
}

States Controller::getState() const {
    return state;
}

void Controller::setState(States p_state) {
    state = p_state;
    NOTIFY_SET_OPERATION;
}

States Controller::getState0() const {
    return state0;
}

void Controller::setState0(States p_state0) {
    state0 = p_state0;
    NOTIFY_SET_OPERATION;
}

Detector* Controller::getItsDetector() const {
    return (Detector*) &itsDetector;
}

Detector* Controller::getItsDetector_1() const {
    return (Detector*) &itsDetector_1;
}

Display* Controller::getItsDisplay() const {
    return (Display*) &itsDisplay;
}

Display* Controller::getItsDisplay_1() const {
    return (Display*) &itsDisplay_1;
}

Drive* Controller::getItsDrive() const {
    return (Drive*) &itsDrive;
}

Drive* Controller::getItsDrive_1() const {
    return (Drive*) &itsDrive_1;
}

Keyboard* Controller::getItsKeyboard() const {
    return (Keyboard*) &itsKeyboard;
}

Keyboard* Controller::getItsKeyboard_1() const {
    return (Keyboard*) &itsKeyboard_1;
}

Lamp* Controller::getItsLamp() const {
    return (Lamp*) &itsLamp;
}

Lamp* Controller::getItsLamp_1() const {
    return (Lamp*) &itsLamp_1;
}

Receiver* Controller::getItsReceiver() const {
    return (Receiver*) &itsReceiver;
}

Receiver* Controller::getItsReceiver_1() const {
    return (Receiver*) &itsReceiver_1;
}

bool Controller::startBehavior() {
    bool done = true;
    done &= itsDetector.startBehavior();
    done &= itsDetector_1.startBehavior();
    done &= itsDrive.startBehavior();
    done &= itsDrive_1.startBehavior();
    done &= itsLamp.startBehavior();
    done &= itsLamp_1.startBehavior();
    done &= itsReceiver.startBehavior();
    done &= itsReceiver_1.startBehavior();
    done &= OMReactive::startBehavior();
    return done;
}

void Controller::initRelations() {
    itsDetector_1._setItsController(this);
    itsDisplay_1._setItsController(this);
    itsDrive_1._setItsController(this);
    itsKeyboard_1._setItsController(this);
    itsLamp_1._setItsController(this);
    itsReceiver_1._setItsController(this);
}

void Controller::initStatechart() {
    rootState_subState = OMNonState;
    rootState_active = OMNonState;
    Stop_subState = OMNonState;
    Start_subState = OMNonState;
    rootState_timeout = NULL;
}

void Controller::cancelTimeouts() {
    cancel(rootState_timeout);
}

bool Controller::cancelTimeout(const IOxfTimeout* arg) {
    bool res = false;
    if(rootState_timeout == arg)
        {
            rootState_timeout = NULL;
            res = true;
        }
    return res;
}

//#[ ignore
const ClassWebAdapter * Controller::getItsWebAdapter() const {
    return itsWebAdapter;
}

void Controller::visitWebAdaptedRelations() const {
    {
        const Detector* itsClient = getItsDetector();
        if (itsClient != NULL) {
            const ClassWebAdapter * peerAdapter = itsClient->getItsWebAdapter();
            if (peerAdapter != NULL) {
                itsWebAdapter->UpdateWebRelation(peerAdapter);
            }
        }
    }
    {
        const Receiver* itsClient = getItsReceiver();
        if (itsClient != NULL) {
            const ClassWebAdapter * peerAdapter = itsClient->getItsWebAdapter();
            if (peerAdapter != NULL) {
                itsWebAdapter->UpdateWebRelation(peerAdapter);
            }
        }
    }
    {
        const Receiver* itsClient = getItsReceiver_1();
        if (itsClient != NULL) {
            const ClassWebAdapter * peerAdapter = itsClient->getItsWebAdapter();
            if (peerAdapter != NULL) {
                itsWebAdapter->UpdateWebRelation(peerAdapter);
            }
        }
    }
    {
        const Detector* itsClient = getItsDetector_1();
        if (itsClient != NULL) {
            const ClassWebAdapter * peerAdapter = itsClient->getItsWebAdapter();
            if (peerAdapter != NULL) {
                itsWebAdapter->UpdateWebRelation(peerAdapter);
            }
        }
    }
}

void Controller::initWebAdapters() {
    itsWebAdapter = new ClassWebAdapterTmpl< Controller >(this, "Controller");
    itsWebAdapter->AddSubObject(new EventReceptionWebAdapterTmpl< Controller, evSignal >(this, "evSignal"));
    itsWebAdapter->AddSubObject(new NonConstBoolAttrWebAdapterTmpl< Controller >(this,
                                    "evActivate",
                                     NULL,
                                     &Controller::evActivateWebWrapper));
}

void Controller::notifyWebRelationModified() const {
    ClassWebAdapter::NotifyWebRelationModified();
}

void Controller::evSignalWebWrapper() {
    GEN_BY_X(evSignal( ), this);
}

void Controller::evActivateWebWrapper(bool active) {
    GEN_BY_X(evActivate((bool) active), this);
}
//#]

void Controller::setActiveContext(IOxfActive* theActiveContext, bool activeInstance) {
    OMReactive::setActiveContext(theActiveContext, activeInstance);
    {
        itsDetector.setActiveContext(theActiveContext, false);
        itsDrive.setActiveContext(theActiveContext, false);
        itsReceiver.setActiveContext(theActiveContext, false);
        itsLamp.setActiveContext(theActiveContext, false);
        itsLamp_1.setActiveContext(theActiveContext, false);
        itsDrive_1.setActiveContext(theActiveContext, false);
        itsReceiver_1.setActiveContext(theActiveContext, false);
        itsDetector_1.setActiveContext(theActiveContext, false);
    }
}

void Controller::destroy() {
    itsDetector.destroy();
    itsDetector_1.destroy();
    itsDrive.destroy();
    itsDrive_1.destroy();
    itsLamp.destroy();
    itsLamp_1.destroy();
    itsReceiver.destroy();
    itsReceiver_1.destroy();
    OMReactive::destroy();
}

void Controller::rootState_entDef() {
    {
        NOTIFY_STATE_ENTERED("ROOT");
        NOTIFY_TRANSITION_STARTED("38");
        NOTIFY_STATE_ENTERED("ROOT.Servicing");
        rootState_subState = Servicing;
        rootState_active = Servicing;
        NOTIFY_TRANSITION_TERMINATED("38");
    }
}

IOxfReactive::TakeEventStatus Controller::rootState_processEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    switch (rootState_active) {
        // State Error
        case Error:
        {
            if(IS_EVENT_TYPE_OF(OMTimeoutEventId))
                {
                    if(getCurrentEvent() == rootState_timeout)
                        {
                            NOTIFY_TRANSITION_STARTED("9");
                            cancel(rootState_timeout);
                            NOTIFY_STATE_EXITED("ROOT.Error");
                            NOTIFY_STATE_ENTERED("ROOT.Auth");
                            rootState_subState = Auth;
                            rootState_active = Auth;
                            NOTIFY_TRANSITION_TERMINATED("9");
                            res = eventConsumed;
                        }
                }
            
        }
        break;
        // State Auth
        case Auth:
        {
            if(IS_EVENT_TYPE_OF(evSuccess_Default_id))
                {
                    NOTIFY_TRANSITION_STARTED("7");
                    NOTIFY_STATE_EXITED("ROOT.Auth");
                    NOTIFY_STATE_ENTERED("ROOT.Operation");
                    rootState_subState = Operation;
                    rootState_active = Operation;
                    NOTIFY_TRANSITION_TERMINATED("7");
                    res = eventConsumed;
                }
            else if(IS_EVENT_TYPE_OF(evError_Default_id))
                {
                    NOTIFY_TRANSITION_STARTED("8");
                    NOTIFY_STATE_EXITED("ROOT.Auth");
                    NOTIFY_STATE_ENTERED("ROOT.Error");
                    rootState_subState = Error;
                    rootState_active = Error;
                    rootState_timeout = scheduleTimeout(2000, "ROOT.Error");
                    NOTIFY_TRANSITION_TERMINATED("8");
                    res = eventConsumed;
                }
            
        }
        break;
        // State Operation
        case Operation:
        {
            if(IS_EVENT_TYPE_OF(evTest_Default_id))
                {
                    NOTIFY_TRANSITION_STARTED("6");
                    NOTIFY_STATE_EXITED("ROOT.Operation");
                    NOTIFY_STATE_ENTERED("ROOT.Testing");
                    rootState_subState = Testing;
                    rootState_active = Testing;
                    NOTIFY_TRANSITION_TERMINATED("6");
                    res = eventConsumed;
                }
            else if(IS_EVENT_TYPE_OF(evRegulate_Default_id))
                {
                    NOTIFY_TRANSITION_STARTED("10");
                    NOTIFY_STATE_EXITED("ROOT.Operation");
                    NOTIFY_STATE_ENTERED("ROOT.Regulations");
                    pushNullTransition();
                    rootState_subState = Regulations;
                    rootState_active = Regulations;
                    NOTIFY_TRANSITION_TERMINATED("10");
                    res = eventConsumed;
                }
            else if(IS_EVENT_TYPE_OF(evFirmware_Default_id))
                {
                    NOTIFY_TRANSITION_STARTED("11");
                    NOTIFY_STATE_EXITED("ROOT.Operation");
                    NOTIFY_STATE_ENTERED("ROOT.Firmware");
                    pushNullTransition();
                    rootState_subState = Firmware;
                    rootState_active = Firmware;
                    NOTIFY_TRANSITION_TERMINATED("11");
                    res = eventConsumed;
                }
            
        }
        break;
        // State Regulations
        case Regulations:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("2");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Regulations");
                    NOTIFY_STATE_ENTERED("ROOT.terminationstate_9");
                    rootState_subState = terminationstate_9;
                    rootState_active = terminationstate_9;
                    NOTIFY_TRANSITION_TERMINATED("2");
                    res = eventConsumed;
                }
            
        }
        break;
        // State Firmware
        case Firmware:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("0");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Firmware");
                    NOTIFY_STATE_ENTERED("ROOT.terminationstate_9");
                    rootState_subState = terminationstate_9;
                    rootState_active = terminationstate_9;
                    NOTIFY_TRANSITION_TERMINATED("0");
                    res = eventConsumed;
                }
            
        }
        break;
        // State Testing
        case Testing:
        {
            if(IS_EVENT_TYPE_OF(evOK_Default_id))
                {
                    NOTIFY_TRANSITION_STARTED("5");
                    NOTIFY_STATE_EXITED("ROOT.Testing");
                    //#[ transition 5 
                    itsReceiver.GEN(evActivate(true));
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.Ready");
                    rootState_subState = Ready;
                    rootState_active = Ready;
                    NOTIFY_TRANSITION_TERMINATED("5");
                    res = eventConsumed;
                }
            else if(IS_EVENT_TYPE_OF(evFAIL_Default_id))
                {
                    NOTIFY_TRANSITION_STARTED("4");
                    NOTIFY_STATE_EXITED("ROOT.Testing");
                    //#[ transition 4 
                    itsReceiver.GEN(evActivate(false));
                    //#]
                    NOTIFY_STATE_ENTERED("ROOT.Blockade");
                    pushNullTransition();
                    rootState_subState = Blockade;
                    rootState_active = Blockade;
                    NOTIFY_TRANSITION_TERMINATED("4");
                    res = eventConsumed;
                }
            
        }
        break;
        // State Blockade
        case Blockade:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("1");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Blockade");
                    NOTIFY_STATE_ENTERED("ROOT.terminationstate_9");
                    rootState_subState = terminationstate_9;
                    rootState_active = terminationstate_9;
                    NOTIFY_TRANSITION_TERMINATED("1");
                    res = eventConsumed;
                }
            
        }
        break;
        // State Ready
        case Ready:
        {
            res = Ready_handleEvent();
        }
        break;
        // State Step
        case Step:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("3");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Step");
                    NOTIFY_STATE_ENTERED("ROOT.sendaction_13");
                    pushNullTransition();
                    rootState_subState = sendaction_13;
                    rootState_active = sendaction_13;
                    //#[ state sendaction_13.(Entry) 
                    itsDetector.GEN(evCheckCollision);
                    //#]
                    NOTIFY_TRANSITION_TERMINATED("3");
                    res = eventConsumed;
                }
            
        }
        break;
        // State sendaction_12
        case sendaction_12:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("12");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.sendaction_12");
                    NOTIFY_STATE_ENTERED("ROOT.Ready");
                    rootState_subState = Ready;
                    rootState_active = Ready;
                    NOTIFY_TRANSITION_TERMINATED("12");
                    res = eventConsumed;
                }
            
        }
        break;
        // State sendaction_13
        case sendaction_13:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    //## transition 15 
                    if(state_indication)
                        {
                            NOTIFY_TRANSITION_STARTED("13");
                            NOTIFY_TRANSITION_STARTED("15");
                            popNullTransition();
                            NOTIFY_STATE_EXITED("ROOT.sendaction_13");
                            NOTIFY_STATE_ENTERED("ROOT.Ready");
                            rootState_subState = Ready;
                            rootState_active = Ready;
                            NOTIFY_TRANSITION_TERMINATED("15");
                            NOTIFY_TRANSITION_TERMINATED("13");
                            res = eventConsumed;
                        }
                    else
                        {
                            NOTIFY_TRANSITION_STARTED("13");
                            NOTIFY_TRANSITION_STARTED("14");
                            popNullTransition();
                            NOTIFY_STATE_EXITED("ROOT.sendaction_13");
                            NOTIFY_STATE_ENTERED("ROOT.sendaction_12");
                            pushNullTransition();
                            rootState_subState = sendaction_12;
                            rootState_active = sendaction_12;
                            //#[ state sendaction_12.(Entry) 
                            itsLamp.GEN(evStep());
                            //#]
                            NOTIFY_TRANSITION_TERMINATED("14");
                            NOTIFY_TRANSITION_TERMINATED("13");
                            res = eventConsumed;
                        }
                }
            
        }
        break;
        // State sendaction_15
        case sendaction_15:
        {
            res = sendaction_15_handleEvent();
        }
        break;
        // State sendaction_16
        case sendaction_16:
        {
            res = Start_handleEvent();
        }
        break;
        // State sendaction_17
        case sendaction_17:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("17");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Start.sendaction_17");
                    NOTIFY_STATE_ENTERED("ROOT.Start.terminationstate_18");
                    Start_subState = terminationstate_18;
                    rootState_active = terminationstate_18;
                    NOTIFY_TRANSITION_TERMINATED("17");
                    res = eventConsumed;
                }
            
            if(res == eventNotConsumed)
                {
                    res = Start_handleEvent();
                }
        }
        break;
        // State terminationstate_18
        case terminationstate_18:
        {
            res = Start_handleEvent();
        }
        break;
        // State sendaction_20
        case sendaction_20:
        {
            res = sendaction_20_handleEvent();
        }
        break;
        // State sendaction_21
        case sendaction_21:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("25");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Stop.sendaction_21");
                    NOTIFY_STATE_ENTERED("ROOT.Stop.sendaction_22");
                    pushNullTransition();
                    Stop_subState = sendaction_22;
                    rootState_active = sendaction_22;
                    //#[ state Stop.sendaction_22.(Entry) 
                    itsDetector.GEN(evStop);
                    //#]
                    NOTIFY_TRANSITION_TERMINATED("25");
                    res = eventConsumed;
                }
            
            if(res == eventNotConsumed)
                {
                    res = Stop_handleEvent();
                }
        }
        break;
        // State sendaction_22
        case sendaction_22:
        {
            if(IS_EVENT_TYPE_OF(OMNullEventId))
                {
                    NOTIFY_TRANSITION_STARTED("26");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Stop.sendaction_22");
                    NOTIFY_STATE_ENTERED("ROOT.Stop.terminationstate_23");
                    Stop_subState = terminationstate_23;
                    rootState_active = terminationstate_23;
                    NOTIFY_TRANSITION_TERMINATED("26");
                    res = eventConsumed;
                }
            
            if(res == eventNotConsumed)
                {
                    res = Stop_handleEvent();
                }
        }
        break;
        // State terminationstate_23
        case terminationstate_23:
        {
            res = Stop_handleEvent();
        }
        break;
        default:
            break;
    }
    return res;
}

void Controller::Stop_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.Stop");
    pushNullTransition();
    rootState_subState = Stop;
    NOTIFY_TRANSITION_STARTED("21");
    //#[ transition 21 
    set_state(STOPPED);
    //#]
    NOTIFY_STATE_ENTERED("ROOT.Stop.sendaction_20");
    pushNullTransition();
    Stop_subState = sendaction_20;
    rootState_active = sendaction_20;
    //#[ state Stop.sendaction_20.(Entry) 
    itsDrive.GEN(evStop);
    //#]
    NOTIFY_TRANSITION_TERMINATED("21");
}

void Controller::Stop_exit() {
    popNullTransition();
    switch (Stop_subState) {
        // State sendaction_20
        case sendaction_20:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.Stop.sendaction_20");
        }
        break;
        // State sendaction_21
        case sendaction_21:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.Stop.sendaction_21");
        }
        break;
        // State sendaction_22
        case sendaction_22:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.Stop.sendaction_22");
        }
        break;
        // State terminationstate_23
        case terminationstate_23:
        {
            NOTIFY_STATE_EXITED("ROOT.Stop.terminationstate_23");
        }
        break;
        default:
            break;
    }
    Stop_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.Stop");
}

IOxfReactive::TakeEventStatus Controller::Stop_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 34 
            if(IS_COMPLETED(Stop)==true)
                {
                    NOTIFY_TRANSITION_STARTED("34");
                    Stop_exit();
                    NOTIFY_STATE_ENTERED("ROOT.Ready");
                    rootState_subState = Ready;
                    rootState_active = Ready;
                    NOTIFY_TRANSITION_TERMINATED("34");
                    res = eventConsumed;
                }
        }
    
    return res;
}

IOxfReactive::TakeEventStatus Controller::sendaction_20_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 24 
            if(state_indication)
                {
                    NOTIFY_TRANSITION_STARTED("22");
                    NOTIFY_TRANSITION_STARTED("24");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Stop.sendaction_20");
                    NOTIFY_STATE_ENTERED("ROOT.Stop.sendaction_22");
                    pushNullTransition();
                    Stop_subState = sendaction_22;
                    rootState_active = sendaction_22;
                    //#[ state Stop.sendaction_22.(Entry) 
                    itsDetector.GEN(evStop);
                    //#]
                    NOTIFY_TRANSITION_TERMINATED("24");
                    NOTIFY_TRANSITION_TERMINATED("22");
                    res = eventConsumed;
                }
            else
                {
                    NOTIFY_TRANSITION_STARTED("22");
                    NOTIFY_TRANSITION_STARTED("23");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Stop.sendaction_20");
                    NOTIFY_STATE_ENTERED("ROOT.Stop.sendaction_21");
                    pushNullTransition();
                    Stop_subState = sendaction_21;
                    rootState_active = sendaction_21;
                    //#[ state Stop.sendaction_21.(Entry) 
                    itsLamp.GEN(evStop);
                    //#]
                    NOTIFY_TRANSITION_TERMINATED("23");
                    NOTIFY_TRANSITION_TERMINATED("22");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = Stop_handleEvent();
        }
    return res;
}

void Controller::Start_entDef() {
    NOTIFY_STATE_ENTERED("ROOT.Start");
    pushNullTransition();
    rootState_subState = Start;
    NOTIFY_TRANSITION_STARTED("16");
    NOTIFY_STATE_ENTERED("ROOT.Start.sendaction_15");
    pushNullTransition();
    Start_subState = sendaction_15;
    rootState_active = sendaction_15;
    //#[ state Start.sendaction_15.(Entry) 
    itsDetector.GEN(evStart);
    //#]
    NOTIFY_TRANSITION_TERMINATED("16");
}

void Controller::Start_exit() {
    popNullTransition();
    switch (Start_subState) {
        // State sendaction_15
        case sendaction_15:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.Start.sendaction_15");
        }
        break;
        // State sendaction_16
        case sendaction_16:
        {
            NOTIFY_STATE_EXITED("ROOT.Start.sendaction_16");
        }
        break;
        // State sendaction_17
        case sendaction_17:
        {
            popNullTransition();
            NOTIFY_STATE_EXITED("ROOT.Start.sendaction_17");
        }
        break;
        // State terminationstate_18
        case terminationstate_18:
        {
            NOTIFY_STATE_EXITED("ROOT.Start.terminationstate_18");
        }
        break;
        default:
            break;
    }
    Start_subState = OMNonState;
    
    NOTIFY_STATE_EXITED("ROOT.Start");
}

IOxfReactive::TakeEventStatus Controller::Start_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 29 
            if(IS_COMPLETED(Start)==true)
                {
                    NOTIFY_TRANSITION_STARTED("29");
                    Start_exit();
                    NOTIFY_STATE_ENTERED("ROOT.Ready");
                    rootState_subState = Ready;
                    rootState_active = Ready;
                    NOTIFY_TRANSITION_TERMINATED("29");
                    res = eventConsumed;
                }
        }
    
    return res;
}

IOxfReactive::TakeEventStatus Controller::sendaction_15_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(OMNullEventId))
        {
            //## transition 18 
            if(state_indication)
                {
                    NOTIFY_TRANSITION_STARTED("20");
                    NOTIFY_TRANSITION_STARTED("18");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Start.sendaction_15");
                    NOTIFY_STATE_ENTERED("ROOT.Start.sendaction_17");
                    pushNullTransition();
                    Start_subState = sendaction_17;
                    rootState_active = sendaction_17;
                    //#[ state Start.sendaction_17.(Entry) 
                    itsDrive.GEN(evStart);
                    //#]
                    NOTIFY_TRANSITION_TERMINATED("18");
                    NOTIFY_TRANSITION_TERMINATED("20");
                    res = eventConsumed;
                }
            else
                {
                    NOTIFY_TRANSITION_STARTED("20");
                    NOTIFY_TRANSITION_STARTED("19");
                    popNullTransition();
                    NOTIFY_STATE_EXITED("ROOT.Start.sendaction_15");
                    NOTIFY_STATE_ENTERED("ROOT.Start.sendaction_16");
                    Start_subState = sendaction_16;
                    rootState_active = sendaction_16;
                    //#[ state Start.sendaction_16.(Entry) 
                    itsLamp.GEN(evStart);
                    //#]
                    NOTIFY_TRANSITION_TERMINATED("19");
                    NOTIFY_TRANSITION_TERMINATED("20");
                    res = eventConsumed;
                }
        }
    
    if(res == eventNotConsumed)
        {
            res = Start_handleEvent();
        }
    return res;
}

IOxfReactive::TakeEventStatus Controller::ReadyTakeevSignal() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    //## transition 30 
    if(state !- STOPPED)
        {
            NOTIFY_TRANSITION_STARTED("32");
            NOTIFY_TRANSITION_STARTED("30");
            NOTIFY_STATE_EXITED("ROOT.Ready");
            Stop_entDef();
            NOTIFY_TRANSITION_TERMINATED("30");
            NOTIFY_TRANSITION_TERMINATED("32");
            res = eventConsumed;
        }
    else
        {
            //## transition 27 
            if(state() == CLOSING)
                {
                    NOTIFY_TRANSITION_STARTED("32");
                    NOTIFY_TRANSITION_STARTED("31");
                    NOTIFY_TRANSITION_STARTED("27");
                    NOTIFY_STATE_EXITED("ROOT.Ready");
                    //#[ transition 27 
                    set_state(OPENING);
                    //#]
                    Start_entDef();
                    NOTIFY_TRANSITION_TERMINATED("27");
                    NOTIFY_TRANSITION_TERMINATED("31");
                    NOTIFY_TRANSITION_TERMINATED("32");
                    res = eventConsumed;
                }
            else
                {
                    //## transition 28 
                    if(state() == OPENING)
                        {
                            NOTIFY_TRANSITION_STARTED("32");
                            NOTIFY_TRANSITION_STARTED("31");
                            NOTIFY_TRANSITION_STARTED("28");
                            NOTIFY_STATE_EXITED("ROOT.Ready");
                            //#[ transition 28 
                            set_state(CLOSING);
                            //#]
                            Start_entDef();
                            NOTIFY_TRANSITION_TERMINATED("28");
                            NOTIFY_TRANSITION_TERMINATED("31");
                            NOTIFY_TRANSITION_TERMINATED("32");
                            res = eventConsumed;
                        }
                }
        }
    return res;
}

IOxfReactive::TakeEventStatus Controller::Ready_handleEvent() {
    IOxfReactive::TakeEventStatus res = eventNotConsumed;
    if(IS_EVENT_TYPE_OF(evSignal_Default_id))
        {
            res = ReadyTakeevSignal();
        }
    else if(IS_EVENT_TYPE_OF(evCollision_Default_id))
        {
            NOTIFY_TRANSITION_STARTED("33");
            NOTIFY_STATE_EXITED("ROOT.Ready");
            Stop_entDef();
            NOTIFY_TRANSITION_TERMINATED("33");
            res = eventConsumed;
        }
    else if(IS_EVENT_TYPE_OF(evStep_Default_id))
        {
            OMSETPARAMS(evStep);
            //## transition 37 
            if(state == OPENING ? (position< position_max) : (position > position_min) )
                {
                    NOTIFY_TRANSITION_STARTED("35");
                    NOTIFY_TRANSITION_STARTED("37");
                    NOTIFY_STATE_EXITED("ROOT.Ready");
                    NOTIFY_STATE_ENTERED("ROOT.Step");
                    pushNullTransition();
                    rootState_subState = Step;
                    rootState_active = Step;
                    NOTIFY_TRANSITION_TERMINATED("37");
                    NOTIFY_TRANSITION_TERMINATED("35");
                    res = eventConsumed;
                }
            else
                {
                    NOTIFY_TRANSITION_STARTED("35");
                    NOTIFY_TRANSITION_STARTED("36");
                    NOTIFY_STATE_EXITED("ROOT.Ready");
                    Stop_entDef();
                    NOTIFY_TRANSITION_TERMINATED("36");
                    NOTIFY_TRANSITION_TERMINATED("35");
                    res = eventConsumed;
                }
        }
    
    return res;
}

#ifdef _OMINSTRUMENT
//#[ ignore
void OMAnimatedController::serializeAttributes(AOMSAttributes* aomsAttributes) const {
    aomsAttributes->addAttribute("state", x2String((int)myReal->state));
    aomsAttributes->addAttribute("state0", x2String((int)myReal->state0));
    aomsAttributes->addAttribute("position", x2String(myReal->position));
    aomsAttributes->addAttribute("position_max", x2String(myReal->position_max));
    aomsAttributes->addAttribute("position_min", x2String(myReal->position_min));
}

void OMAnimatedController::serializeRelations(AOMSRelations* aomsRelations) const {
    aomsRelations->addRelation("itsDetector", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsDetector);
    aomsRelations->addRelation("itsDrive", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsDrive);
    aomsRelations->addRelation("itsReceiver", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsReceiver);
    aomsRelations->addRelation("itsLamp", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsLamp);
    aomsRelations->addRelation("itsKeyboard", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsKeyboard);
    aomsRelations->addRelation("itsDisplay", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsDisplay);
    aomsRelations->addRelation("itsLamp_1", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsLamp_1);
    aomsRelations->addRelation("itsDrive_1", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsDrive_1);
    aomsRelations->addRelation("itsKeyboard_1", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsKeyboard_1);
    aomsRelations->addRelation("itsDisplay_1", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsDisplay_1);
    aomsRelations->addRelation("itsReceiver_1", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsReceiver_1);
    aomsRelations->addRelation("itsDetector_1", true, true);
    aomsRelations->ADD_ITEM(&myReal->itsDetector_1);
}

void OMAnimatedController::rootState_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT");
    switch (myReal->rootState_subState) {
        case Controller::Servicing:
        {
            Servicing_serializeStates(aomsState);
        }
        break;
        case Controller::Error:
        {
            Error_serializeStates(aomsState);
        }
        break;
        case Controller::Auth:
        {
            Auth_serializeStates(aomsState);
        }
        break;
        case Controller::Operation:
        {
            Operation_serializeStates(aomsState);
        }
        break;
        case Controller::Regulations:
        {
            Regulations_serializeStates(aomsState);
        }
        break;
        case Controller::Firmware:
        {
            Firmware_serializeStates(aomsState);
        }
        break;
        case Controller::Testing:
        {
            Testing_serializeStates(aomsState);
        }
        break;
        case Controller::Blockade:
        {
            Blockade_serializeStates(aomsState);
        }
        break;
        case Controller::terminationstate_9:
        {
            terminationstate_9_serializeStates(aomsState);
        }
        break;
        case Controller::Ready:
        {
            Ready_serializeStates(aomsState);
        }
        break;
        case Controller::Step:
        {
            Step_serializeStates(aomsState);
        }
        break;
        case Controller::sendaction_12:
        {
            sendaction_12_serializeStates(aomsState);
        }
        break;
        case Controller::sendaction_13:
        {
            sendaction_13_serializeStates(aomsState);
        }
        break;
        case Controller::Start:
        {
            Start_serializeStates(aomsState);
        }
        break;
        case Controller::Stop:
        {
            Stop_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimatedController::Testing_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Testing");
}

void OMAnimatedController::terminationstate_9_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.terminationstate_9");
}

void OMAnimatedController::Stop_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Stop");
    switch (myReal->Stop_subState) {
        case Controller::sendaction_20:
        {
            sendaction_20_serializeStates(aomsState);
        }
        break;
        case Controller::sendaction_21:
        {
            sendaction_21_serializeStates(aomsState);
        }
        break;
        case Controller::sendaction_22:
        {
            sendaction_22_serializeStates(aomsState);
        }
        break;
        case Controller::terminationstate_23:
        {
            terminationstate_23_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimatedController::terminationstate_23_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Stop.terminationstate_23");
}

void OMAnimatedController::sendaction_22_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Stop.sendaction_22");
}

void OMAnimatedController::sendaction_21_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Stop.sendaction_21");
}

void OMAnimatedController::sendaction_20_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Stop.sendaction_20");
}

void OMAnimatedController::Step_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Step");
}

void OMAnimatedController::Start_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Start");
    switch (myReal->Start_subState) {
        case Controller::sendaction_15:
        {
            sendaction_15_serializeStates(aomsState);
        }
        break;
        case Controller::sendaction_16:
        {
            sendaction_16_serializeStates(aomsState);
        }
        break;
        case Controller::sendaction_17:
        {
            sendaction_17_serializeStates(aomsState);
        }
        break;
        case Controller::terminationstate_18:
        {
            terminationstate_18_serializeStates(aomsState);
        }
        break;
        default:
            break;
    }
}

void OMAnimatedController::terminationstate_18_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Start.terminationstate_18");
}

void OMAnimatedController::sendaction_17_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Start.sendaction_17");
}

void OMAnimatedController::sendaction_16_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Start.sendaction_16");
}

void OMAnimatedController::sendaction_15_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Start.sendaction_15");
}

void OMAnimatedController::Servicing_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Servicing");
}

void OMAnimatedController::sendaction_13_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.sendaction_13");
}

void OMAnimatedController::sendaction_12_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.sendaction_12");
}

void OMAnimatedController::Regulations_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Regulations");
}

void OMAnimatedController::Ready_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Ready");
}

void OMAnimatedController::Operation_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Operation");
}

void OMAnimatedController::Firmware_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Firmware");
}

void OMAnimatedController::Error_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Error");
}

void OMAnimatedController::Blockade_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Blockade");
}

void OMAnimatedController::Auth_serializeStates(AOMSState* aomsState) const {
    aomsState->addState("ROOT.Auth");
}
//#]

IMPLEMENT_REACTIVE_META_P(Controller, Default, Default, false, OMAnimatedController)

IMPLEMENT_META_OP(OMAnimatedController, Default_Controller_setState_States, "setState", FALSE, "setState(States)", 1)

IMPLEMENT_OP_CALL(Default_Controller_setState_States, Controller, setState(p_state), NO_OP())
#endif // _OMINSTRUMENT

/*********************************************************************
	File Path	: DefaultComponent/DefaultConfig/Controller.cpp
*********************************************************************/
