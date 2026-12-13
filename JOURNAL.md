Solder fume extractor



# Day 1 – 29.11.2026

Beforehand, I am sorry for my bad grammar, but I hope I can interest you in my journey.

1\. Project Overview \& Parts Research: Created an initial project sketch to map out the overall concept, sourced potential components, and gathered their dimensions.


![Solder fume extractor sketch](Bilder/Skizze.png)
![HEPA-Filter_arrangement](Bilder/HEPA-Filter_arrangement.png)

2\.    Fusion 360 Main Body: Started modeling the main housing in Fusion 360. Added a 5 mm wide by 10 mm long retention lip/outline to hold the filters in place and designed mounting screw holes for the fan.

![3D-modell](3D-modell/29.11.20.26-body.png)

3\.    Next Steps / Design Plan: Planning to make the bottom cover detachable so the filters can be slid in for replacement and the fan can be easily installed.

**Total time spent: 1 hour and 15 minutes**








# Day 2 - 3.12.2026

First, I fixed some lines in the 3D model. Then I designed the back of the body in a grid-shaped pattern so the fan has enough airflow and you can't reach in with your hand. 

Next I made the outer shell of the body thicker, from 4.5 mm to 11 mm, for more stability and so that I can attach heat inserts for connecting the detachable bottom.
After I had done that, I realized that the tolerance on the inner part of the shell was too big (1 mm), so I changed it to 0.2 mm. This had the consequence that all the inner parts were messed up.

![messed_up](Bilder/messed_up.png)

So I spend a lot of time fixing the inaccuracies and remodeling the middle part, where the HEPA-filters rest in a way so they are more air thigh.

Last I created some holes for the heat inserts.

Endresults:

![3D-modell](3D-modell/03.12.20.26-body.png.png)

**Total time spent: 1 hour and 45 minutes**



# Day 3 - 5.12.2026

In this session I started modelling the detachable bottom of the body.
It went really smooth. Besides that, I first didn't have any tolerance for the slide in parts. However, I recognized my mistakes and corrected them. (Tolerance is 0.2 mm.)

![Bottom](3D-modell/Bottom.png)

I also saw that I missed extruding a part of the body and fixed my mistake.
To the end, I started with the arm but had not done a lot.

**Total time spent: 1 hour**



# Day 4 - 8.12.2026

I continued with the arm by adding holes for screw inserts.
I thought it would be a great idea so I can also detech the arm if I don't want to use it.
Then I struggled a lot with trying to create a smooth transition from the rectangle box to a round arm.
The solution for me was to create four different sketches, two for the rectangle and two for the circle, which both cover the whole area. However, the second one is below so it can be able to cut out and create the smooth transition.

![arm](Bilder/arm.png)

After that, I started designing the connectors for the arm.

I made a sphere from which a cylinder is drawn down without filling so it can click on its own top. To make sure it does not crack, I implemented a cutout on the side so it can bend a bit.
At first it was the Shell for the sphere way too big, but after some tries and fine tuning, I found the matching size.
Right when I was about to test print, I realized there was no room for any airflow, and I forgot to add a place for cables. But that's a problem for the next time.

![conector](Bilder/conector.png)


**Total time spent: 1 hour and 38 minutes**


# Day 5 - 9.12.2026

At first I was working on the connector; I created a hole on top for the airflow and realized the turning radius was way too small (about 5-10 degrees).
I tried placing the sphere higher and making the distance between the start of the sphere and the connector bigger, which resulted in a turning radius of 30-35 degrees. However, I have concerns about the amount of filament I'd have to use and if I even need an arm.

![conector_2](Bilder/conector_2.png)

As an alternative, I had an idea in mind in which I connect the arm directly to the body and clip it onto the air pipe from the outside, but my design was so terrible I threw away the idea because I could not find a convenient way.

![shit](Bilder/shit.png)

At last I thought maybe a stand that I deploy on my table, so I made one, and I am pretty happy with it, but it does not have any holes for the pipe and no connection for the cable.

![stand](Bilder/stand.png)

In the end I am not fully convinced by any design and start to think an arm would not be necessary.

**Total time spent: 1 hour and 44 minutes**


# Day 6 - 12.12.2026

Today I overthrew the idea of the arm, because it is not that useful for me.

Therefore, I started with the elektronics. First, I made a plan on which parts to use. After some research, I came to the conclusion that I would use a Waveshare RP2040 as microcontroller because it is cheap and a B10K potentiometer. 
To power the whole thing, I use a normal 5V charger I have at home with a Type C Female Socket 2 Pin Solder Wire.
For the fan (ARCTIC P12 Pro PST) I need 12V, for which I use an XL3608 step-up module.
Then I had to find some place to put everything in. In the beginning I had the idea to place it on top. However, it would be inconvenient to print.

![elektronic](Bilder/elektronic.png)

Second, I just put it in on the side, made a hole on the front for the potentiometer, and one in the back for the USB and also for the cable from the fan.

![elektronic_2](Bilder/elektronic_2.png)

At last i made an overview for the wiring and called it a day.

![wiring](Bilder/wiring.png)

**Total time spent: 1 hour and 50 minutes**

# Day 7 - 13.12.2026

To finish the project, I wrote a small code to read the potentiometer and give out a matching PWM for the fan. To reduce jitter, I take an average of 10 values.

![code](Bilder/code.png)

**Total time spent: 23 minutes**













































