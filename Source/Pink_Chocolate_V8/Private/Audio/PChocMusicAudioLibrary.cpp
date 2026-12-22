// PChocMusicAudioLibrary.cpp
#include "Audio/PChocMusicAudioLibrary.h"
#include "Components/AudioComponent.h"
#include "Sound/SoundWave.h"

bool UPChocMusicAudioLibrary::ApplyPassParamsAndPlay(UAudioComponent* AudioComp, const FPChocMusicPassParams& Params)
{
	if (AudioComp == nullptr || Params.MusicWave == nullptr)
	{
		return false;
	}

	const float SafePitch = FMath::Clamp(Params.PitchShiftSemitones, -24.0f, 24.0f);
	const float SafeVolume = FMath::Clamp(Params.VolumeMultiplier, 0.0f, 2.0f);
	const float SafeCutoff = FMath::Clamp(Params.FilterCutoffHz, 60.0f, 20000.0f);

	if (AudioComp->IsPlaying())
	{
		AudioComp->Stop();
	}

	AudioComp->SetObjectParameter(TEXT("MusicWave"), Params.MusicWave);
	AudioComp->SetFloatParameter(TEXT("PitchShiftSemitones"), SafePitch);
	AudioComp->SetFloatParameter(TEXT("VolumeMultiplier"), SafeVolume);
	AudioComp->SetFloatParameter(TEXT("FilterCutoffHz"), SafeCutoff);
	AudioComp->SetBoolParameter(TEXT("bLoop"), !Params.bOneLoop);

	AudioComp->Play();
	return true;
}