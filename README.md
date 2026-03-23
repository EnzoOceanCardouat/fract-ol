*This project was created as part of the 42 curriculum by ecardoua.*

#Fract-ol

##Description

Fract-ol is a 2D graphical exploration project. The goal is to create a small fractal viewer using the MiniLibX library. This project introduces the concept of complex numbers, mathematical loops, and interactive graphical interfaces.

Fractals: Must support the Mandelbrot set and Julia sets.

Interactivity: Smooth zooming with the mouse wheel.

The Math Behind It
The program renders fractals by iterating a function on points in the complex plane. For the Mandelbrot set, we use:

Zn+1 = Z²n + c
​
Where:

z starts at 0.

c is the coordinates of the current pixel.

The pixel color is determined by how quickly the magnitude of z escapes a bound.


##Instructions

1. Compilation

To compile the project run:

`Bash
make`
This will generate the fractol executable.


1. Usage

Launch the program with the name of the fractal you wish to view:

`Bash
./fractol mandelbrot
./fractol julia [real_part] [imaginary_part]`
Example for Julia:

`Bash
./fractol julia -0.4 0.6`


3. Controls

Mouse Wheel: Zoom in and out at the cursor position.

ESC: Close the program.

##Resources

MiniLibX Documentation: [link](https://harm-smits.github.io/42docs/libs/minilibx)

fractal comprehention: [link](https://youtu.be/wUlVFYJIUNA?si=DVvGcLEdRIAv8YSk)

Complex Numbers: [link](https://youtu.be/ANLW1zYbLcs?si=cQCKVY3v0bGzKDEu)

###AI Attribution:

Claude: Understand more of the minilibx and the complexe numbers

Gemini: Used to structure and refine this README.
