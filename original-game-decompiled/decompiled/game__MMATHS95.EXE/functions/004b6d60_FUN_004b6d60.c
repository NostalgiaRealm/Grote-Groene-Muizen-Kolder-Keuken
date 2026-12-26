
/* ==== FUN_004b6d60 @ 004b6d60 ==== 
 * signature: int __stdcall FUN_004b6d60(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 004b6d60-004b6e41
 */

int FUN_004b6d60(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 local_18;
  int local_10 [2];
  undefined4 local_8;
  int local_4;
  
  FUN_004a1880(param_1);
  uVar1 = FUN_004a23d0(param_1);
  if ((char)uVar1 == '\0') {
    iVar5 = -0x7ffbfffe;
  }
  else {
    piVar2 = (int *)FUN_004ba4d0();
    iVar5 = FUN_004b98a0(piVar2,param_2,param_1);
    if (iVar5 == 0) goto LAB_004b6e2a;
    iVar5 = FUN_004b9800(piVar2,param_2);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar4 = 0xf;
    local_10[0] = param_2;
    local_8 = param_3;
    iVar5 = FUN_004b96b0(piVar2,param_2);
    if (iVar5 != 0) {
      uVar4 = 0xe;
    }
    FUN_004a30e0(uVar4,param_1,0xe,local_10,(uint *)0x0,0);
    if (local_4 == 0) {
      iVar5 = -0x7ffbfffe;
      FUN_004a1880(param_1);
    }
    else {
      iVar3 = FUN_004010c0(param_1);
      iVar5 = 0;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x24) = local_18;
      }
    }
  }
  if (iVar5 != 0) {
    return iVar5;
  }
LAB_004b6e2a:
  FUN_004421c0(param_1,5);
  return 0;
}


