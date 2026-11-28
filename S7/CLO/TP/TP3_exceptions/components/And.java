 public class And extends TwoInputGate {
  public boolean eval() throws NotConnectedException {
      return in1.getState() && in2.getState();
  } 
 }
