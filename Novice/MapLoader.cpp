#include "MapLoader.h"
#include <fstream>
#include <sstream>

void MapLoader::LoadAsync(const char* filePath) {
	loaded_ = false;
	loadThread_ = std::thread(&MapLoader::LoadCSV, this, filePath);
	loadThread_.detach(); // バックグラウンド実行
}

void MapLoader::LoadCSV(const char* filePath) {
	std::ifstream file(filePath);
	std::string line;
	int width = 0;
	int height = 0;

	while (std::getline(file, line)) {
		std::stringstream ss(line);
		std::string cell;
		int x = 0;

		while (std::getline(ss, cell, ',')) {
			map_.chips.push_back(std::stoi(cell));
			x++;
		}

		width = x;
		height++;
	}

	map_.width = width;
	map_.height = height;

	loaded_ = true;
}
bool MapLoader::IsLoaded() const { return loaded_; }

Map& MapLoader::GetMap() { return map_; }