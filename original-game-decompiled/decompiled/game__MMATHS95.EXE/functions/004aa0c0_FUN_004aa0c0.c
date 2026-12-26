
/* ==== FUN_004aa0c0 @ 004aa0c0 ==== 
 * signature: short __stdcall FUN_004aa0c0(short * param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 004aa0c0-004aa15c
 */

short FUN_004aa0c0(short *param_1,int *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = param_4 + 1U & 0xfffffffe;
  if (param_2 == (int *)0x0) {
    uVar5 = FUN_0042c010((uint)param_1,uVar5);
    sVar1 = (short)uVar5;
  }
  else {
    *param_2 = 0;
    iVar3 = FUN_00412cc0(param_4 + 8);
    *param_2 = iVar3;
    uVar4 = FUN_00414730();
    sVar1 = (short)uVar4;
    if (sVar1 == 0 && (undefined4 *)*param_2 != (undefined4 *)0x0) {
      **(undefined4 **)*param_2 = param_3;
      *(int *)(*(int *)*param_2 + 4) = param_4;
      sVar2 = FUN_00413090(param_1,(char *)(*(int *)*param_2 + 8),uVar5);
      sVar1 = 0;
      if (sVar2 != 0) {
        FUN_00414330((uint *)*param_2);
        *param_2 = 0;
        return sVar2;
      }
    }
  }
  return sVar1;
}


