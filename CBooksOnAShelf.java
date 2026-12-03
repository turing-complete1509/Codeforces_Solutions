/*
 * _________________________________________________________________________________________________________________________________
 * |                                                                                                                               |
 * |    ___   __   __ _   _   _____  _   _    ______ ______   ___   _____   ___   ______     _____  _____  _   _  _____  _   _     |
 * |   / _ \  \ \ / /| | | | /  ___|| | | |   | ___ \| ___ \ / _ \ |_   _| / _ \  | ___ \   /  ___||_   _|| \ | ||  __ \| | | |    |
 * |  / /_\ \  \ V / | | | | \ `--. | |_| |   | |_/ /| |_/ // /_\ \  | |  / /_\ \ | |_/ /   \ `--.   | |  | \| || |  \/| |_| |    |
 * |  |  _  |   | |  | | | |  `--. \|  _  |   |  __/ |    / |  _  |  | |  |  _  | |  __/     `--. \  | |  | . ` || | __ |  _  |    |
 * |  | | | |   | |  | |_| | /\__/ /| | | |   | |    | |\ \ | | | |  | |  | | | | | |        /\__/ / _| |_ | |\  || |_\ \| | | |    |
 * |  \_| |_/   \_/   \___/  \____/ \_| |_/   \_|    \_| \_\_| |_/  \_/  \_| |_/ \_|        \____/  \___/ \_| \_/\_____/|_| |_|    |
 * |                                                                                                                               |
 * |  "Talk is cheap. Show me the code." - Linus Torvalds                                                                           |
 * |_______________________________________________________________________________________________________________________________|
 */

import java.util.*;
import java.io.*;

public class CBooksOnAShelf {
    static FastScanner sc = new FastScanner();

    public static void main(String[] args) {
        int t = 1;
        t = sc.nextInt();
        while (t-- > 0) {
            solve();
        }
        sc.out.close();
    }

    static void solve() {
        int n;
        n = sc.nextInt();
        int[] arr = new int[n];
        for(int i=0; i<n; i++){
            arr[i] = sc.nextInt();
        }
        Arrays.sort(arr);
        int[] res = new int[n];
        int i = 0;
        int j = n-1;
        boolean flag = true;
        int leftMax = Integer.MIN_VALUE;
        int count = 0;
        int rightMax = Integer.MIN_VALUE;
        for(int k=0; k<n; k++){
            
            if(flag==true){
                res[i++] = arr[k];
                if(arr[k]>leftMax){
                    count++;
                }
                leftMax = Math.max(leftMax, arr[k]);
            }else{
                res[j--] = arr[k];
                if(arr[k]>rightMax){
                    count++;
                }
                rightMax = Math.max(rightMax, arr[k]);
            }
            flag = !flag;
        }
        
        System.out.println(count);
        for(int k=0; k<n; k++){
            System.out.print(res[k] + " ");
        }
        System.out.println();
    }

    static long gcd(long a, long b) { return b == 0 ? a : gcd(b, a % b); }
    static long lcm(long a, long b) { return (a / gcd(a, b)) * b; }
    static void debug(int[] arr) { for(int i=0; i<arr.length; i++) { sc.out.print(arr[i] + " "); } sc.out.println();}
    static void debug(long[] arr) { for(int i=0; i<arr.length; i++) { sc.out.print(arr[i] + " "); } sc.out.println();}
    static void debug(char[] arr) { for(int i=0; i<arr.length; i++) { sc.out.print(arr[i] + " "); } sc.out.println();}
    static void debug(String[] arr) { for(int i=0; i<arr.length; i++) { sc.out.print(arr[i] + " "); } sc.out.println();}
    static class FastScanner {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer("");
        public PrintWriter out = new PrintWriter(System.out);
        String next() { while (!st.hasMoreTokens()) try { st = new StringTokenizer(br.readLine()); } catch (IOException e) {} return st.nextToken(); }
        int nextInt() { return Integer.parseInt(next()); }
        long nextLong() { return Long.parseLong(next()); }
        double nextDouble() { return Double.parseDouble(next()); }
        int[] readArray(int n) { int[] a = new int[n]; for (int i=0; i<n; i++) a[i]=nextInt(); return a; }
    }
}