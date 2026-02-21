#ifndef TEXTURE_MANAGER_H
#define TEXTURE_MANAGER_H

#include <raylib.h>
#include <rlgl.h>      // Required to define vertex data (immediate-mode style)

/*
    Hi, I am testing something, I am new in raylib.
    and in C, (i only used c++)

    - Ticoloi (idk if i will make a pushs request. lol)
*/

// stone texture
#include "resources/blocks/stone.h"

typedef struct{
    Texture2D stone;
} Textures;

/*
    Pre: True
    Post: stone texture has its texture loaded from image
*/
void load_textures(Textures* t);

/*
    Pre: True
    Post: uploads textures (stone for now)
*/
void unload_textures(Textures* t);


//------------------------------------------------------------------------------------
// Custom Functions Definition
//------------------------------------------------------------------------------------
// Draw cube textured
// NOTE: Cube position is the center position
void DrawCubeTexture(Texture2D texture, Vector3 position, float width, float height, float length, Color color);

#endif // TEXTURE_MANAGER_H