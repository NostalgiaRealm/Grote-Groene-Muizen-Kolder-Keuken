
/* ==== FUN_0041fb70 @ 0041fb70 ==== 
 * signature: undefined __fastcall FUN_0041fb70(LPCVOID param_1)
 * body: 0041fb70-0041fb9b
 */

void __fastcall FUN_0041fb70(LPCVOID param_1)

{
  uint uVar1;
  
  if (DAT_0051beb8 != (code *)0x0) {
    uVar1 = FUN_0041f3b0(param_1);
    (*DAT_0051beb8)(-uVar1);
  }
  VirtualFree(param_1,0,0x8000);
  return;
}


