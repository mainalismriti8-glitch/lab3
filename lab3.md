**Lab 3: Bresenham's Line Drawing Algorithm**



**Aim:**



To implement Bresenham's Line Drawing Algorithm for drawing a line segment between two given endpoints.



**Objective:**



To understand and implement the Bresenham's Line Drawing Algorithm using C programming and computer graphics.



**Theory:**



Bresenham's Line Drawing Algorithm is a line drawing algorithm used in computer graphics to draw a straight line between two given points.



It uses an integer decision parameter to determine which pixel should be selected at each step. It chooses the pixel that is closest to the actual line.



The algorithm calculates the differences in x and y coordinates (dx and dy) and determines the next pixel using the decision parameter:



p = 2dy - dx



If p is less than zero, the next pixel is selected by increasing only the x-coordinate. Otherwise, both x and y coordinates are increased.



This algorithm is efficient because it uses integer calculations instead of floating-point calculations.



**Algorithm:**



Input the two endpoints of the line.



Calculate dx and dy.



Calculate the initial decision parameter p = 2dy - dx.



Plot the starting pixel.



Check the decision parameter.



Update the coordinates and decision parameter.



Repeat until the ending point is reached.



**Output:**



A straight line is displayed between the given two endpoints.



**Conclusion:**



Thus, Bresenham's Line Drawing Algorithm was successfully implemented using C programming to draw a line segment between two given points.

