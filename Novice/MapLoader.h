#pragma once
#include "Map.h"
#include <atomic>
#include <thread>

class MapLoader {
public:
	void LoadAsync(const char* filePath);
	bool IsLoaded() const;

	Map& GetMap();

private:
	void LoadCSV(const char* filePath);

	Map map_;
	std::thread loadThread_;
	std::atomic<bool> loaded_{false};
};