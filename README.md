# Dancing Flowers: A Study in Light and Decay

*A mechanical response to the fading light. As the sun retreats, the skeletal remains of what once bloomed begin their slow, calculated dance.*

This project uses a photoresistor to track ambient light levels, translating the subtle shifts in illumination into the physical movement of a servo motor. It is a study in how we might animate the inanimate, giving a final, haunting motion to florals that have long since withered.

## The Components of the Dance

- **Photoresistor (LDR):** The eye that watches the light fade.
- **Servo Motor:** The muscle that provides the mechanical pulse.
- **Exponential Moving Average (EMA):** A filter that smooths the sensor's jitter, ensuring the movement is fluid rather than frantic.

## Visual Documentation

### The Withered Form
![Skeletal Bloom 1](IMG_0961.JPG)
*The first study of light upon the dried petals.*

![Skeletal Bloom 2](IMG_0962.JPG)
*A closer look at the textures of decay.*

### The Animation of Decay
[Watch the Motion](IMG_0958.MOV)
*A video capturing the servo's response to the shifting light.*

## How to Replicate the Pulse

1.  **Hardware Wiring:**
    - Connect a Photoresistor to Analog Pin `A0` with a pull-down resistor.
    - Connect a Servo Motor signal wire to Digital Pin `9`.
2.  **Configuration:**
    - The code uses an `alpha` constant of `0.3` for the EMA filter, providing a responsive yet smooth transition.
    - The mapping range is tuned between `100` and `700` to capture the most dramatic shifts in typical indoor lighting.
3.  **Deployment:**
    - This project is configured for PlatformIO. Run `pio run -t upload` to flash the firmware to your board.

---
*“In the garden of the forgotten, the machine remembers the wind.”*
