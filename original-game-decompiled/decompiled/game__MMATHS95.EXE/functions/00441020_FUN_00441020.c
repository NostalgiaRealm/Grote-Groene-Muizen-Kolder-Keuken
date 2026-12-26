
/* ==== FUN_00441020 @ 00441020 ==== 
 * signature: undefined __stdcall FUN_00441020(undefined4 * param_1)
 * body: 00441020-004410f2
 */

void FUN_00441020(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined2 *)(param_1 + 0x5bd) = 0;
  *param_1 = 0x14;
  param_1[1] = 0x14;
  puVar5 = param_1 + 0x4af;
  FUN_00410970(puVar5);
  *(undefined1 *)(param_1 + 0x4b0) = 0x1e;
  puVar3 = param_1 + 6;
  FUN_00410950(puVar5,*(undefined4 *)(DAT_005125f0 + 0x56));
  FUN_00410990(param_1 + 0x192);
  FUN_00410990(puVar3);
  uVar1 = FUN_004052e0((int)param_1);
  if ((char)uVar1 == '\0') {
    FUN_00404ba0(0,(int *)param_1[2],(int)puVar3,param_1 + 1,param_1[0x4b5],param_1[0x4b6]);
    puVar4 = param_1 + 0x192;
    for (iVar2 = 300; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if ('\0' < *(char *)((int)param_1 + 0x65d)) {
      *(short *)((int)param_1 + 0x16f6) = (short)*(char *)((int)param_1 + 0x65d);
    }
    if (*(char *)(param_1 + 0x199) != '\0') {
      puVar3 = param_1 + 0x198;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    *(undefined2 *)(param_1 + 0x5bd) = 1;
  }
  param_1[5] = param_1[1];
  *(undefined1 *)((int)param_1 + 0x1703) = 0;
  return;
}


