public class CircuitTest {
    public static void printIds(Component[] components){
        for(int i=0; i<components.length; i++){
            System.out.println(components[i].getId());
        }
    }

    public static void printDescriptions(Component[] components) {
        for (int i = 0; i < components.length; i++) {
            System.out.println(components[i].description());
        }
    }
    public static void traceStates(Component[] components) {
    for (int i = 0; i < components.length; i++) {
        System.out.println(components[i].traceState());
    }
}
    public static void main(String[] args){
        // build
        Switch s1 = new Switch();
        Switch s2 = new Switch();
        Switch s_safe = new Switch();
        Or or = new Or();
        Not not = new Not();
        And and = new And();
        Valve valve = new Valve();

        Component[] components = {s1, s2, s_safe, or, not, and, valve};
        // wire
        //or.setIn1(s1);
        or.setIn1(new Probe(or, "in1"));
        or.setIn2(s2);
        not.setIn(s_safe);
        and.setIn1(or);
        //and.setIn2(not);
        valve.setIn(and);
        // display
        traceStates(components);
        System.out.println("Goodbye!");
    }
}
