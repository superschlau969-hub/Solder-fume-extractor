# Solder-fume-extractor
This is a simple solder fume extractor with controllable RPM via an RP2040.

![Solder-fume-extractor](Bilder/main.png).


wiring:

![wiring](Bilder/wiring.png)


Firmware:

![code](Bilder/code.png)

Part		Price	Link
Fan		Amazon (7.99 EUR)	https://www.amazon.de/ARCTIC-P12-Pro-PST-schwarz/dp/B0DJDBV48H/ref=sr_1_6?__mk_de_DE=%C3%85M%C3%85%C5%BD%C3%95%C3%91&crid=3VBW285W5D9H4&dib=eyJ2IjoiMSJ9.ZfGLHJ8dHZ8Q5uoaB_x1AbXALyTKeAvLckQyzYr2USE0Tb1XFplo5tSQeYZ1VRh2Dd1qMCBZ3L-c4x8NsTzS5JI1S4yAr1cnnleHb4m306jEs7p9svTg0PAe1VMgRo7tsPSBDDwNah_Wk-8PPIkIFTVuR0vU0-22pDo8aTm6Y4KbNVV5WPSvEBjV5X_snGC2NsQQWsjuPLwOOjVot5tKk9k-Xr0v_tXdnrTIbD-Wtmc.Cu1QsGMW2Cm4wBtHkeMGvFfr3rDNNOkAnv1rVhs4_Tc&dib_tag=se&keywords=ARCTIC%2BP12&qid=1797260200&sprefix=arctic%2Bp12%2Caps%2C146&sr=8-6&th=1
PETG Filament		Amazon (7.00 EUR)	https://www.amazon.de/eSUN-Filament-Drucker-Ma%C3%9Fgenauigkeit-Schwarz/dp/B07FXVNWX6/ref=sr_1_14?dib=eyJ2IjoiMSJ9.EUKdJhH8N5kMm-71FTptkz2qvQNBkGHDYxJGouwapCgY4swIx0sRLJBA6aUm1Uc-62hJjpnFM_rZtPQdQpaYqU94ZpYDKCztVupKMa5iqP_VyVrQ47OErHrnaTSW9Brg-jThV1aR51ipJZ_xMxvq3QrJKpCG8t_89lxK8g0YBVkzZRG-fELrECFa0w2LGMUrAtGsFeIK1MgGN-u4cjL9IRcz3o7UIiy485rD_0OOJYY.c4BeYi0s8H4x5UQpqZbBIZ2qkO0U7IWcw_UMHRolyCE&dib_tag=se&m=AKWYTSYUMR87P&qid=1797261318&s=merchant-items&sr=1-14&th=1
HEPA Filter		AliExpress (6.99 EUR)	https://de.aliexpress.com/item/1005002687133564.html?spm=a2g0o.cart.0.0.62ef38daSOhitC&mp=1&pdp_npi=6%40dis%21EUR%21EUR+6.99%21EUR+6.99%21%21EUR+6.99%21%21%21%4021038a9c17972636222156646e0edc%2112000025636988561%21ct%21DE%218712769993%21%211%210%21&gatewayAdapt=glo2deu
Activated Carbon Filter		AliExpress (5.79 EUR)	https://de.aliexpress.com/item/1005002687133564.html?spm=a2g0o.cart.0.0.62ef38daSOhitC&mp=1&pdp_npi=6%40dis%21EUR%21EUR+6.99%21EUR+6.99%21%21EUR+6.99%21%21%21%4021038a9c17972636222156646e0edc%2112000025636988561%21ct%21DE%218712769993%21%211%210%21&gatewayAdapt=glo2deu
Waveshare RP2040-Zero Mini Microcontroller		AliExpress (3.05 EUR)	https://de.aliexpress.com/item/1005006865919374.html?spm=a2g0o.cart.0.0.62ef38daSOhitC&mp=1&pdp_npi=6%40dis%21EUR%21EUR+6.36%21EUR+3.05%21%21EUR+3.05%21%21%21%4021038a9c17972636222156646e0edc%2112000038558442991%21ct%21DE%218712769993%21%211%210%21&gatewayAdapt=glo2deu
B10K Potentiometer		AliExpress (2.59 EUR)	https://de.aliexpress.com/item/1005001482051069.html?spm=a2g0o.cart.0.0.62ef38daSOhitC&mp=1&pdp_npi=6%40dis%21EUR%21EUR+2.59%21EUR+2.59%21%21EUR+2.59%21%21%21%4021038a9c17972636222156646e0edc%2112000016289594441%21ct%21DE%218712769993%21%211%210%21&gatewayAdapt=glo2deu
Type C Female Socket 2 Pin Solder Wire		AliExpress (2.25 EUR)	https://de.aliexpress.com/item/1005013753471978.html?spm=a2g0o.cart.0.0.62ef38daSOhitC&mp=1&pdp_npi=6%40dis%21EUR%21EUR+2.25%21EUR+2.25%21%21EUR+2.25%21%21%21%4021038a9c17972636222156646e0edc%2112000062150918419%21ct%21DE%218712769993%21%211%210%21&gatewayAdapt=glo2deu
XL3608 Step-Up Power Module		AliExpress (1.89 EUR)	https://de.aliexpress.com/item/1005012870298804.html?spm=a2g0o.cart.0.0.62ef38daSOhitC&mp=1&pdp_npi=6%40dis%21EUR%21EUR+1.89%21EUR+1.89%21%21EUR+1.89%21%21%21%4021038a9c17972636222156646e0edc%2112000059597380892%21ct%21DE%218712769993%21%211%210%21&gatewayAdapt=glo2deu
Screws		AliExpress (2.95 EUR)	https://de.aliexpress.com/item/1005008709978631.html?spm=a2g0o.cart.0.0.62ef38daSOhitC&mp=1&pdp_npi=6%40dis%21EUR%21EUR+2.95%21EUR+2.95%21%21EUR+2.95%21%21%21%4021038a9c17972636222156646e0edc%2112000046342342922%21ct%21DE%218712769993%21%211%210%21&gatewayAdapt=glo2deu
<img width="4538" height="171" alt="grafik" src="https://github.com/user-attachments/assets/95252cdd-24fe-405b-a97b-53669d2db395" />
