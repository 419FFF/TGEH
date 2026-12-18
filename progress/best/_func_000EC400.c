/* _func_000EC400: the closest attempt so far, 99.5% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000EC2C0.cpp */

void func_000EC400(int *out,char **in)
{
 int func_001053E0(...); extern int D_00324588;
 char *s=*in; char *last=s; int i;
 for(i=0;i<(int)strlen(s);i++) {
   char c=s[i];
   if(c==':'||c=='/'||c=='\\') last=s+i+1;
 }
 *out=func_001053E0(D_00324588,last);
}
