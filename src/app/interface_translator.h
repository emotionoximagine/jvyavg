// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#pragma once

namespace SteamForge {

enum class InterfaceLanguage {
	ENGLISH,
	RUSSIAN
};

class InterfaceTranslator final {
public:
	[[nodiscard]] static InterfaceLanguage DetectSystemLanguage();

	[[nodiscard]] bool Apply(InterfaceLanguage interfaceLanguage);

private:
	void Remove();

	QTranslator applicationTranslator;
	QTranslator qtTranslator;
};

} // namespace SteamForge
