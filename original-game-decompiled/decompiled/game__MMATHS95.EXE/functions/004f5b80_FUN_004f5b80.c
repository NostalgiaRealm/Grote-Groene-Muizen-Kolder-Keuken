
/* ==== FUN_004f5b80 @ 004f5b80 ==== 
 * signature: int __stdcall FUN_004f5b80(int * param_1, undefined4 param_2, int * param_3, undefined4 param_4)
 * body: 004f5b80-004f5ce0
 */

int FUN_004f5b80(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int **ppiVar6;
  undefined4 *puVar7;
  char *unaff_retaddr;
  int *local_30 [4];
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_5;
  
  if (param_1 == (int *)0x0) {
    param_1 = FUN_004f5b30(0,0);
    if (param_1 == (int *)0x0) {
      return -0x7ffbfffe;
    }
  }
  iVar1 = FUN_004f5590(param_3,(int *)&DAT_00516f58);
  if (iVar1 != 0) {
    return -0x7ffbfffb;
  }
  ppiVar6 = local_30;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppiVar6 = (int *)0x0;
    ppiVar6 = ppiVar6 + 1;
  }
  local_30[1] = (int *)0x0;
  local_30[3] = param_3;
  local_30[2] = (int *)0x0;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = param_4;
  local_5 = 0;
  local_30[0] = param_1;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,0x30);
  if (puVar2 == (undefined4 *)0x0) {
    return -0x7ffbfffe;
  }
  puVar5 = (undefined4 *)&stack0xffffffc8;
  puVar7 = puVar2;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  piVar3 = FUN_004f71d0(puVar2);
  puVar2[1] = piVar3;
  if (piVar3 == (int *)0x0) {
    return -0x7ffbfffe;
  }
  if (unaff_retaddr == (char *)0x0) {
    puVar2[5] = 0;
  }
  else {
    pcVar4 = FUN_004f6700((int *)*puVar2,unaff_retaddr);
    puVar2[5] = pcVar4;
    if (pcVar4 == (char *)0x0) {
      return -0x7ffbfffe;
    }
  }
  iVar1 = FUN_004f9d00();
  if (iVar1 == 0) {
    piVar3 = FUN_004f9b60((int *)*puVar2);
    puVar2[2] = piVar3;
    if (piVar3 == (int *)0x0) {
      return -0x7ffbfffe;
    }
    *(undefined1 *)((int)puVar2 + 0x29) = 0;
    *(undefined1 *)((int)puVar2 + 0x2a) = 0;
    iVar1 = FUN_004f66b0((int)puVar2);
    if (iVar1 == 0) {
      *param_3 = (int)puVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}


