public class LazyProbe extends Probe {
  private boolean cachedValue;
  private boolean isCached;

  public LazyProbe(Component target, String inputName){
    super(target, inputName);
    this.isCached = false;
  }
  public boolean getState(){
  if (!isCached){
   cachedValue =  super.getState();
   isCached = true;
  }
  return cachedValue;
  }
  
  public void reset(){
    isCached = false;
  }
}
