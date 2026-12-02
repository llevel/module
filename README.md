# Module

working on version-a6be0dc9d0dd480e (0.749.0.7491426)

**⚠️ Only for educational purpose**

## Build
```
MSBuild Module/VynxVX.vcxproj -t:Build -p:Configuration=Release -p:Platform=x64 -m:1
```
Output: `Module/x64/Release/Module.dll`

## Notes
- Vendored Luau2 is synced to the 0.749 (`version-a6be0dc9d0dd480e`) client ABI (offsets from the client dump).
- `Module/RBX/client_offsets.hpp`, `fflags.hpp`, `update.hpp` are retargeted for this build.
- Test harness: `python auto_sunc.py --script <script.lua> --place-id 95206881 --timeout <sec>`
