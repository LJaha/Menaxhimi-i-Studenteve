
# Sistemi i Menaxhimit te Studenteve

## Pershkrimi i projektit

Ky projekt eshte nje program i realizuar ne C++ per menaxhimin e studenteve dhe notave te tyre.

Programi mundeson regjistrimin e studenteve, regjistrimin e notave, llogaritjen e mesatares dhe shfaqjen e statistikave.

## Funksionalitetet

- Regjistrimi i studenteve.
- Shfaqja e listes se studenteve.
- Regjistrimi i notave.
- Llogaritja e mesatares.
- Kontrollimi nese studenti ka kaluar.
- Kerkimi i studentit sipas ID-se.
- Shfaqja e statistikave te moshes.
- Shfaqja e TOP 3 studenteve.

## Struktura e projektit

- Student.h - Struktura e studentit dhe deklarimet.
- Student.cpp - Regjistrimi dhe shfaqja e studenteve.
- Grades.h - Struktura e notave dhe deklarimet.
- Grades.cpp - Menaxhimi dhe llogaritja e notave.
- Statistic.h - Deklarimet e funksioneve statistikore.
- Statistic.cpp - Kerkimi dhe statistikat.
- main.cpp - Menuja kryesore dhe integrimi i funksioneve.

## Teknologjite e perdorura

- Gjuha programuese C++.
- Visual Studio Code.
- Git dhe GitHub.

## Ekzekutimi i programit

Kompilimi:

```bash
g++ main.cpp Student.cpp Grades.cpp Statistic.cpp -o StudentManagement
```

Ekzekutimi:

```bash
./StudentManagement
```

Ne Windows PowerShell mund te perdoret:

```powershell
.\StudentManagement.exe
```

## Organizimi i punes

Projekti eshte realizuar nga kater anetare:

1. Menaxhimi i studenteve.
2. Menaxhimi i notave.
3. Kerkimi dhe statistikat.
4. Organizimi dhe integrimi i programit.
