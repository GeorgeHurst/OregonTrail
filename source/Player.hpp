#include <cstdint>
#include <raylib.h>


class Player {
private:
	
	//#############################
	// Learning comments for Chels 
	//#############################
	// 1 byte is 8 bits
	// uint8_t is 1 byte (8 bits) -> max value of 255 (2^8)
	// uint32_t is 4 bytes (32 bits) -> max value of 4,294,967,296 (2^32)

	uint8_t health;
	uint8_t hunger;
	bool poisoned;

	uint32_t money;
	uint8_t ammo;

	Texture2D spriteMap;
	Vector2 spriteSize;

public:
	// stuff also here

	// Constructor
	Player();

};