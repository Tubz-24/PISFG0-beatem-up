// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PISFG0AssignmentPlayerController.h"

#ifdef PISFG0ASSIGNMENT_PISFG0AssignmentPlayerController_generated_h
#error "PISFG0AssignmentPlayerController.generated.h already included, missing '#pragma once' in PISFG0AssignmentPlayerController.h"
#endif
#define PISFG0ASSIGNMENT_PISFG0AssignmentPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class APISFG0AssignmentPlayerController ****************************************
PISFG0ASSIGNMENT_API UClass* Z_Construct_UClass_APISFG0AssignmentPlayerController_NoRegister();

#define FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentPlayerController_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPISFG0AssignmentPlayerController(); \
	friend struct Z_Construct_UClass_APISFG0AssignmentPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PISFG0ASSIGNMENT_API UClass* Z_Construct_UClass_APISFG0AssignmentPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(APISFG0AssignmentPlayerController, APlayerController, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/PISFG0Assignment"), Z_Construct_UClass_APISFG0AssignmentPlayerController_NoRegister) \
	DECLARE_SERIALIZER(APISFG0AssignmentPlayerController)


#define FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentPlayerController_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API APISFG0AssignmentPlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	APISFG0AssignmentPlayerController(APISFG0AssignmentPlayerController&&) = delete; \
	APISFG0AssignmentPlayerController(const APISFG0AssignmentPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APISFG0AssignmentPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APISFG0AssignmentPlayerController); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(APISFG0AssignmentPlayerController) \
	NO_API virtual ~APISFG0AssignmentPlayerController();


#define FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentPlayerController_h_15_PROLOG
#define FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentPlayerController_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentPlayerController_h_18_INCLASS_NO_PURE_DECLS \
	FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentPlayerController_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APISFG0AssignmentPlayerController;

// ********** End Class APISFG0AssignmentPlayerController ******************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
