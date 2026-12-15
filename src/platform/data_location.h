// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#pragma once

namespace SteamForge {

struct DataLocation {
	QString directoryPath;
	bool isPortable = false;
};

[[nodiscard]] DataLocation ResolveDataLocation();

} // namespace SteamForge
