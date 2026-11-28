import java.util.Scanner;

public class TestRectangle {
  static Rectangle createRectangle() {
    // read the four coordinates from the user, build and return a Rectangle
    Scanner sc = new Scanner(System.in);

    System.out.println("x1 : ");
    Double x1 = sc.nextDouble(); 
    System.out.println("y1 : ");
    Double y1 = sc.nextDouble(); 
    System.out.println("x2 : ");
    Double x2 = sc.nextDouble(); 
    System.out.println("y2 : ");
    Double y2 = sc.nextDouble(); 
    Rectangle rect = new Rectangle(x1, y1, x2, y2);
    return rect;
  }

  static Rectangle largest(Rectangle[] rectangles){
     Double max = 0.0;
    int n = 0;
    int nbr = rectangles.length;
    for(int i=1; i<=nbr; i++){
      Double area = rectangles[i-1].area();
      if(area>max){
        max = area;
        n = i-1;   
      }
    }
    return rectangles[n];
  }
  static void scan(){
    Scanner sc = new Scanner(System.in);
    System.out.println("How many rectangles ? : ");
    int nbr = sc.nextInt();
    Rectangle rect[] = new Rectangle[nbr];
    for (int i=1; i<=nbr; i++){
      System.out.println("Rectangle n°" + i + " : ");
      rect[i-1] = createRectangle();
    }
    for (int i=1; i<=nbr; i++){
      System.out.println(rect[i-1]);
    }
    System.out.println("The rectangle with the higest area is :"+ largest(rect));   
  }
  static void command_line(String[] args){
    if(args.length != 1) System.err.println("\u001B[31mOnly select the number of rectangles\u001B[0m");
    int nbr = Integer.parseInt(args[0]);
    Rectangle rect[] = new Rectangle[nbr];
    for (int i=1; i<=nbr; i++){
      System.out.println("Rectangle n°" + i + " : ");
      rect[i-1] = createRectangle();
    }
    for (int i=1; i<=nbr; i++){
      System.out.println(rect[i-1]);
    }
    System.out.println("The rectangle with the higest area is :"+ largest(rect));   
  }

  public static void main(String[] args) {
    //Rectangle rect = new Rectangle(10.0, 10.0, 40.0, 50.0);

    //System.out.println("Width :" + rect.width());
    //System.out.println("height :" + rect.height());
    //System.out.println("area :" + rect.area());
    //System.out.println("perimeter :" + rect.perimeter());
    
    //scan();
    command_line(args); 
  }
}

