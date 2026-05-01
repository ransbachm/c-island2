#include <iostream>
#include <chrono>
#include <thread>
#include <ShObjIdl.h>
#include <filesystem>
#include <vector>
#include <string>
#include <windows.h>

// compile this on windows
// compile with at least c++17

using std::string; using std::vector;
using std::filesystem::directory_iterator;

boolean serveImages = true;


IDesktopWallpaper* createDW() {
	HRESULT hr = CoInitialize(NULL);
	IDesktopWallpaper* pDesktopWallpaper = NULL;
	hr = CoCreateInstance(__uuidof(DesktopWallpaper), NULL, CLSCTX_ALL, IID_PPV_ARGS(&pDesktopWallpaper));
	if (FAILED(hr)) {
		throw "error creating instance";
	}
	else {
		return pDesktopWallpaper;
	}
}


BOOL WINAPI CtrlHandler(DWORD fdwCtrlType) { 
	//returning true signals that the event was taken care of
	// false will cause the proccess to terminate
	// since any other handler will get the event passed on
	switch (fdwCtrlType) {
	case CTRL_C_EVENT:
		printf("Ctrl-C event\n\n");
		serveImages = false;
		return TRUE;
	case CTRL_CLOSE_EVENT:
		printf("Ctrl-Close event\n\n");
		return TRUE;
	case CTRL_BREAK_EVENT:
		printf("Ctrl-Break event\n\n");
		return FALSE;
	case CTRL_LOGOFF_EVENT:
		return FALSE;
	case CTRL_SHUTDOWN_EVENT:
		return FALSE;
	defalt:
		return FALSE;
	}
}



int main() {


	if (SetConsoleCtrlHandler(CtrlHandler, TRUE)) {
		std::cout << "handler was registered" << std::endl;
	}
	else {
		throw "handler could not be registered";
	}

	string dirname = std::filesystem::current_path().string() + "\\Wallpapers";

	vector<std::wstring> filenames{};

	
	for (const auto& file : directory_iterator(dirname)) {
		filenames.push_back(file.path().wstring());
	}


	auto pDW = createDW();

	while (serveImages) {
		for (const auto& filename : filenames) {
			if (!serveImages) break;
			std::cout << "Now changing ... [" << std::flush;
			std::wcout << filename << std::flush;
			std::cout << "] \t";

			pDW->SetWallpaper(NULL, filename.c_str());
			std::cout << "Done" << std::endl;
			std::this_thread::sleep_for(std::chrono::milliseconds(2000));
		}
	}
	

	pDW->Release();

}

