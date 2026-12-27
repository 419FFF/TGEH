/* 19 functions from 0x00104380 to 0x00105375, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

// Plays a speech clip: builds the language-specific sound path for `clip_name` (the
// language comes from D_00313B6C), stops the current speech when `interrupt` is set,
// and loads the clip's wave data into D_00324EB8 (0 if neither file exists).
void func_00104380(int interrupt, char *clip_name)
{
 extern int D_00324F70,D_00313B6C,D_00324EB8;
 extern char D_001DE74C,D_001DE754,D_001DE75C,D_00324F30,D_00324EC0;
 void func_00104190(void);
 void func_00104200(int);
 int func_0011B810(int),func_0011BF40(char *,int);
 char func_00131A10(char *);
 char prefix[4], path[256];
 char *language;
 if(D_00324F70)func_00104190();
 switch(D_00313B6C) {
 case 1: language=&D_001DE74C;break;
 case 2: language=&D_001DE754;break;
 default: language=&D_001DE75C;break;
 }
 strcpy(&D_00324F30,clip_name);
 func_0011B810(1);
 if(interrupt)func_00104200(interrupt);
 prefix[0]=language[0];prefix[1]=language[1];prefix[2]=language[2];prefix[3]=0;
 strcpy(&D_00324EC0,"speech/");
 strcat(&D_00324EC0,language);
 strcat(&D_00324EC0,prefix);
 strcat(&D_00324EC0,clip_name);
 strcat(&D_00324EC0,".wav");
 strcpy(path,"speech/");
 strcat(path,language);
 strcat(path,prefix);
 strcat(path,clip_name);
 strcat(path,".bwav");
 if(!func_00131A10(path) && !func_00131A10(&D_00324EC0))D_00324EB8=0;
 else D_00324EB8=func_0011BF40(&D_00324EC0,1);
 func_0011B810(0);
 D_00324F70=1;
}

void func_001045F0(void) {
    int func_00104200(...);
    func_00104200();
}

unsigned char func_00104600(void) {
    extern int D_00324F70;
    return D_00324F70 != 0;
}
