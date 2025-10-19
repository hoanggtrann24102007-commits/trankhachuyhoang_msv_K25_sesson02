#include <stdio.h>



        int main() {
        	
        	// kieu short: so nguyen co dau ( 2 byte )
             short a = -1;
			  
             // Kieu int: so nguyen co dau (4 byte)
             int b = -2;
              
            // Kieu long: so nguyen co dau (4 - 8 byte)
            long c = -45;
            
            // Kieu long long: so nguyen co dau (8 byte)
            long long d = -436;
            
            // Kieu unsigned short: so nguyen khong dau
        	unsigned short e = 45554;
        	
        	// Kieu unsigned int: so nguyen khong dau
        	unsigned int f= 123;
        	
        	// Kieu unsigned long: so nguyen khong dau
        	unsigned long g = 455675;
        	
        	// Kieu unsigned long long: so nguyen khong dau
        	unsigned long long h = 123456;
        	
        	 // Kieu char: ki tu don, luu bang ma ASCII
        	 char m = 'H';
        	
        	
        	
        	printf("short: %hd\n", a);
            printf("int: %d\n", b);
            printf("long: %ld\n", c);
            printf("long long: %lld\n", d);
            printf("unsigned short: %hu\n", e);
            printf("unsigned int: %u\n", f);
            printf("unsigned long: %lu\n", g);
            printf("unsigned long long: %llu\n", h);
            printf("char: %c\n", m);
        	
        	
        	
        	
        	
        	return 0;
		}
