public class Switch extends Component {
  protected boolean state;

  public void on()  { state = true; }
  public void off() { state = false; }

  public boolean getState() throws NotConnectedException {
    return state;
  }
}
