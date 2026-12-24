// Problem: 118B - Present from Lena
// Platform: codeforces
// Contest: 1000
// Rating/Difficulty: 1000
// Language: Java
// Verdict: Accepted
// URL: https://codeforces.com/problemset/submission/118/403534066
// Solved on: 2026-12-24T17:24:11.688Z

import java.util.Scanner;

public class BPresentFromLena {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        for (int i = 0; i <= n; i++) {
            for (int j = n - i; j > 0; j--) {
                System.out.print("  ");
            }
            for (int j = 0; j <= i; j++) {
                System.out.print(j);
                if (j < i)
                    System.out.print(" ");
            }
            if (i >= 1)
                for (int j = 0; j < i; j++) {
                    if (j == 0)
                        System.out.print(" ");
                    System.out.print(i - j - 1);
                    if (j < i - 1)
                        System.out.print(" ");
                }
            System.out.println();
        }
        for (int i = n - 1; i >= 0; i--) {
            for (int j = n - i; j > 0; j--) {
                System.out.print("  ");
            }
            for (int j = 0; j <= i; j++) {
                System.out.print(j);
                if (j < i)
                    System.out.print(" ");
            }
            if (i >= 1)
                for (int j = 0; j < i; j++) {
                    if (j == 0)
                        System.out.print(" ");
                    System.out.print(i - j - 1);
                    if (j < i - 1)
                        System.out.print(" ");
                }
            System.out.println();
        }
        sc.close();
    }
}