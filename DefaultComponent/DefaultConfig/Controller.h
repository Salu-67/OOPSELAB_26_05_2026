/*********************************************************************
	Rhapsody	: 10.0.1 
	Login		: LabPOIO-106
	Component	: DefaultComponent 
	Configuration 	: DefaultConfig
	Model Element	: Controller
//!	Generated Date	: Tue, 16, Jun 2026  
	File Path	: DefaultComponent/DefaultConfig/Controller.h
*********************************************************************/

#ifndef Controller_H
#define Controller_H

//## auto_generated
#include <WebComponents/WebComponentsTypes.h>
//## auto_generated
#include <oxf/oxf.h>
//## auto_generated
#include <aom/aom.h>
//## auto_generated
#include "Default.h"
//## auto_generated
#include <oxf/omthread.h>
//## auto_generated
#include <oxf/omreactive.h>
//## auto_generated
#include <oxf/state.h>
//## auto_generated
#include <oxf/event.h>
//## classInstance itsDetector
#include "Detector.h"
//## classInstance itsDisplay
#include "Display.h"
//## classInstance itsDrive
#include "Drive.h"
//## classInstance itsKeyboard
#include "Keyboard.h"
//## classInstance itsLamp
#include "Lamp.h"
//## classInstance itsReceiver
#include "Receiver.h"
//#[ ignore
#define OMAnim_Default_Controller_setState_States_ARGS_DECLARATION States p_state;
//#]

//## package Default

//## class Controller
class Controller : public OMReactive {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedController;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    Controller(IOxfActive* theActiveContext = 0);
    
    //## auto_generated
    ~Controller();
    
    ////    Operations    ////
    
    //## operation evCollision()
    void evCollision();
    
    //## operation evStep()
    void evStep();
    
    //## operation message_0()
    void message_0();
    
    //## operation set_state()
    void set_state();
    
    ////    Additional operations    ////
    
    //## auto_generated
    float getPosition() const;
    
    //## auto_generated
    void setPosition(float p_position);
    
    //## auto_generated
    float getPosition_max() const;
    
    //## auto_generated
    void setPosition_max(float p_position_max);
    
    //## auto_generated
    float getPosition_min() const;
    
    //## auto_generated
    void setPosition_min(float p_position_min);
    
    //## auto_generated
    States getState() const;
    
    //## auto_generated
    void setState(States p_state);
    
    //## auto_generated
    States getState0() const;
    
    //## auto_generated
    void setState0(States p_state0);
    
    //## auto_generated
    Detector* getItsDetector() const;
    
    //## auto_generated
    Detector* getItsDetector_1() const;
    
    //## auto_generated
    Display* getItsDisplay() const;
    
    //## auto_generated
    Display* getItsDisplay_1() const;
    
    //## auto_generated
    Drive* getItsDrive() const;
    
    //## auto_generated
    Drive* getItsDrive_1() const;
    
    //## auto_generated
    Keyboard* getItsKeyboard() const;
    
    //## auto_generated
    Keyboard* getItsKeyboard_1() const;
    
    //## auto_generated
    Lamp* getItsLamp() const;
    
    //## auto_generated
    Lamp* getItsLamp_1() const;
    
    //## auto_generated
    Receiver* getItsReceiver() const;
    
    //## auto_generated
    Receiver* getItsReceiver_1() const;
    
    //## auto_generated
    virtual bool startBehavior();

protected :

    //## auto_generated
    void initRelations();
    
    //## auto_generated
    void initStatechart();
    
    //## auto_generated
    void cancelTimeouts();
    
    //## auto_generated
    bool cancelTimeout(const IOxfTimeout* arg);

public :

//#[ ignore
    virtual const ClassWebAdapter * getItsWebAdapter() const;
    
    void visitWebAdaptedRelations() const;
//#]

protected :

//#[ ignore
    void initWebAdapters();
//#]

private :

//#[ ignore
    void notifyWebRelationModified() const;
    
    void evSignalWebWrapper();
    
    void evActivateWebWrapper(bool active);
//#]

    ////    Attributes    ////

protected :

    float position;		//## attribute position
    
    float position_max;		//## attribute position_max
    
    float position_min;		//## attribute position_min
    
    States state;		//## attribute state
    
    States state0;		//## attribute state0
    
    ////    Relations and components    ////
    
    Detector itsDetector;		//## classInstance itsDetector
    
    Detector itsDetector_1;		//## link itsDetector_1
    
    Display itsDisplay;		//## classInstance itsDisplay
    
    Display itsDisplay_1;		//## link itsDisplay_1
    
    Drive itsDrive;		//## classInstance itsDrive
    
    Drive itsDrive_1;		//## link itsDrive_1
    
    Keyboard itsKeyboard;		//## classInstance itsKeyboard
    
    Keyboard itsKeyboard_1;		//## link itsKeyboard_1
    
    Lamp itsLamp;		//## classInstance itsLamp
    
    Lamp itsLamp_1;		//## link itsLamp_1
    
    Receiver itsReceiver;		//## classInstance itsReceiver
    
    Receiver itsReceiver_1;		//## link itsReceiver_1
    
    ////    Framework operations    ////

public :

    //## auto_generated
    void setActiveContext(IOxfActive* theActiveContext, bool activeInstance);
    
    //## auto_generated
    virtual void destroy();
    
    // rootState:
    //## statechart_method
    inline bool rootState_IN() const;
    
    //## statechart_method
    inline bool rootState_isCompleted();
    
    //## statechart_method
    virtual void rootState_entDef();
    
    //## statechart_method
    virtual IOxfReactive::TakeEventStatus rootState_processEvent();
    
    // Testing:
    //## statechart_method
    inline bool Testing_IN() const;
    
    // terminationstate_9:
    //## statechart_method
    inline bool terminationstate_9_IN() const;
    
    // Stop:
    //## statechart_method
    inline bool Stop_IN() const;
    
    //## statechart_method
    inline bool Stop_isCompleted();
    
    //## statechart_method
    void Stop_entDef();
    
    //## statechart_method
    void Stop_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus Stop_handleEvent();
    
    // terminationstate_23:
    //## statechart_method
    inline bool terminationstate_23_IN() const;
    
    // sendaction_22:
    //## statechart_method
    inline bool sendaction_22_IN() const;
    
    // sendaction_21:
    //## statechart_method
    inline bool sendaction_21_IN() const;
    
    // sendaction_20:
    //## statechart_method
    inline bool sendaction_20_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus sendaction_20_handleEvent();
    
    // Step:
    //## statechart_method
    inline bool Step_IN() const;
    
    // Start:
    //## statechart_method
    inline bool Start_IN() const;
    
    //## statechart_method
    inline bool Start_isCompleted();
    
    //## statechart_method
    void Start_entDef();
    
    //## statechart_method
    void Start_exit();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus Start_handleEvent();
    
    // terminationstate_18:
    //## statechart_method
    inline bool terminationstate_18_IN() const;
    
    // sendaction_17:
    //## statechart_method
    inline bool sendaction_17_IN() const;
    
    // sendaction_16:
    //## statechart_method
    inline bool sendaction_16_IN() const;
    
    // sendaction_15:
    //## statechart_method
    inline bool sendaction_15_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus sendaction_15_handleEvent();
    
    // Servicing:
    //## statechart_method
    inline bool Servicing_IN() const;
    
    // sendaction_13:
    //## statechart_method
    inline bool sendaction_13_IN() const;
    
    // sendaction_12:
    //## statechart_method
    inline bool sendaction_12_IN() const;
    
    // Regulations:
    //## statechart_method
    inline bool Regulations_IN() const;
    
    // Ready:
    //## statechart_method
    inline bool Ready_IN() const;
    
    //## statechart_method
    IOxfReactive::TakeEventStatus ReadyTakeevSignal();
    
    //## statechart_method
    IOxfReactive::TakeEventStatus Ready_handleEvent();
    
    // Operation:
    //## statechart_method
    inline bool Operation_IN() const;
    
    // Firmware:
    //## statechart_method
    inline bool Firmware_IN() const;
    
    // Error:
    //## statechart_method
    inline bool Error_IN() const;
    
    // Blockade:
    //## statechart_method
    inline bool Blockade_IN() const;
    
    // Auth:
    //## statechart_method
    inline bool Auth_IN() const;
    
    ////    Framework    ////

protected :

//#[ ignore
    enum Controller_Enum {
        OMNonState = 0,
        Testing = 1,
        terminationstate_9 = 2,
        Stop = 3,
        terminationstate_23 = 4,
        sendaction_22 = 5,
        sendaction_21 = 6,
        sendaction_20 = 7,
        Step = 8,
        Start = 9,
        terminationstate_18 = 10,
        sendaction_17 = 11,
        sendaction_16 = 12,
        sendaction_15 = 13,
        Servicing = 14,
        sendaction_13 = 15,
        sendaction_12 = 16,
        Regulations = 17,
        Ready = 18,
        Operation = 19,
        Firmware = 20,
        Error = 21,
        Blockade = 22,
        Auth = 23
    };
    
    int rootState_subState;
    
    int rootState_active;
    
    int Stop_subState;
    
    int Start_subState;
    
    IOxfTimeout* rootState_timeout;
//#]

public :

//#[ ignore
    ClassWebAdapter * itsWebAdapter;
//#]
};

#ifdef _OMINSTRUMENT
DECLARE_OPERATION_CLASS(Default_Controller_setState_States)

//#[ ignore
class OMAnimatedController : virtual public AOMInstance {
    DECLARE_REACTIVE_META(Controller, OMAnimatedController)
    
    DECLARE_META_OP(Default_Controller_setState_States)
    
    ////    Framework operations    ////
    
public :

    virtual void serializeAttributes(AOMSAttributes* aomsAttributes) const;
    
    virtual void serializeRelations(AOMSRelations* aomsRelations) const;
    
    //## statechart_method
    void rootState_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Testing_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void terminationstate_9_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Stop_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void terminationstate_23_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void sendaction_22_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void sendaction_21_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void sendaction_20_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Step_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Start_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void terminationstate_18_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void sendaction_17_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void sendaction_16_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void sendaction_15_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Servicing_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void sendaction_13_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void sendaction_12_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Regulations_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Ready_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Operation_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Firmware_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Error_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Blockade_serializeStates(AOMSState* aomsState) const;
    
    //## statechart_method
    void Auth_serializeStates(AOMSState* aomsState) const;
};
//#]
#endif // _OMINSTRUMENT

inline bool Controller::rootState_IN() const {
    return true;
}

inline bool Controller::rootState_isCompleted() {
    return ( IS_IN(terminationstate_9) );
}

inline bool Controller::Testing_IN() const {
    return rootState_subState == Testing;
}

inline bool Controller::terminationstate_9_IN() const {
    return rootState_subState == terminationstate_9;
}

inline bool Controller::Stop_IN() const {
    return rootState_subState == Stop;
}

inline bool Controller::Stop_isCompleted() {
    return ( IS_IN(terminationstate_23) );
}

inline bool Controller::terminationstate_23_IN() const {
    return Stop_subState == terminationstate_23;
}

inline bool Controller::sendaction_22_IN() const {
    return Stop_subState == sendaction_22;
}

inline bool Controller::sendaction_21_IN() const {
    return Stop_subState == sendaction_21;
}

inline bool Controller::sendaction_20_IN() const {
    return Stop_subState == sendaction_20;
}

inline bool Controller::Step_IN() const {
    return rootState_subState == Step;
}

inline bool Controller::Start_IN() const {
    return rootState_subState == Start;
}

inline bool Controller::Start_isCompleted() {
    return ( IS_IN(terminationstate_18) );
}

inline bool Controller::terminationstate_18_IN() const {
    return Start_subState == terminationstate_18;
}

inline bool Controller::sendaction_17_IN() const {
    return Start_subState == sendaction_17;
}

inline bool Controller::sendaction_16_IN() const {
    return Start_subState == sendaction_16;
}

inline bool Controller::sendaction_15_IN() const {
    return Start_subState == sendaction_15;
}

inline bool Controller::Servicing_IN() const {
    return rootState_subState == Servicing;
}

inline bool Controller::sendaction_13_IN() const {
    return rootState_subState == sendaction_13;
}

inline bool Controller::sendaction_12_IN() const {
    return rootState_subState == sendaction_12;
}

inline bool Controller::Regulations_IN() const {
    return rootState_subState == Regulations;
}

inline bool Controller::Ready_IN() const {
    return rootState_subState == Ready;
}

inline bool Controller::Operation_IN() const {
    return rootState_subState == Operation;
}

inline bool Controller::Firmware_IN() const {
    return rootState_subState == Firmware;
}

inline bool Controller::Error_IN() const {
    return rootState_subState == Error;
}

inline bool Controller::Blockade_IN() const {
    return rootState_subState == Blockade;
}

inline bool Controller::Auth_IN() const {
    return rootState_subState == Auth;
}

#endif
/*********************************************************************
	File Path	: DefaultComponent/DefaultConfig/Controller.h
*********************************************************************/
