using System;
using System.IO;

class Program
{
    static void Main()
    {
        using var sr = new StreamReader(Console.OpenStandardInput());
        using var sw = new StreamWriter(Console.OpenStandardOutput());

        string a = sr.ReadLine()!;
        string b = sr.ReadLine()!;

        string aa = Solve(a), bb = Solve(b);
        if (aa == "" || bb == "")
        {
            sw.WriteLine("no such exercise");
        }
        else
        {
            sw.WriteLine(aa + bb);
        }
    }

    static string Solve(string a)
    {
        bool flag = false;
        string x = "";
        for (int i = 0; i < a.Length; i++)
        {
            if (a[i] == 'a' || a[i] == 'e' || a[i] == 'i' || a[i] == 'o' || a[i] == 'u')
            {
                flag = true;
            }
            else
            {
                if (flag)
                {
                    return x;
                }
            }
            x += a[i];
        }
        return "";
    }
}
