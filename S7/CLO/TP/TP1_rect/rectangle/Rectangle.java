import java.awt.geom.Point2D;
import java.lang.Math;
import java.awt.Graphics;
import java.awt.Color;

public class Rectangle{
  //Variables
  private Point2D.Double origin;
  private Point2D.Double corner;
  //Rectangle class
  public Rectangle(double x1, double y1, double x2, double y2){
    origin = new Point2D.Double(x1, y1);
    corner = new Point2D.Double(x2, y2);
  }  
  public double width() {
    return Math.abs(corner.getX() - origin.getX());
  }
  public double height() {    
    return Math.abs(corner.getY() - origin.getY());
  }
  public double area() {
    return width()*height();
  }
  public double perimeter() {
    return 2*(width()+height());
  }
  public String toString(){//Automatically used by default by "println" while trying to display a Rectangle object.
    return "(" + origin + ", " + corner + ")";
  }
  public void display(Graphics g){
    g.setColor(Color.white);
    g.drawRect((int)origin.getX(), (int)origin.getY(), (int)width(), (int)height());
  }
}

