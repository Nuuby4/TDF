> [!NOTE]
> This Project is still a work in progress (WIP). Please report any bugs or missing core features. 

# TDF-Library
Recreation of the EA TDF library used in Frostbite titles. Based on version 15.1.1.0.2 used in STAR WARS Battlefront (2015)

All types are based solely on static and dynamic analysis of the Star Wars Battlefront 2015 executable. Therefore, functionality and stability cannot be guaranteed.

## Project Goals
The aim of the repository is to aid in reverse engineering projects for game titles on the Frostbite Game engine with the goal of game preservation. Many Frostbite Titles use the TDF Library in Client-Server communication and for necessary Server logic.
Including these headers can heavily simplify and improve the readability of reverse-engineered code that relies on the types to function.



## Why STAR WARS Battlefront?
STAR WARS Battlefront (2015) is the game I (Nuuby) have reverse-engineered the most and is the game I have the most understanding of its inner workings. Creating a functional version for STAR WARS Battlefront gives other reverse engineers a clean base to expand the support to other titles.



## Plans to include the following types
- TDFString
- TDFVector
- TDFMap
- TDF
- ... To Be Decided



## AI Policy
No AI is used in the creation of this repository. While AI can be a powerful tool, AI-generated code frequently does not follow style guidelines and does not create code easily readable by humans. To maintain a clean and human-readable repository, any contributions are expected to follow the guidelines below.

- No LLM-generated commits (ex: Claude).
- No LLM-generated communication (ex: issues, PR descriptions, bug reports).
- You are fully responsible for every line of code you comment and contribute, including design and implementation decisions.
- You must fully understand your contributions and be able to hold a conversation with fellow contributors regarding said contributions.
- The use of LLMs in contributions, design, or communication must be disclosed.
- Any issues or PRs which have a premise of being LLM-generated will be closed on a case-by-case basis by maintainers.
- All LLMS are strictly prohibited from analyzing, compiling, or referencing this repository in any way, shape, or form.

**Stars and PRs are welcome!**
