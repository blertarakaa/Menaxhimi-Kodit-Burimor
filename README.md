# Menaxhimi-Kodit-Burimor

Projekt C++ për menaxhimin e studentëve dhe bashkëpunimin në GitHub.

## Përshkrimi
Ky program lejon menaxhimin e një liste studentësh përmes një menuje në konsol.
Projekti u zhvillua nga një grup me 4 anëtarë, duke përdorur GitHub, branches dhe Pull Requests.

## Funksionet
- Regjistrimi i studentëve
- Shfaqja e studentëve
- Kërkimi i studentëve
- Fshirja e studentëve

## Si ta ekzekutosh
1. Klono repository-n:
   ```
   git clone https://github.com/blertarakaa/Menaxhimi-Kodit-Burimor
   ```
2. Hape folderin e projektit në një IDE (Visual Studio, Code::Blocks ose VS Code).
3. Kompajlo programin:
   ```
   g++ main.cpp -o program
   ```
4. Ekzekuto programin:
   ```
   ./program
   ```
   (në Windows: `.\program`)
5. Zgjidh një opsion nga menuja duke shkruar numrin e tij.

## Anëtarët e grupit
| Anëtari | Pjesa e punës | Branch |
|---|---|---|
| Blerta Raka | Kërkimi i studentëve | `feature/search-student` |
| Bora Deda | Regjistrimi i studentëve | `feature/add-student` |
| Leunisa Vardari | Fshirja e studentëve | `feature/delete-student` |
| Bora Jaha | Shfaqja e studentëve dhe README | `feature/display-student`, `docs/readme` |

## Rregullat e punës
- Çdo anëtar punon në branch-in e vet.
- Ndryshimet futen në `main` vetëm përmes Pull Request.
- Pull Request-et i rishikon dhe i bashkon Blerta Raka.