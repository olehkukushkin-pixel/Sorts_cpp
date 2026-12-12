# Sorts_cpp

Mały projekt w C++20 porównujący sortowanie bąbelkowe z `std::sort`.

## Co robi
- Wypełnia tablicę losowymi liczbami.
- Mierzy czas sortowania bąbelkowego i `std::sort`.

## Wymagania
- CMake 4.3 lub nowszy
- Kompilator obsługujący C++20
- Windows (program używa funkcji konsoli Windows)

## Budowanie
```powershell
cmake -S . -B build
cmake --build build --config Release
```

Plik wykonywalny znajdziesz w folderze `build` — jego dokładna ścieżka zależy od generatora CMake.

## Status
Projekt edukacyjny, w trakcie rozwoju.
