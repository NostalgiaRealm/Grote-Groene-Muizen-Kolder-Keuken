
/* ==== FUN_0043dea9 @ 0043dea9 ==== 
 * signature: undefined __fastcall FUN_0043dea9(undefined4 param_1, int param_2)
 * body: 0043dea9-0043deab
 */

void __fastcall FUN_0043dea9(undefined4 param_1,int param_2)

{
  code *pcVar1;
  char *unaff_EDI;
  
  *unaff_EDI = *unaff_EDI + (char)((uint)param_1 >> 8);
  *(int *)(param_2 + iRam000043de) = *(int *)(param_2 + iRam000043de) + iRam000043de;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


