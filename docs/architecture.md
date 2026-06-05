
## Felhantering

- Sensor ansvarar för att upptäcka och rapportera fel via statuskod
- State machine ansvarar för att tolka fel och sätta systemets tillstånd
- Safety ansvarar för att sätta systemet i safe state (t.ex. stänga av värmaren)

## Hantering av stabil temperatur

Systemet skiljer på:

- små variationer (brus)
- verkliga förändringar

En förändring räknas endast om den överstiger ett tröskelvärde (epsilon).

Frozen detection baseras inte enbart på att värdet är konstant,
utan på att värdet är konstant trots att systemet förväntar sig förändring
(t.ex. när värmaren är aktiv).


