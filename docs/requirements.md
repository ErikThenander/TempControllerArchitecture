
## Funktionella krav
1. Systemet ska läsa temperatur från en sensor varje 100 ms.
2. Systemet ska slå på värmaren om temperaturen är under 21°C.
3. Systemet ska slå av värmaren om temperaturen är över 23°C.

## Kvalitetsattribut
- Systemet ska vara deterministiskt (samma input → samma output)
- Systemet ska reagera på sensorfel inom 1 tick (100 ms)
- Systemet ska vara testbart utan fysisk hårdvara
- Systemet ska vara robust mot orimliga sensorvärden

## Safe state
- Värmaren ska stängas av
- Systemet går till ERROR


## Designpåverkan

### Krav 1: Temperatur varje 100 ms
- Kräver periodisk scheduler
- Leder till tick-baserad main loop

### Krav 2: Slå på värmare under 21°C
- Kräver controller-modul
- Leder till beslutslogik och ev. state machine

### Krav 3: Slå av värmare över 23°C
- Kräver controller-modul
- Leder till beslutslogik och ev. state machine

### Krav 4: Hantera sensorfel
- Kräver felstatus i sensor API
- Leder till ERROR-state och safe state
