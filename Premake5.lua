--Imma be making different types of algorithms on here to refine my computer scientist skill-tree.
workspace "Algs"
    architecture "x86_64"
    configurations { "App" }

--Linear Congruential Generator, written in C++.
project "LCGCPP"
    location "LCG/CPP/Src"
    kind "ConsoleApp"
    language "C++"

    targetdir ( "Bin/%{prj.name}" )
    objdir ( "BinObj/%{prj.name}" )

    files { "LCG/CPP/Src/**.cpp", "LCG/CPP/Src/**.hpp" }

--Fibonacci algorithm, written in C++.
project "FibonacciCPP"
    location "Fibonacci/CPP/Src"
    kind "ConsoleApp"
    language "C++"

    targetdir ( "Bin/%{prj.name}" )
    objdir ( "BinObj/%{prj.name}" )

    files { "Fibonacci/CPP/Src/**.hpp", "Fibonacci/CPP/Src/**.cpp" }
