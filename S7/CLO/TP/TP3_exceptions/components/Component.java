public abstract class Component {
    public String getId() {
        return super.toString();
    }
    public String description() {
        return getId();
    }
    public abstract boolean getState() throws NotConnectedException;
    public String traceState() {
    try {
        return description() + " / Connexion : " + getState();
    } catch (NotConnectedException e) {
        return description() + " not connected";
    }
}
}
