// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "PISFG0Assignment/PISFG0AssignmentGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodePISFG0AssignmentGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
PISFG0ASSIGNMENT_API UClass* Z_Construct_UClass_APISFG0AssignmentGameMode();
PISFG0ASSIGNMENT_API UClass* Z_Construct_UClass_APISFG0AssignmentGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_PISFG0Assignment();
// ********** End Cross Module References **********************************************************

// ********** Begin Class APISFG0AssignmentGameMode ************************************************
void APISFG0AssignmentGameMode::StaticRegisterNativesAPISFG0AssignmentGameMode()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_APISFG0AssignmentGameMode;
UClass* APISFG0AssignmentGameMode::GetPrivateStaticClass()
{
	using TClass = APISFG0AssignmentGameMode;
	if (!Z_Registration_Info_UClass_APISFG0AssignmentGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("PISFG0AssignmentGameMode"),
			Z_Registration_Info_UClass_APISFG0AssignmentGameMode.InnerSingleton,
			StaticRegisterNativesAPISFG0AssignmentGameMode,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_APISFG0AssignmentGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_APISFG0AssignmentGameMode_NoRegister()
{
	return APISFG0AssignmentGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_APISFG0AssignmentGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a third person game\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "PISFG0AssignmentGameMode.h" },
		{ "ModuleRelativePath", "PISFG0AssignmentGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a third person game" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APISFG0AssignmentGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_APISFG0AssignmentGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_PISFG0Assignment,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APISFG0AssignmentGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APISFG0AssignmentGameMode_Statics::ClassParams = {
	&APISFG0AssignmentGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008003ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APISFG0AssignmentGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_APISFG0AssignmentGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APISFG0AssignmentGameMode()
{
	if (!Z_Registration_Info_UClass_APISFG0AssignmentGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APISFG0AssignmentGameMode.OuterSingleton, Z_Construct_UClass_APISFG0AssignmentGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APISFG0AssignmentGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APISFG0AssignmentGameMode);
APISFG0AssignmentGameMode::~APISFG0AssignmentGameMode() {}
// ********** End Class APISFG0AssignmentGameMode **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentGameMode_h__Script_PISFG0Assignment_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APISFG0AssignmentGameMode, APISFG0AssignmentGameMode::StaticClass, TEXT("APISFG0AssignmentGameMode"), &Z_Registration_Info_UClass_APISFG0AssignmentGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APISFG0AssignmentGameMode), 1482747237U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentGameMode_h__Script_PISFG0Assignment_4289827565(TEXT("/Script/PISFG0Assignment"),
	Z_CompiledInDeferFile_FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentGameMode_h__Script_PISFG0Assignment_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentGameMode_h__Script_PISFG0Assignment_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
