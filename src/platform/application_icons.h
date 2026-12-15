// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
#pragma once

namespace SteamForge {

[[nodiscard]] QIcon ApplicationIcon();

[[nodiscard]] QIcon TrayIcon();

// Small sizes (title bar) use the tray artwork, large sizes (taskbar, task switcher) the application icon.
[[nodiscard]] QIcon WindowIcon();

} // namespace SteamForge
