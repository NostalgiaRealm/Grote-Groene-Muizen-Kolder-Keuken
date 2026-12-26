
/* ==== FUN_004baaa0 @ 004baaa0 ==== 
 * signature: int __stdcall FUN_004baaa0(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, undefined4 * param_6, int * param_7)
 * body: 004baaa0-004bab89
 */

int FUN_004baaa0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,undefined4 *param_6,int *param_7)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int *unaff_EBP;
  int *unaff_ESI;
  short sVar4;
  undefined1 auStack_10 [4];
  int local_c;
  undefined4 *puStack_8;
  
  local_c = 0;
  *param_5 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  sVar4 = 0x51;
  iVar3 = (**(code **)*param_2)(param_2,&DAT_00517318,&local_c);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*unaff_ESI + 0xc))(unaff_ESI,auStack_10);
    if (iVar3 == 0) {
      iVar3 = FUN_004b4220((short *)&stack0xffffffe8,(int *)&stack0xffffffe4,
                           (undefined2 *)&stack0xffffffde);
    }
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
    iVar1 = local_c;
    if (iVar3 == 0) {
      sVar2 = FUN_00496c40((int)unaff_EBP,local_c,param_6,param_7);
      if (sVar2 != 0) {
        return -0x7ffbf3e4;
      }
      FUN_004132f0(puStack_8,unaff_EBP,(int)sVar4);
      iVar3 = FUN_004ba3b0(puStack_8,iVar1,0,param_5);
      return iVar3;
    }
  }
  return iVar3;
}


