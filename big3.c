Authenticating with public key "Imported-Openssh-Key"
    +----------------------------------------------------------------------+
    ¦                 • MobaXterm Personal Edition v26.3 •                 ¦
    ¦               (SSH client, X server and network tools)               ¦
    ¦                                                                      ¦
    ¦ ? SSH session to ubuntu@3.26.91.228                                  ¦
    ¦   • Direct SSH      :  ?                                             ¦
    ¦   • SSH compression :  ?                                             ¦
    ¦   • SSH-browser     :  ?                                             ¦
    ¦   • X11-forwarding  :  ?  (remote display is forwarded through SSH)  ¦
    ¦                                                                      ¦
    ¦ ? For more info, ctrl+click on help or visit our website.            ¦
    +----------------------------------------------------------------------+

Welcome to Ubuntu 26.04 LTS (GNU/Linux 7.0.0-1004-aws x86_64)

 * Documentation:  https://docs.ubuntu.com
 * Management:     https://landscape.canonical.com
 * Support:        https://ubuntu.com/pro

 System information as of Tue Jun 16 08:49:36 UTC 2026

  System load:  0.16               Temperature:           -273.1 C
  Usage of /:   21.0% of 18.25GB   Processes:             128
  Memory usage: 72%                Users logged in:       0
  Swap usage:   0%                 IPv4 address for ens5: 172.31.30.63

 * Ubuntu Pro delivers the most comprehensive open source security and
   compliance features.

   https://ubuntu.com/aws/pro

Expanded Security Maintenance for Applications is not enabled.

2 updates can be applied immediately.
To see these additional updates run: apt list --upgradable

Enable ESM Apps to receive additional future security updates.
See https://ubuntu.com/esm or run: sudo pro status


*** System restart required ***
Last login: Tue Jun 16 08:46:04 2026 from 103.215.237.158
ubuntu@ip-172-31-30-63:~$ ls
big2.sh  build_tools  jenkins_2.516.1_all.deb
ubuntu@ip-172-31-30-63:~$ cd build_tools
ubuntu@ip-172-31-30-63:~/build_tools$ ls
big3.c  fact.c  main.c  makefile
ubuntu@ip-172-31-30-63:~/build_tools$ cat main.c
int main() {
    biggest3();
    factorial();
    // return 0;
}
ubuntu@ip-172-31-30-63:~/build_tools$ cat big3.c
#include <stdio.h>

int main() {
    double a, b, c;

    // Ask the user to enter three numbers
    printf("Enter three numbers (a, b, c): ");
    scanf("%lf %lf %lf", &a, &b, &c);

    // Check if 'a' is the biggest
    if (a >= b && a >= c) {
        printf("%.2lf is the biggest number.\n", a);
    }
    // Check if 'b' is the biggest
    else if (b >= a && b >= c) {
        printf("%.2lf is the biggest number.\n", b);
    }
    // If both are false, 'c' must be the biggest
    else {
        printf("%.2lf is the biggest number.\n", c);
    }

    // return 0;
}
ubuntu@ip-172-31-30-63:~/build_tools$
