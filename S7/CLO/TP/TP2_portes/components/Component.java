public abstract class Component {
    public String getId() {
        return super.toString();
    }
    public String description() {
        return getId();
    }
}
