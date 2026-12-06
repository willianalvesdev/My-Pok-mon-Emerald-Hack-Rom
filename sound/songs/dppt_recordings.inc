	.include "sound/MPlayDef.s"

	@ A tied note plays a WAV loop at the mixer's 13,379 Hz rate.
	.macro recorded_bgm name:req, sample:req
	.align 2
\name\()_voice:
	voice_directsound_no_resample 60, 0, \sample, 255, 0, 255, 0

\name\()_track:
	.byte TEMPO, 60
	.byte VOICE, 0
	.byte VOL, 127
	.byte TIE, Cn3, v127
1:
	.byte W96
	.byte GOTO
	.4byte 1b

	.align 2
	.global \name
\name:
	.byte 1, 0, 0, 0
	.4byte \name\()_voice
	.4byte \name\()_track
	.endm

	recorded_bgm mus_dp_old_chateau, DpptOldChateau
	recorded_bgm mus_dp_vs_legend, DpptVsLegend
	recorded_bgm mus_dp_encounter_champion, DpptEncounterChampion
	recorded_bgm mus_dp_vs_champion, DpptVsChampion
	recorded_bgm mus_dp_eterna_forest, DpptEternaForest
	recorded_bgm mus_dp_floaroma_town, DpptFloaromaTown
	recorded_bgm mus_dp_vs_wild, DpptVsWild
	recorded_bgm mus_dp_stark_mountain, DpptStarkMountain
	recorded_bgm mus_hgss_vs_red, HgssVsRed

	.align 2
DpptOldChateau:
	.incbin "sound/direct_sound_samples/dppt_recordings/old_chateau.bin"
	.align 2
DpptVsLegend:
	.incbin "sound/direct_sound_samples/dppt_recordings/vs_legend.bin"
	.align 2
DpptEncounterChampion:
	.incbin "sound/direct_sound_samples/dppt_recordings/encounter_champion.bin"
	.align 2
DpptVsChampion:
	.incbin "sound/direct_sound_samples/dppt_recordings/vs_champion.bin"
	.align 2
DpptEternaForest:
	.incbin "sound/direct_sound_samples/dppt_recordings/eterna_forest.bin"
	.align 2
DpptFloaromaTown:
	.incbin "sound/direct_sound_samples/dppt_recordings/floaroma_town.bin"
	.align 2
DpptVsWild:
	.incbin "sound/direct_sound_samples/dppt_recordings/vs_wild.bin"
	.align 2
DpptStarkMountain:
	.incbin "sound/direct_sound_samples/dppt_recordings/stark_mountain.bin"
	.align 2
HgssVsRed:
	.incbin "sound/direct_sound_samples/dppt_recordings/vs_red.bin"
