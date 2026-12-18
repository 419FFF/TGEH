/* _func_00110370: the closest attempt so far, 72.4% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_00110370.cpp */

void func_00110370(unsigned int *src)
{
 extern unsigned int D_00326114; extern char D_00325310;
 unsigned int i=0;
 if(D_00326114) { char *p=&D_00325310; do {if(*p==0){if(i<D_00326114)goto found;break;} i++;p+=0x1c;} while(i<D_00326114);}
 i=D_00326114;D_00326114++;
 found: {unsigned int *d=(unsigned int *)(&D_00325310+i*0x1c); int n=7; do{*d++=*src++;}while(--n);} ((char *)&D_00325310)[i*0x1c]=1;
}
