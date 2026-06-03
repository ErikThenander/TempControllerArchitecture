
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