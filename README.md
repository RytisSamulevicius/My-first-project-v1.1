# v2.0 – Abstrakti klasė, automatinis testavimas ir dokumentacija

## 1. Užduoties aprašymas

Pagrindinis v2.0 užduoties tikslas – išplėsti ankstesnę programos versiją, panaudojant objektinio programavimo principus, automatinius testus ir kodo dokumentavimą.

Įgyvendinti reikalavimai:

- Sukurta abstrakti bazinė klasė `Zmogus`, kurioje saugomi bendri žmogaus duomenys – vardas ir pavardė.
- Klasė `Zmogus` turi virtualų destruktorių ir grynai virtualią funkciją `informacija()`.
- Sukurta išvestinė klasė `studentas`, paveldinti klasę `Zmogus`.
- Išsaugotas ankstesnėje versijoje įgyvendintas studentų pažymių apdorojimas ir galutinių rezultatų skaičiavimas.
- Realizuoti kopijavimo konstruktorius, kopijavimo priskyrimo operatoriai ir destruktoriai (Rule of Three).
- Įgyvendinti automatiniai vienetiniai testai naudojant „Catch2“ karkasą.
- Parengta HTML dokumentacija naudojant „Doxygen“.

## 2. Automatinis testavimas

Automatiniams vienetiniams testams naudojamas „Catch2“ v3.8.1 karkasas, kuris integruotas į projektą naudojant CMake `FetchContent`.

Sukurti 6 testai, tikrinantys:

1. Numatytojo konstruktoriaus veikimą.
2. Vidurkio ir medianos skaičiavimą.
3. Studentą be namų darbų pažymių.
4. Kopijavimo konstruktoriaus veikimą.
5. Kopijavimo priskyrimo operatoriaus veikimą.
6. Netinkamų pažymių įvedimo apdorojimą.

Visi 6 testai sėkmingai įvykdyti.

Testai leidžia automatiškai patikrinti, ar klasės veikia taip, kaip tikimasi, ir padeda pastebėti klaidas keičiant programos kodą.

Testų paleidimas:

```bash
ctest --test-dir build-v2 --output-on-failure
```
Parametras `--output-on-failure` leidžia pamatyti išsamią informaciją apie testus, kurie nepraėjo.

## 3. Doxygen dokumentacija

Projekto kodas dokumentuotas naudojant „Doxygen“. Sugeneruota HTML formato dokumentacija, kurioje aprašytos pagrindinės klasės, jų atributai, metodai ir paveldėjimo ryšiai.

Dokumentacija pateikta atskirame `doxygen/html` kataloge ir įkelta į GitHub repozitoriją.

**Zmogus klasės dokumentacija:**

<img width="3006" height="1402" alt="image" src="https://github.com/user-attachments/assets/a7487b75-c0ac-458d-ad0e-5245409a7306" />

**studentas klasės dokumentacija:**

<img width="2990" height="1574" alt="image" src="https://github.com/user-attachments/assets/61495f97-34f5-4c80-b346-25d3cd25cf3b" />

## 4. Projekto kompiliavimas ir paleidimas

Projektui kompiliuoti naudojamas CMake, o programos kodas parašytas C++17 standartu.

**Kompiliavimas:**

```bash
cmake -S . -B build-v2 -DCMAKE_BUILD_TYPE=Release
cmake --build build-v2
```

**Programos paleidimas:**

```bash
./build-v2/programa
```

## Projekto rezultatas

v2.0 versijoje įgyvendinta abstrakti bazinė klasė ir jos paveldėjimas, išsaugotas ankstesnis programos funkcionalumas, sukurti automatiniai vienetiniai testai bei parengta HTML formato kodo dokumentacija.


## V0.1 – pradinė programos versija

Šioje versijoje sukurta pradinė studentų rezultatų apdorojimo programa. Padaryta galimybė įvesti studentų duomenis rankiniu būdu arba generuoti juos atsitiktinai. Programa apskaičiuoja galutinius pažymius pagal namų darbų vidurkį arba medianą ir egzamino rezultatą. Taip pat galima išvesti studentų rezultatus į ekraną.


## V0.2 – darbas su failais ir duomenų generavimas

Šioje versijoje programa papildyta galimybe nuskaityti studentų duomenis iš failų bei automatiškai generuoti skirtingo dydžio duomenų rinkinius. Studentai suskirstomi į dvi grupes pagal galutinį pažymį: „vargšiukus“ (mažiau nei 5) ir „kietiakius“ (5 ir daugiau). Rezultatai įrašomi į atskirus failus. Taip pat pridėta studentų rūšiavimo pagal vardą, pavardę arba galutinį pažymį galimybė.

## Testavimų aprašymas

V0.1 ir V0.2 versijose pagrindinis dėmesys buvo skiriamas programos funkcionalumui. Buvo tikrinama, ar teisingai įvedami ir generuojami duomenys, apskaičiuojami galutiniai pažymiai, suskirstomi studentai į grupes bei nuskaitomi ir įrašomi failai. Taip pat tikrintas rūšiavimo veikimas. Šiose versijose pagrindinis tikslas buvo užtikrinti, kad visos pagrindinės programos funkcijos veiktų teisingai.


## V0.3 – konteinerių našumo palyginimas

Šioje versijoje nagrinėjamas dviejų C++ konteinerių – `vector` ir `list` – našumas apdorojant skirtingą studentų duomenų kiekį. Pagrindinis tikslas – išsiaiškinti, kaip keičiasi programos vykdymo laikas didėjant įrašų skaičiui ir kuris konteineris efektyvesnis šioje realizacijoje.

## Testavimo aplinka

| Komponentas | Specifikacija |
|---|---|
| Procesorius | Apple M4, 10 branduolių CPU |
| Operatyvioji atmintis | 16 GB RAM |
| Duomenų kaupiklis | 512 GB SSD |

## Testavimų aprašymas

Eksperimentams naudoti ankstesnėje V0.2 versijoje sugeneruoti duomenų failai, kuriuose yra 1 tūkst., 10 tūkst., 100 tūkst., 1 mln. ir 10 mln. studentų įrašų.

Kiekvienas duomenų failas apdorotas abiem konteineriais, o kiekvienas bandymas siekiant apskaičiuoti vidurkį kartotas tris kartus. Lentelėse pateikti vidutiniai vykdymo laikai sekundėmis.

Apdorojimo metu studentai buvo suskirstyti į grupes pagal galutinį pažymį, apskaičiuotą naudojant namų darbų vidurkį, ir surūšiuoti pagal vardą.

## Testavimo rezultatai

Lentelėje pateikti 3 bandymų vidurkiai sekundėmis.

| Įrašų skaičius | Konteineris | Nuskaitymas (s) | Skirstymas (s) | Rūšiavimas (s) | Įrašymas į `vargsiukai.txt` (s) | Įrašymas į `kietiakai.txt` (s) | Bendras laikas (s) |
|---:|:---:|---:|---:|---:|---:|---:|---:|
| 1 000 | vector | 0,008490 | 0,000632 | 0,001793 | 0,000732 | 0,002531 | 0,014178 |
| 1 000 | list | 0,008362 | 0,000521 | 0,000434 | 0,000868 | 0,002547 | 0,012732 |
| 10 000 | vector | 0,043869 | 0,003143 | 0,012058 | 0,001193 | 0,001498 | 0,061760 |
| 10 000 | list | 0,043414 | 0,003033 | 0,002960 | 0,001404 | 0,001592 | 0,052403 |
| 100 000 | vector | 0,357422 | 0,027280 | 0,142485 | 0,010801 | 0,014823 | 0,552811 |
| 100 000 | list | 0,361981 | 0,027685 | 0,032997 | 0,011539 | 0,015290 | 0,449492 |
| 1 000 000 | vector | 3,488050 | 0,282784 | 1,718430 | 0,105633 | 0,151188 | 5,746090 |
| 1 000 000 | list | 3,603840 | 0,286379 | 0,390393 | 0,112800 | 0,153596 | 4,547010 |
| 10 000 000 | vector | 38,175900 | 3,121160 | 20,576100 | 1,154500 | 1,608660 | 64,636200 |
| 10 000 000 | list | 38,470000 | 3,158000 | 4,674200 | 1,246330 | 1,710130 | 49,258700 |

**Duomenų nuskaitymas.** Abiejų konteinerių nuskaitymo laikas buvo panašus. 

**Studentų skirstymas.** Skirstymo laikai taip pat buvo labai panašūs. 

**Rūšiavimas.** Ryškiausias skirtumas pastebėtas rūšiuojant studentus. Pavyzdžiui, 10 milijonų įrašų atveju `vector` rūšiavimas truko apie 20,58 sekundės, o `list` – apie 4,67 sekundės. Tai buvo pagrindinis bendro vykdymo laiko skirtumo veiksnys.

**Rezultatų įrašymas.** Abiejų konteinerių įrašymo laikai buvo artimi.

## Testavimo nuotraukos

# Vector su 1000

<img width="1676" height="852" alt="image" src="https://github.com/user-attachments/assets/d72ba79e-1764-4a6e-bcea-cc7cecd410cd" />

# List su 1000

<img width="1622" height="846" alt="image" src="https://github.com/user-attachments/assets/7ac23cc8-eb1a-4b89-827f-51b7819e1820" />

# Vector su 10000

<img width="1626" height="868" alt="image" src="https://github.com/user-attachments/assets/0b4e2e93-5153-41a4-87be-dc1292072a98" />

# List su 10000

<img width="1634" height="850" alt="image" src="https://github.com/user-attachments/assets/312485e1-e12e-4e75-b933-f9cb8105e456" />

# Vector su 100000

<img width="1710" height="860" alt="image" src="https://github.com/user-attachments/assets/432b65b0-6004-43e0-91bb-d91ebfbc0c1e" />

# List su 100000

<img width="1698" height="864" alt="image" src="https://github.com/user-attachments/assets/3cd0e5f6-0a16-445e-b3c7-9fb1e605259c" />

# Vector su 1000000

<img width="1792" height="866" alt="image" src="https://github.com/user-attachments/assets/2076b7c8-c85b-4a29-b2d7-c8e971e61dd8" />

# List su 1000000

<img width="1652" height="858" alt="image" src="https://github.com/user-attachments/assets/79fbbf06-dd4b-44aa-8e6c-bbf4f43e8250" />

# Vector su 10000000

<img width="1840" height="854" alt="image" src="https://github.com/user-attachments/assets/bfd4462b-e6b5-4504-b822-510180e8ee35" />

# List su 10000000

<img width="1756" height="854" alt="image" src="https://github.com/user-attachments/assets/8acf2867-2880-458e-943f-4f2f827e0fff" />

## Galutinės išvados

- Visais tirtais duomenų kiekiais `list` bendras vykdymo laikas buvo mažesnis.
- Didėjant įrašų skaičiui, rūšiavimo našumo skirtumas tapo ypač reikšmingas.
- Nuskaitymo ir skirstymo operacijų laikai abiem atvejais buvo panašūs.
- Apdorojant 10 milijonų studentų, `list` visą procesą atliko maždaug 15,38 sekundės greičiau nei `vector`.
  

# V1.0 – trijų studentų skirstymo strategijų palyginimas

## Tyrimo tikslas

Šioje versijoje tiriama trijų studentų skirstymo strategijų veikimo sparta naudojant du C++ konteinerius – `vector` ir `list`.

Pagrindinis tikslas – palyginti, kaip skirtingi studentų skirstymo algoritmai veikia didėjant duomenų kiekiui ir kuris strategijos bei konteinerio derinys yra efektyviausias.

## Testavimo metodika

Testavimui naudoti studentų duomenų failai, kuriuose yra 1 tūkst., 10 tūkst., 100 tūkst., 1 mln. ir 10 mln. studentų įrašų.

Kiekvienas bandymas kartotas 3 kartus. Lentelėse pateikiamas vidutinis vykdymo laikas sekundėmis.

Studentai buvo skirstomi pagal galutinį pažymį, apskaičiuotą naudojant namų darbų vidurkį. Studentai, kurių galutinis rezultatas mažesnis nei 5, priskirti vargšiukų kategorijai, o likusieji – kietiakių kategorijai.

## Skirstymo strategijos

**1 strategija – du nauji konteineriai**

Sukuriami du nauji konteineriai. Pereinant per pradinį studentų konteinerį, studentai nukopijuojami į atitinkamą naują konteinerį. Pradinis konteineris lieka nepakeistas.

**2 strategija – perkėlimas ir ištrynimas**

Studentai, kurių galutinis rezultatas mažesnis nei 5, perkeliami į vargšiukų konteinerį ir pašalinami iš pradinio konteinerio.

**3 strategija – optimizuota antroji strategija**

Naudojami efektyvesni konteineriams pritaikyti metodai: `vector` atveju – `std::partition`, o `list` atveju – `splice`.

## Testavimo rezultatai

### `std::vector`

| Studentų skaičius | 1 strategija (s) | 2 strategija (s) | 3 strategija (s) |
|---:|---:|---:|---:|
| 1 000 | 0.000551 | 0.023564 | 0.000196 |
| 10 000 | 0.003539 | 1.663933 | 0.001520 |
| 100 000 | 0.031769 | 194.691112 | 0.015567 |
| 1 000 000 | – | – | – |
| 10 000 000 | – | – | – |

Pastaba: `vector` bandymai su 1 mln. ir 10 mln. studentų neatlikti, nes antroji strategija jau su 100 tūkst. studentų užtruko apie 194,69 sekundės.

### `std::list`

| Studentų skaičius | 1 strategija (s) | 2 strategija (s) | 3 strategija (s) |
|---:|---:|---:|---:|
| 1 000 | 0.000454 | 0.000176 | 0.000045 |
| 10 000 | 0.002478 | 0.000921 | 0.000227 |
| 100 000 | 0.022067 | 0.008573 | 0.001993 |
| 1 000 000 | 0.221428 | 0.085427 | 0.019791 |
| 10 000 000 | 2.762302 | 0.874625 | 0.221727 |

## Rezultatų analizė

**Pirmoji strategija.** Naudojant abu konteinerius, pirmosios strategijos vykdymo laikas didėja proporcingai duomenų kiekiui. Ši strategija kiekvieną studentą nukopijuoja į vieną iš dviejų naujų konteinerių.

**Antroji strategija.** Naudojant `vector`, ši strategija pasirodė labai lėta. Taip yra todėl, kad šalinant elementus iš `vector` vidurio reikia perkelti po jų esančius elementus. Didėjant studentų skaičiui, šis procesas tampa vis brangesnis. Naudojant `list`, elementų šalinimas yra efektyvesnis, todėl vykdymo laikas gerokai mažesnis.

**Trečioji strategija.** Visuose atliktuose bandymuose ši strategija buvo greičiausia. Tai rodo, kad tinkamai parinkti konteinerių metodai leidžia gerokai sumažinti skirstymo laiką.

## Testavimo nuotraukos

# Vector su 1000

<img width="902" height="698" alt="image" src="https://github.com/user-attachments/assets/354e58e6-b54e-4dcf-b629-2c796f1fc4bb" />

# List su 1000
<img width="1006" height="690" alt="image" src="https://github.com/user-attachments/assets/00ecb7db-b7c3-483b-ada8-3799583af208" />

# Vector su 10000

<img width="926" height="694" alt="image" src="https://github.com/user-attachments/assets/eed0c4dd-9ef1-42e0-900a-82ede9550618" />

# List su 10000

<img width="928" height="710" alt="image" src="https://github.com/user-attachments/assets/35a0e30b-595f-4d6e-b914-32cb2fa1ea0a" />

# Vector su 100000

<img width="996" height="690" alt="image" src="https://github.com/user-attachments/assets/8a1080fc-3a03-4317-9346-be016126d9ac" />

# List su 100000

<img width="992" height="698" alt="image" src="https://github.com/user-attachments/assets/dcda0fcd-ab8e-4dfa-a68c-dbd912a2df58" />

# List su 1000000

<img width="980" height="682" alt="image" src="https://github.com/user-attachments/assets/bd67318d-3c64-4ca6-9e57-a5750a9d1f9f" />

# List su 10000000

<img width="996" height="680" alt="image" src="https://github.com/user-attachments/assets/67fb3172-0124-48b0-94a2-76a6dc376cb2" />

## Galutinės išvados

- Trečioji strategija buvo greičiausia tiek naudojant `vector`, tiek naudojant `list`.
- Naudojant `vector`, antroji strategija buvo ypač neefektyvi dėl elementų šalinimo iš vidurio.
- Naudojant `list`, antroji strategija veikė gerokai greičiau nei su `vector`.
- Trečioji strategija pasiekė geriausius rezultatus net ir apdorojant 10 mln. studentų naudojant `list`.
- Tyrimas parodė, kad ne tik konteinerio pasirinkimas, bet ir jo elementų apdorojimo būdas turi didelę įtaką programos veikimo spartai.

**Bendra išvada:** iš trijų tirtų strategijų trečioji yra efektyviausia pagal atliktų bandymų rezultatus.

## Programos įdiegimas ir paleidimas

### Reikalavimai
- Įdiegtas C++ kompiliatorius (pvz., GCC arba Clang).
- Įdiegtas CMake.

### Kompiliavimas

1. Atsisiųsti projekto repozitoriją.
2. Atidaryti terminalą projekto aplanke.
3. Sukurti kompiliavimo aplanką ir sukonfigūruoti projektą:

```bash
cmake -S . -B build
```

4. Sukompiliuoti programą:

```bash
cmake --build build
```

### Programos paleidimas

macOS arba Linux sistemose:

```bash
./build/programa
```

Windows sistemoje vykdomojo failo vieta priklauso nuo naudojamo generatoriaus ir kompiliavimo aplinkos.

# V1.2 – Rule of Three ir perdengti įvesties bei išvesties operatoriai

Šioje versijoje `studentas` klasė papildyta **Rule of Three** principais bei perdengtais įvesties ir išvesties operatoriais. Įgyvendintas kopijavimo konstruktorius, kopijavimo priskyrimo operatorius ir destruktorius. Taip pat realizuoti `operator>>` ir `operator<<`, leidžiantys patogiau nuskaityti bei išvesti studentų duomenis.

---

## 1. Rule of Three įgyvendinimas

`studentas` klasėje įgyvendinti trys pagrindiniai metodai:

- **Kopijavimo konstruktorius (`studentas(const studentas& other)`)** – sukuria naują objektą, nukopijuodamas kito objekto duomenis.
- **Kopijavimo priskyrimo operatorius (`operator=`)** – leidžia nukopijuoti vieno jau egzistuojančio objekto duomenis į kitą objektą. Prieš kopijuojant patikrinama, ar objektas nepriskiria pats savęs.
- **Destruktorius (`~studentas()`)** – automatiškai iškviečiamas pasibaigus objekto gyvavimo laikui.

Šie metodai užtikrina tinkamą objektų kopijavimo ir jų gyvavimo pabaigos valdymą.

**Rule of Three demonstracija:**

<img width="636" height="264" alt="Rule of Three demonstracija" src="https://github.com/user-attachments/assets/73153e68-8179-4970-9719-6af2bf537080" />

---

## 2. Perdengtas įvesties operatorius (`operator>>`)

Įvesties operatorius `operator>>` skirtas studento duomenims nuskaityti iš įvesties srauto. Jis leidžia naudoti tą pačią duomenų nuskaitymo logiką skirtingais programos veikimo atvejais.

Operatorius nuskaito duomenų eilutę, ją išanalizuoja, užpildo studento objektą ir apskaičiuoja galutinį vidurkį bei medianą.

### 2.1. Duomenų įvedimas rankiniu būdu

Pasirinkus rankinį duomenų įvedimą, vartotojas pats įveda studento vardą, pavardę, namų darbų pažymius ir egzamino pažymį.

Surinkti duomenys perduodami į `stringstream` objektą, iš kurio, naudojant perdengtą operatorių `operator>>`, užpildomas studento objektas.

**Rezultatų išvedimas į ekraną, naudojant rankinį pažymių įvedimą:**

<img width="640" height="186" alt="Rankiniu būdu įvestų rezultatų išvedimas į ekraną" src="https://github.com/user-attachments/assets/8d4d427b-63c0-42f0-b38b-2c46d17c67c3" />

**Rezultatų įrašymas į failą, naudojant rankinį pažymių įvedimą:**

<img width="676" height="286" alt="Rankiniu būdu įvestų rezultatų įrašymas į failą" src="https://github.com/user-attachments/assets/aefc90dd-764d-4fa2-9cce-0f007f459c8a" />

### 2.2. Automatinis duomenų generavimas

Pasirinkus automatinį generavimą, programa pati sugeneruoja studentų namų darbų ir egzamino pažymius. Pažymiai generuojami atsitiktinai, o gauti duomenys perduodami į `stringstream` objektą.

Toliau, kaip ir rankinio įvedimo atveju, studento objektas užpildomas naudojant perdengtą operatorių `operator>>`.

**Rezultatų išvedimas į ekraną, naudojant automatinį pažymių generavimą:**

<img width="638" height="246" alt="Automatiškai sugeneruotų rezultatų išvedimas į ekraną" src="https://github.com/user-attachments/assets/2faac80f-76d0-430a-99e5-db6d672a439a" />

**Rezultatų įrašymas į failą, naudojant automatinį pažymių generavimą:**

<img width="654" height="346" alt="Automatiškai sugeneruotų rezultatų įrašymas į failą" src="https://github.com/user-attachments/assets/c7586a39-c599-49fa-b1ee-80739303342d" />

### 2.3. Duomenų nuskaitymas iš failo

Pasirinkus duomenų nuskaitymą iš failo, programa nuskaito jame esančius studentų duomenis. Kiekvieno studento duomenys perduodami įvesties operatoriui `operator>>`, kuris juos išanalizuoja ir užpildo studento objektą.

**Rezultatų išvedimas į ekraną, nuskaičius duomenis iš failo `kursiokai.txt`:**

<img width="656" height="268" alt="Iš failo nuskaitytų rezultatų išvedimas" src="https://github.com/user-attachments/assets/61a52d8d-11b8-4df0-ace1-f508b6b9f249" />

**Papildomas duomenų nuskaitymo iš failo pavyzdys:**

<img width="620" height="398" alt="Papildomas duomenų nuskaitymo pavyzdys" src="https://github.com/user-attachments/assets/b409a57c-8f35-4238-af5b-9ce1c92f2198" />

---

## 3. Perdengtas išvesties operatorius (`operator<<`)

Išvesties operatorius `operator<<` skirtas studento duomenims išvesti. Jis pateikia studento vardą, pavardę, galutinį vidurkį ir medianą nustatytu lentelės formatu.

Vienas iš šio operatoriaus privalumų – galimybė naudoti tą pačią išvedimo logiką tiek ekrane, tiek įrašant duomenis į failą. Tam tereikia perduoti atitinkamą išvesties srautą.

### 3.1. Rezultatų išvedimas į ekraną

Rezultatų išvedimui į ekraną naudojamas `cout` srautas kartu su perdengtu operatoriumi:

```cpp
cout << A;
```

Tokiu būdu studento duomenys išvedami į terminalą tvarkingu lentelės formatu.

**Rezultatų išvedimas naudojant `operator<<`:**

<img width="648" height="264" alt="image" src="https://github.com/user-attachments/assets/d09f9aba-85eb-4a4f-8ef2-7355e53e2b11" />


### 3.2. Rezultatų įrašymas į failą

Rezultatų įrašymui į failą naudojamas `ofstream` srautas kartu su tuo pačiu perdengtu operatoriumi:

```cpp
failas << A;
```

Šiuo atveju studento duomenys įrašomi į tekstinį failą. Kadangi naudojamas tas pats `operator<<`, išlaikomas vienodas rezultatų pateikimo formatas.

**Rezultatų įrašymas į failą naudojant `operator<<`:**

<img width="800" height="414" alt="Rezultatų įrašymas į failą naudojant operator" src="https://github.com/user-attachments/assets/e6e778dd-209b-431f-b4fa-99b1028344b6" />

---

## 4. Perdengtų operatorių panaudojimo apibendrinimas

| **Atliekamas veiksmas** | **Perdengtas operatorius** | **Kodo pavyzdys** |
|:---|:---:|:---:|
| Rankinis duomenų įvedimas | `operator>>` | `ss >> A;` |
| Automatinis pažymių generavimas | `operator>>` | `ss >> A;` |
| Duomenų nuskaitymas iš failo | `operator>>` | `s >> A;` |
| Rezultatų išvedimas į ekraną | `operator<<` | `cout << A;` |
| Rezultatų įrašymas į failą | `operator<<` | `failas << A;` |

**Apibendrinimas:** `operator>>` naudojamas studentų duomenims nuskaityti iš skirtingų įvesties srautų, o `operator<<` – rezultatams pateikti ekrane arba įrašyti į failą. Taip užtikrinamas vienodas ir patogus duomenų apdorojimas.

# V1.5 – Abstrakti klasė, paveldėjimas ir polimorfizmas

## 1. Projekto aprašymas

Šioje projekto versijoje programa „Studentų įvertinimai“ papildyta objektinio programavimo principais – abstrakčia klase, paveldėjimu ir polimorfizmu.

Ankstesnėje v1.2 versijoje buvo realizuotas Rule of Three principas bei perdengti įvesties ir išvesties operatoriai `>>` ir `<<`. V1.5 versijoje ši struktūra išplėsta sukuriant abstrakčią bazinę klasę `Zmogus`, iš kurios paveldima `studentas` klasė.

## 2. V1.5 versijos pakeitimai

Pagrindiniai šios versijos pakeitimai:

- Sukurta abstrakti bazinė klasė `Zmogus`.
- Klasė `studentas` paveldi `Zmogus` klasę.
- Įgyvendintas polimorfizmas naudojant virtualų metodą `informacija()`.
- Išsaugotas v1.2 versijoje realizuotas Rule of Three principas.
- Išsaugoti perdengti įvesties ir išvesties operatoriai `>>` ir `<<`.
- Išlaikytos ankstesnės programos funkcijos: duomenų įvedimas, nuskaitymas iš failų, rezultatų skaičiavimas, rikiavimas ir studentų skirstymas.

## 3. Abstrakti bazinė klasė `Zmogus`

V1.5 versijoje sukurta abstrakti bazinė klasė `Zmogus`, kurioje saugomi bendri žmogaus duomenys:

- Vardas (`vardas_`).
- Pavardė (`pavarde_`).

Klasėje realizuoti konstruktorius, destruktorius, kopijavimo priskyrimo operatorius bei vardui ir pavardei gauti skirti metodai.

Taip pat apibrėžtas grynai virtualus metodas:

```cpp
virtual void informacija() const = 0;
```

Dėl šio metodo `Zmogus` klasė tampa abstrakti. Tai reiškia, kad negalima tiesiogiai sukurti šios klasės objekto. Jos paskirtis – būti bazine klase kitoms klasėms.

Pavyzdžiui:

```cpp
// Zmogus A; 
// Klaida: negalima sukurti abstrakcios klases objekto.
```

## 4. Paveldėjimas – `studentas` klasė

Klasė `studentas` paveldi abstrakčią `Zmogus` klasę:

```cpp
class studentas : public Zmogus
```

Tai leidžia `studentas` klasei naudoti bazinės klasės duomenis ir viešuosius metodus.

`studentas` klasėje saugomi papildomi duomenys:

- Pažymių vektorius (`paz_`).
- Egzamino pažymys (`exam_`).
- Galutinis vidurkio rezultatas (`vid_rez_`).
- Galutinis medianos rezultatas (`med_rez_`).

Išvestinėje klasėje realizuotas bazinėje klasėje apibrėžtas virtualus metodas:

```cpp
void informacija() const override;
```

Jo realizacija:

```cpp
void studentas::informacija() const {
    std::cout << getVardas() << " " << getPavarde();
}
```

Šis metodas išveda studento vardą ir pavardę.

## 5. Polimorfizmas

Polimorfizmas realizuojamas naudojant bazinės klasės rodyklę, kuri nurodo į išvestinės klasės objektą.

Pavyzdys iš programos:

```cpp
studentas A;

std::stringstream ss("Jonas Jonaitis 8 9 10");
ss >> A;

Zmogus* zmogus = &A;

zmogus->informacija();
```

Šiuo atveju:

1. Sukuriamas `studentas` objektas.
2. Į objektą nuskaitomi Jono duomenys.
3. Sukuriama `Zmogus` tipo rodyklė, nurodanti į `studentas` objektą.
4. Per bazinės klasės rodyklę iškviečiamas išvestinės klasės metodas `informacija()`.

Taip parodoma, kad bazinės klasės rodyklė gali pasiekti išvestinės klasės realizuotą virtualų metodą.

## 6. Rule of Three principas

V1.5 versijoje išsaugotas ankstesnėje v1.2 versijoje įgyvendintas Rule of Three principas.

Kadangi `studentas` klasė naudoja `std::vector<int>` ir paveldi duomenis iš `Zmogus`, kopijuojant objektus būtina tinkamai nukopijuoti tiek bazinės, tiek išvestinės klasės duomenis.

Realizuoti trys metodai:

### 6.1. Kopijavimo konstruktorius

```cpp
studentas::studentas(const studentas& other)
    : Zmogus(other.getVardas(), other.getPavarde()),
      paz_(other.paz_),
      exam_(other.exam_),
      vid_rez_(other.vid_rez_),
      med_rez_(other.med_rez_) {}
```

Kopijavimo konstruktorius sukuria naują objektą, nukopijuodamas kito objekto duomenis.

Nukopijuojami:
- Bazinės klasės vardas ir pavardė.
- Pažymių vektorius.
- Egzamino pažymys.
- Apskaičiuoti rezultatai.

### 6.2. Kopijavimo priskyrimo operatorius

```cpp
studentas& studentas::operator=(const studentas& other) {
    if (this == &other) return *this;

    Zmogus::operator=(other);
    paz_ = other.paz_;
    exam_ = other.exam_;
    vid_rez_ = other.vid_rez_;
    med_rez_ = other.med_rez_;

    return *this;
}
```

Šis operatorius leidžia vienam jau egzistuojančiam objektui priskirti kito objekto duomenis.

Pirmiausia patikrinama, ar objektas nepriskiria pats sau. Tuomet nukopijuojami bazinės ir išvestinės klasės duomenys.

### 6.3. Destruktorius

```cpp
studentas::~studentas() {
    paz_.clear();
    exam_ = 0;
    vid_rez_ = 0.0;
    med_rez_ = 0.0;
}
```

Destruktorius iškviečiamas automatiškai, kai objektas sunaikinamas.

Jis užbaigia objekto gyvavimo laiką. `std::vector` atmintį atlaisvina automatiškai, todėl atskiro rankinio atminties atlaisvinimo nereikia.

## 7. Rule of Three demonstracija

Programoje pateikiama Rule of Three demonstracija.

Jos metu:
- Sukuriamas pradinis objektas `A`.
- Objektas `B` sukuriamas naudojant kopijavimo konstruktorių.
- Objektui `C` duomenys priskiriami naudojant kopijavimo priskyrimo operatorių.

Objektams išeinant iš funkcijos veikimo srities automatiškai iškviečiami jų destruktoriai.

## 8. Programos paleidimas

Projektas kompiliuojamas naudojant CMake.

Norint sukompiliuoti Release režimu, terminale reikia vykdyti:

```bash
cmake -S . -B build-v1.5 -DCMAKE_BUILD_TYPE=Release
cmake --build build-v1.5
```

Programos paleidimas:

```bash
./build-v1.5/programa
```

## 9. Testavimas ir demonstracijos

### 9.1. Rule of Three ir Zmogus klasės demonstracija

Šioje nuotraukoje pateikiama Rule of Three demonstracija bei informacijos apie žmogų išvedimas. 

<img width="958" height="420" alt="image" src="https://github.com/user-attachments/assets/10833e0d-2f76-4905-86e1-a5badc467ee8" />


### 9.2. Abstrakčios klasės patikrinimas

Atskirai patikrinama, ar galima sukurti abstrakčios `Zmogus` klasės objektą. Bandant sukurti objektą `Zmogus A`, kompiliatorius pateikia klaidą, nes klasė turi grynai virtualų metodą `informacija()`.

<img width="884" height="118" alt="image" src="https://github.com/user-attachments/assets/2fffe929-586f-42f2-88d4-2dc4aee317a8" />


### 9.3. Veikianti programa

Pateikiama veikiančios programos ekrano nuotrauka, kurioje pasirenkamas `vector` konteineris ir parodomas pagrindinis programos meniu.

<img width="1864" height="1182" alt="image" src="https://github.com/user-attachments/assets/16c68c4a-9dff-4273-9398-4fb36bcc9f8c" />


## 10. Išvada

V1.5 versijoje programa papildyta abstrakčios klasės, paveldėjimo ir polimorfizmo principais.

Sukurta abstrakti bazinė klasė `Zmogus`, iš kurios paveldi `studentas` klasė. Įgyvendintas virtualus metodas `informacija()`, leidžiantis naudoti polimorfizmą.

Taip pat išsaugotas v1.2 versijoje realizuotas Rule of Three principas ir perdengti įvesties bei išvesties operatoriai.

















