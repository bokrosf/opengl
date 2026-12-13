workspace "learn"

configurations { "Debug", "Release" }

project "learn"
  kind "ConsoleApp"
  language "C++"

  files {
    "src/**.cpp"
  }

  filter "configurations:Debug"
    targetdir "build/debug/bin"
    objdir "build/obj/debug"
    defines { "DEBUG" }
    symbols "On"

  filter "configurations:Release"
    targetdir "build/release/bin"
    objdir "build/obj/release"
