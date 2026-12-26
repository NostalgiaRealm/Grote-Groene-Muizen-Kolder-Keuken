
/* ==== FUN_00401840 @ 00401840 ==== 
 * signature: HGDIOBJ __stdcall FUN_00401840(int * param_1)
 * body: 00401840-004018c1
 */

HGDIOBJ FUN_00401840(int *param_1)

{
  HGDIOBJ ho;
  
  if (param_1 != (int *)0x0) {
    ho = *(HGDIOBJ *)(*param_1 + 10);
    if (((ho != (HGDIOBJ)0x0) && (DAT_0051942c != ho)) && (ho != DAT_00519430)) {
      DeleteObject(ho);
    }
    *(HGDIOBJ *)(*param_1 + 10) = DAT_0051942c;
    if (*(short *)*param_1 != 0xc) {
      *(short *)*param_1 = 0xc;
      if (*(uint **)(*param_1 + 0xe) != (uint *)0x0) {
        FUN_0040b0f0(*(uint **)(*param_1 + 0xe));
        *(undefined4 *)(*param_1 + 0xe) = 0;
      }
      if (*(HGDIOBJ *)(*param_1 + 0x12) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(*param_1 + 0x12));
        *(undefined4 *)(*param_1 + 0x12) = 0;
      }
      FUN_0041ee20(param_1,0xe);
    }
  }
  return DAT_0051942c;
}


