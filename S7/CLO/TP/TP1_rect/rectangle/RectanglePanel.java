import javax.swing.JPanel;
import java.awt.Graphics;
import java.awt.Color;

public class RectanglePanel extends JPanel {
    private Rectangle rectangle;

    public RectanglePanel(Rectangle rectangle) {
        this.rectangle = rectangle;
        this.setBackground(Color.black);
    }

    protected void paintComponent(Graphics g) {
        super.paintComponent(g);
        rectangle.display(g);
    }
}
