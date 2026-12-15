workspace "learn"

configurations { "debug", "release" }

project "learn"
  kind "ConsoleApp"
  language "C++"
  targetdir "build/%{cfg.buildcfg}/bin"
  objdir "build/%{cfg.buildcfg}/obj"

  files {
    "deps/src/*.c",
    "src/**.cpp"
  }

  includedirs {
    "deps/include",
    "src"
  }

  libdirs {
    "deps/lib"
  }

  links {
    "glfw"
  }

  prebuildcommands {
    "{DELETE} build/%{cfg.buildcfg}/bin/lib",
    "{LINKDIR} build/%{cfg.buildcfg}/bin/lib ../../../deps/lib",
    "{DELETE} build/%{cfg.buildcfg}/bin/asset",
    "{LINKDIR} build/%{cfg.buildcfg}/bin/asset ../../../asset"
  }

  filter { "system:linux", "action:gmake" }
    linkoptions { "-Wl,-rpath,lib" }

  filter "configurations:debug"
    defines { "DEBUG" }
    symbols "On"
