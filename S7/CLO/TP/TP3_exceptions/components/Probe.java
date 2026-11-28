import java.util.Scanner;

public class Probe extends Component {
  private final Component target;
  private final String inputName;
  private static final Scanner sc = new Scanner(System.in);

  public Probe(Component target, String inputName) {
        this.target = target;
        this.inputName = inputName;
  }
  public boolean getState(){
    System.out.print(inputName + " of " + target.getId() + ", true or false? : ");
    return sc.nextBoolean();
  }
}
