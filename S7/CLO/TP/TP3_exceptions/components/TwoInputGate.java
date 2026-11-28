public abstract class TwoInputGate extends Gate{
  protected Component in1;
  protected Component in2; 

  public void setIn1(Component c){
    in1 = c; 
  }
  public void setIn2(Component c){
    in2 = c; 
  }
  public String description() {
        String Desc1 = (in1 != null) ? in1.getId() : "not connected";
        String Desc2= (in2 != null) ? in2.getId() : "not connected";
        return getId() + " in1: " + Desc1 + " in2: " + Desc2;
    }
  public boolean getState() throws NotConnectedException{
  	if (in1 == null || in2 == null) {
    	throw new NotConnectedException();
   	}
	  else
		  return eval();
  };
  protected abstract boolean eval() throws NotConnectedException;
}
