# Polar Star

A crossplatform 2D game engine written entirely in C/C++20 with Simple DirectMedia Layer 3, built in CMake. This is a reimagining of the hit 2004 indie platformer, Cave Story, as a Shoot 'em Up.

## Features

1. Memory efficient lightweight entitiy management
    - Utilizes smart pointers and move semantics with carefully designed ownership & management. Implements custom heap for bullet and enemy management on the fly & to maintain consistent memory usage and precisely defined ceiling for usage.
2. Practical asset caching & memory usage
3. Practical usage of programming patterns
    - Singleton managers (asset & logic)
    - Command for rebindable controls
    - Finite state machine to manage game modes & player class
    - Flyweight for resource sharing & reuse denoting between intrinsic and extrinsic data
4. Cross-compatible platform compiling code
5. Strong typing & performance oriented design with targeted platforms in mind
6. Class hierarchy + carefully implemented inheritance tree
7. Clearly designated class resposibilities
    - Weapons maintain behavior 
    - Player maintains movement & toolkit behavior
    - Bullets each individual maintain collision and hit rules


## Building

Provided in the repo is a zsh/bash script which outlines basic compiling commands. Verified to compile on Arch, Fedora, and Debian. Some implementation-defined behavior prevents it from being compiled without having to mess with the code and make alterations.

## Contributions

I am currently not accepting contributions towards this repo. If you feel or absolutely know where or why something is broken, I might take a look at it. However, contributing major feature additions or things of that nature are discouraged.

## Credits & Assets

This project uses assets from the freeware game **Cave Story** or **Doukutsu Monogatari** 

* **Assets Used:** Sprites, background textures, and audio files
* **Original Source:** More info can be found [here](https://www.cavestory.one/).