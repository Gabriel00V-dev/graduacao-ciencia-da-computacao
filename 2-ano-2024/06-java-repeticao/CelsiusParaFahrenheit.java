import java.util.Scanner;

public class CelsiusParaFahrenheit {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        double temperaturaCelsius, temperaturaFahrenheit;

        System.out.println("Digite a temperatura em Celsius: ");
        temperaturaCelsius = sc.nextDouble();

        temperaturaFahrenheit = 180 * (temperaturaCelsius + 32) / 100;

        System.out.println("A temperatura em Fahrenheit é: " + temperaturaFahrenheit);
    }
}
