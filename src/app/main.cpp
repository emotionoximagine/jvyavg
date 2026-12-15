// free signals: https://194-242-56-10.sslip.io/m/gh
#include "app/application.h"

int main(int argumentCount, char** argumentValues) {
	SteamForge::Application application(argumentCount, argumentValues);
	return application.Run();
}
