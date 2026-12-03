#include "Managers/ResourceManager.h"
#include <iostream>
#include "GameDefs.h"

ResourceManager::ResourceManager() {
}

ResourceManager::ResourceManager(ResourceManager const &) {
}

ResourceManager ResourceManager::operator=(ResourceManager const &rhs) {
	return *this;
}

ResourceManager &ResourceManager::GetInstance() {
	static ResourceManager *s_instance = new ResourceManager;
	return *s_instance;
}

SDL_Surface *ResourceManager::GetSurface(std::string filepath) {
	std::cout << "\t[RESOURCEMGR, SURFACE] Filepath given: " << filepath << std::endl;

	auto search = m_surfaces.find(filepath);
	if (search != m_surfaces.end()) {
		std::cout << "\t[RESOURCEMGR, SURFACE] Given path was successfuly retrieved." << std::endl;
		return m_surfaces[filepath];
	} else {
		std::cout << "\t[RESOURCEMGR, SURFACE] Given path was added to database." << std::endl; //persistent manager of surfaces (NON MODIFIABLE) call this when creating objects if individual object is subject to texture manipulation, (requires unique pointer to texture if such is the case (includes flipping, opacity changes, mirroring, ETC))
		SDL_Surface *surface = SDL_LoadBMP(filepath.c_str());
		m_surfaces.insert(std::make_pair(filepath, surface));
		return m_surfaces[filepath];
	}

	std::cout << "[RESOURCEMANAGER] Panic" << std::endl;

	return nullptr;
}

SDL_Texture *ResourceManager::GetTexture(std::string filepath){
	std::cout << "[RESOURCEMGR, TEXTURE] Filepath given: " << filepath << std::endl;

	auto search = m_textures.find(filepath);
	if(search != m_textures.end()){
		std::cout << "[RESOURCEMGR, TEXTURE] Given path was successfuly retrieved." << std::endl;
		return m_textures[filepath];
	} else {
		std::cout << "[RESOURCEMGR, TEXTURE] Given path was added to database." << std::endl;
		SDL_Texture *texture = SDL_CreateTextureFromSurface(GameDefs::g_renderer, GetSurface(filepath)); //call surface manager to grab shared texture from pool, use this for shared objects that don't make texture modifications
		m_textures.insert(std::make_pair(filepath, texture));
		return m_textures[filepath];
	}
}