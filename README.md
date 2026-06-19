___

# Project Name
Project Description

___

# Set up
1. Install GCC
2. Install Premake
3. Install Ninja
4. Clone repo
5. Run ``` premake5 ninja ```
6. Run ``` ninja -C build Release ```

___

# Additional Install Info 
## <img src="images/readme/gcc.png" height="20" /> GCC
### <img src="images/readme/windows.png" height="20" /> Windows
1. Go to [Msys2](https://www.msys2.org/)
2. Download and run the installer
3. Open ``` MSYS2 MINGW64 ```
4. Run ``` pacman -Syu ```
5. Then run ``` pacman -S mingw-w64-ucrt-x86_64-gcc ```
6. Add ``` C:\msys64\ucrt64\bin ``` to your path
7. Verify with ``` gcc --version ```

### <img src="images/readme/linux.png" height="20" /> Linux
#### <img src="images/readme/ubuntu.png" height="20" /> Ubuntu / <img src="images/readme/debian.png" height="20" /> Debian  
1. Open a terminal and run
```
sudo apt update  
sudo apt install build-essential
```  
2. To verify run ``` gcc --version ```  

#### <img src="images/readme/fedora.png" height="20" /> Fedora  
1. Open a terminal and run
```
sudo dnf install gcc gcc-c++ make  
```
2. To verify run ``` gcc --version ```

#### <img src="images/readme/archlinux.png" height="20" /> Arch / Manjaro  
1. Open a terminal and run
```
sudo pacman -Syu
sudo pacman -S base-devel
```
2. To verify run ``` gcc --version ```

#### <img src="images/readme/opensuse.png" height="20" /> OpenSUSE 
1. Open a terminal and run
```
sudo zypper install gcc gcc-c++ make  
```
2. To verify run ``` gcc --version ```

### <img src="images/readme/apple.png" height="20" /> Mac
1. Install Homebrew with
```
/bin/bash -c "$(curl -fsSL https://raw.githubusercontent.com/Homebrew/install/HEAD/install.sh)"  
```
2. Install GCC with ``` brew install gcc  ```
3. To verify run ``` gcc --version ``` 

## Premake
1. Go to [premake](https://premake.github.io/download)
2. Download the premake prebuilt binaries
3. Extract the installed zip
4. Move the premake binary to desired location
5. Add that to path

## Ninja
1. Go to [ninja](https://github.com/ninja-build/ninja/releases)
2. Download the ninja zip for your OS
3. Extract the ninja zip
4. Move the ninja binary to desired location
5. Add that to path

___

# Additional Setup For IDEs
Instructions for setting up this project for your IDE

## <img src="images/readme/vscode.png" height="20" /> Visual Studio Code
Setup Instructions : 
1. Go to the settings cog in the bottom left corner
2. Go to the workspace tab
3. Search for ``` Include path ```
4. In ``` C_Cpp › Default: Include Path ``` click ``` Add Item ```
5. Add ``` ${workspaceFolder}/include/** ``` and ``` ${workspaceFolder}/src/** ```
6. Go back to the explorer
7. Click the add file button and create ``` .vscode/tasks.json  ```
8. Copy this into that file and click save : 
```
{
    "version": "2.0.0",
    "tasks": [
        {
            "label": "premake",
            "type": "shell",
            "command": "premake5",
            "args": ["ninja"],
            "problemMatcher": []
        },
        {
            "label": "ninja-release",
            "type": "shell",
            "command": "ninja",
            "args": ["-C", "build", "Release"],
            "problemMatcher": []
        },
        {
            "label": "run-release",
            "type": "shell",
            "command": "${workspaceFolder}/bin/Release/ProjectName",
            "problemMatcher": []
        },
        {
            "label": "build-and-run",
            "dependsOn": [
                "premake",
                "ninja-release",
                "run-release"
            ],
            "dependsOrder": "sequence",
            "group": {
                "kind": "build",
                "isDefault": true
            }
        }
    ]
}
```

Additional Info : 
 - To build you can now do ``` ctrl + shift + B ```
 - Replace ProjectName with the executable name

## <img src="images/readme/visualstudio.png" height="20" /> Visual Studio

Setup Instructions : 
1. Run ``` premake5 vsXXXX ``` where XXXX is your visual studio year
2. Open the project in visual studio

Additional Info : 
 - 

## <img src="images/readme/xcode.png" height="20" /> X Code

Setup Instructions : 
1. 

Additional Info : 
 - 

## <img src="images/readme/vim.png" height="20" /> Vim

Setup Instructions : 
1. 

Additional Info : 
 - 
 
___