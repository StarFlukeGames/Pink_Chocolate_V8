// PChocMusicAudioLibrary.h (Safe C++23 / UE 5.8.4)
#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Audio/PChocMusicParams.h"
#include "PChocMusicAudioLibrary.generated.h"

class UAudioComponent;

UCLASS()
class PINK_CHOCOLATE_V8_API UPChocMusicAudioLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable, Category = "PChoc|Audio")
	static bool ApplyPassParamsAndPlay(UAudioComponent* AudioComp, const FPChocMusicPassParams& Params);
};