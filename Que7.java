package Que7;

import java.util.Scanner;

public class Que7 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        for (int i = 1; i <= 10; i++) {
            int table = n;
            table*=i;
            System.out.println(table);

        }
    }
}
