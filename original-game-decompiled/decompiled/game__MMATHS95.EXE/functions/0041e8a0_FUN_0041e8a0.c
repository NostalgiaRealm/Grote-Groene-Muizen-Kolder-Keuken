
/* ==== FUN_0041e8a0 @ 0041e8a0 ==== 
 * signature: undefined4 __stdcall FUN_0041e8a0(int * param_1, undefined4 * param_2, int param_3)
 * body: 0041e8a0-0041e8ed
 */

undefined4 FUN_0041e8a0(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_0041e710((uint *)*param_1,param_2,0x36);
  if (iVar1 != 0) {
    if (param_3 != 0) {
      FUN_004902c0();
      *(undefined4 *)(*param_1 + 0x34) = 0;
      if (*(HDC *)(*param_1 + 0x34) == (HDC)0x0) {
        return 0;
      }
      SetTextAlign(*(HDC *)(*param_1 + 0x34),0x18);
    }
    uVar2 = 1;
  }
  return uVar2;
}


