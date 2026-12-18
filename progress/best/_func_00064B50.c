/* _func_00064B50: the closest attempt so far, 97.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00064090.cpp */

void func_00064B50(int a, char b, char c)
{
 extern int D_002F769C; extern int D_002F76A0;
 switch (D_002F769C) {
 case 4:
  if (b || c) D_002F76A0 = (D_002F76A0 == 3) * 4 + 3;
  break;
 case 1:
  if (b || c) D_002F76A0 = (D_002F76A0 == 1) + 1;
  break;
 case 2:
  if (b) {
   switch (D_002F76A0) { case 1: D_002F76A0 = 7; break; case 2: D_002F76A0 = 1; break; case 7: D_002F76A0 = 2; break; }
  } else if (c) {
   switch (D_002F76A0) { case 1: D_002F76A0 = 2; break; case 2: D_002F76A0 = 7; break; case 7: D_002F76A0 = 1; break; }
  }
  break;
 case 9:
  if (b) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 5: D_002F76A0 = 3; break; case 7: D_002F76A0 = 5; break; }
  } else if (c) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 5; break; case 5: D_002F76A0 = 7; break; case 7: D_002F76A0 = 3; break; }
  }
  break;
 case 5:
  if (b || c) D_002F76A0 = ((D_002F76A0 != 4) - 1 & 3) + 4;
  break;
 case 6:
  if (b) {
   switch (D_002F76A0) { case 4: D_002F76A0 = 8; break; case 7: D_002F76A0 = 4; break; case 8: D_002F76A0 = 7; break; }
  } else if (c) {
   switch (D_002F76A0) { case 4: D_002F76A0 = 7; break; case 7: D_002F76A0 = 8; break; case 8: D_002F76A0 = 4; break; }
  }
  break;
 case 7:
  if (b) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 4; break; case 4: D_002F76A0 = 5; break; case 5: D_002F76A0 = 7; break; case 7: D_002F76A0 = 3; break; }
  } else if (c) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 4: D_002F76A0 = 3; break; case 5: D_002F76A0 = 4; break; case 7: D_002F76A0 = 5; break; }
  }
  break;
 case 8:
  if (b) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 4: D_002F76A0 = 5; break; case 5: D_002F76A0 = 3; break; case 7: D_002F76A0 = 4; break; }
  } else if (c) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 5; break; case 4: D_002F76A0 = 7; break; case 5: D_002F76A0 = 4; break; case 7: D_002F76A0 = 3; break; }
  }
  break;
 }
}
