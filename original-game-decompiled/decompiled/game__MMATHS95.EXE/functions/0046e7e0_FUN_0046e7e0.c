
/* ==== FUN_0046e7e0 @ 0046e7e0 ==== 
 * signature: undefined __stdcall FUN_0046e7e0(short * param_1, uint param_2, uint param_3)
 * body: 0046e7e0-0046e90d
 */

void FUN_0046e7e0(short *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *local_4;
  
  sVar3 = FUN_0046e790(*(undefined4 *)param_1);
  if (sVar3 < 1) {
    return;
  }
  iVar4 = FUN_004010c0(*(undefined4 *)param_1);
  piVar1 = *(int **)(iVar4 + 0x10);
  if (((*(short *)(DAT_005125d4 + 0x16e8) != *param_1) ||
      (*(short *)(DAT_005125d4 + 0x16ea) != param_1[1])) ||
     (bVar2 = false, *(char *)(DAT_005125d4 + 0x16ec) == '\0')) {
    bVar2 = true;
  }
  if (!bVar2) goto LAB_0046e8d2;
  FUN_00438540(*(undefined4 *)param_1);
  if (*(char *)(iVar4 + 0xe) == '\x03') {
    uVar5 = 7;
LAB_0046e885:
    FUN_004cfd00(*(undefined4 *)param_1,uVar5,(undefined4 *)(DAT_005125d4 + sVar3 * 8 + 0xac8));
  }
  else if (*(char *)(iVar4 + 0xe) == '\a') {
    uVar5 = 8;
    goto LAB_0046e885;
  }
  FUN_00401700(&local_4);
  FUN_00401750(DAT_00512ac6);
  if (DAT_00512580 != '\0') {
    FUN_004021b0((uint *)(iVar4 + 0x1e));
  }
  FUN_004abc10(piVar1);
  if (DAT_00512580 != '\0') {
    FUN_00408070();
  }
  FUN_00401750(local_4);
LAB_0046e8d2:
  FUN_0041aac0(param_2,param_3,piVar1);
  if (bVar2) {
    *(undefined2 *)(*piVar1 + 0x24) = 0;
    *(undefined2 *)(*piVar1 + 0x38) = 0;
    FUN_004abc60(piVar1);
    FUN_0041aac0(0,0,piVar1);
  }
  return;
}


