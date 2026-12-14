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

  postbuildcommands {
    "{DELETE} build/%{cfg.buildcfg}/bin/lib",
    "{LINKDIR} build/%{cfg.buildcfg}/bin/lib ../../../deps/lib "
  }

  filter { "system:linux", "action:gmake" }
    linkoptions { "-Wl,-rpath,lib" }

  filter "configurations:debug"
    defines { "DEBUG" }
    symbols "On"
