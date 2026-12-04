# Olio ohjelmointi kurssi lisätehtävä

 ## Toiminta:
 - Käyttäjä valitsee kaupungin listalta
 - Valitusta kaupungista esitetään raportti, joka kertoo oulusta lähtevän edestakaisen lento- ja junamatkan pituuden kilometreissä sekä päästöt.
 - Raporttiin kuuluu myös prosentuaalinen vertailu kulkuvälineiden aiheuttamista päätöistä, sekä kerrotaan tonneina, paljonko päästöjä tulisi jos koko suomi tekisi saman matkan.

## Sovelluksen rakenne:
- Sovellus on toteutettu kahdella luokalla; 'trip' ja 'transport'. main hoitaa tulosteet ja käyttäjän syötteen käsittelyn.
- trip ja transport luokka ovat kompositiosuhteessa; trip olio omistaa transport olion
- trip luokka sisältää kaupungit, transport luokka vastaa etäisyyksistä ja laskelmista arvoineen.



```mermaid

classDiagram
    class transport {
        +setDistance(int i) void
        +getAirPlaneDist() int
        +getTrainDist() int
        +getTrainCo2() double
        +getPlaneCo2() double
        +getFinlandTrainCo2() double
        +getFinlandPlaneCo2() double
        +getComparison() double
        +getComparisonLoser() string

        -int finlandPopulation
        -double trainCo2PerKm
        -double planeCo2PerKm
        -int distance
        -int airplaneDist[10]
        -int trainDist[10]
    }
    class trip {
        +setDestination(int i) void
        +getDestination() string
        +getCityCount() int
        +getCity(int i) string
        +getTransport() transport&

        -int cityCount
        -string cities[10]
        -string destination
        -transport tripTransport

    }

    trip *-- transport

```
Screenshot suorituksesta:
https://github.com/joni9231/Olio_harjoitukset/blob/main/Extra/screenshot.png

