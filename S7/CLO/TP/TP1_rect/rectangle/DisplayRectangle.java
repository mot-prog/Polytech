import javax.swing.JFrame;

public class DisplayRectangle {
    public static void main(String[] args) {
        Rectangle rect = new Rectangle(50.0, 50.0, 400.0, 120.0);

        JFrame frame = new JFrame("Rectangle Viewer");
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE); // Permet d'arrêter le programme quand on clique sur la croix.
        frame.setSize(700, 500);

        RectanglePanel panel = new RectanglePanel(rect);
        frame.add(panel);

        frame.setVisible(true); 
    }
}
