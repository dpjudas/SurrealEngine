#pragma once

#include "UInfo.h"

class UStatLog : public UInfo
{
public:
	using UInfo::UInfo;

	// int Context = 0; // Might be a pointer
	std::string DecoderRingURL;
	std::string GameCreator;
	std::string GameCreatorURL;
	std::string GameName;
	std::string LocalBatcherParams;
	std::string LocalBatcherURL;
	std::string LocalLogDir;
	std::string LocalStandard;
	std::string LocalStatsURL;
	std::string LogInfoURL;
	std::string LogVersion;
	float TimeStamp = 0.0f;
	std::string WorldBatcherParams;
	std::string WorldBatcherURL;
	std::string WorldLogDir;
	std::string WorldStandard;
	std::string WorldStatsURL;
	BitfieldBool bWorld() { return BoolValue(PropOffsets_StatLog.bWorld); }
	BitfieldBool bWorldBatcherError() { return BoolValue(PropOffsets_StatLog.bWorldBatcherError); }
};
