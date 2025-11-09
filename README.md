# Simple EFI
## How to build
- Setup and build [EDK II](https://github.com/tianocore/edk2)
- Run this on edk2 folder `git submodule update --init --recursive` and `edksetup.bat Rebuild`
- Make sure it success
```
###################### 
# Install to D:\Repo\edk2\BaseTools\Lib\Win32 
# Install to D:\Repo\edk2\BaseTools\Bin\Win32 
######################
```
- Clone this repository inside edk2 folder
- Edit edk2/EmulatorPkg/EmulatorPkg.dsc, and add `MyEfiApp/MyEfiApp.inf`, under `[Components]`
- For me, im using msvc VS2026 Insider so i use `Developer Command Prompt for VS Insiders`
- Run `build -p EmulatorPkg/EmulatorPkg.dsc -m MyEfiApp/MyEfiApp.inf -a X64 -b DEBUG -t VS2022`
- Done 
```
- Done -
Build end time: 16:22:23, Nov.09 2025
Build total time: 00:00:03
```

## How to Run
- Find it yourself