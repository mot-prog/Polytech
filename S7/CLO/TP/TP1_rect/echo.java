//Function which returns what the users enters in the standar input.
import java.util.Scanner;

public class echo {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        while (scanner.hasNextLine()){ //permet de fair l'echo sur plusieurs lignes
          String input = scanner.nextLine();
          System.out.println(input);
       }

        scanner.close();
    }
}
