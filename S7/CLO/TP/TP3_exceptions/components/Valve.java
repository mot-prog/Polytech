public class Valve extends Component {
    protected Component in;

    public void setIn(Component c) {
        in = c;
    }
    public String description() {
        String Desc = (in != null) ? in.getId() : "not connected";
        return getId() + " in: " + Desc;
    }
    public boolean getState() throws NotConnectedException {
        if (in == null) {
            throw new NotConnectedException();
        }
        return in.getState();
    }
}
