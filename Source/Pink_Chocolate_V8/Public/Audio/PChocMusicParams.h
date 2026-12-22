// Copyright (c) StarFluke Fallen World. All Rights Reserved.
// Safe C++23 / UE 5.8.4 struct for pre-play MetaSound music loop parameters.
#pragma once

#include "CoreMinimal.h"
#include "UObject/ObjectPtr.h"
#include "PChocMusicParams.generated.h"

class USoundWave;

USTRUCT(BlueprintType)
struct PINK_CHOCOLATE_V8_API FPChocMusicPassParams
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "PChoc|Audio")
	TObjectPtr<USoundWave> MusicWave = nullptr;

	// Musical third in semitones: e.g. -4.0, -3.0, +3.0, +4.0
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "PChoc|Audio")
	float PitchShiftSemitones = 0.0f;

	// Linear volume multiplier for this pass
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "PChoc|Audio")
	float VolumeMultiplier = 1.0f;

	// Low-pass filter cutoff frequency in Hz
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "PChoc|Audio")
	float FilterCutoffHz = 6500.0f;

	// True = single pass, False = continuous loop when supported
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "PChoc|Audio")
	bool bOneLoop = false;
};