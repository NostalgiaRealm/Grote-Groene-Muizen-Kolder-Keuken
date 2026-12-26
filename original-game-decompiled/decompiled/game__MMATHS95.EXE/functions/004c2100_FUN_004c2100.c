
/* ==== FUN_004c2100 @ 004c2100 ==== 
 * signature: undefined __stdcall FUN_004c2100(undefined4 * param_1, short * param_2, undefined4 param_3, char param_4, char param_5)
 * body: 004c2100-004c22c6
 */

void FUN_004c2100(undefined4 *param_1,short *param_2,undefined4 param_3,char param_4,char param_5)

{
  short *psVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *local_14;
  undefined4 local_10 [3];
  undefined2 local_4;
  undefined1 local_2;
  undefined1 local_1;
  
  puVar5 = param_1;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (param_5 == '\0') {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    local_10[0] = param_3;
    local_1 = *(undefined1 *)((int)param_2 + 0x13);
    FUN_004c4730(*(undefined4 *)(param_2 + 1),*(undefined4 *)(param_2 + 3),(int)local_10);
  }
  *(undefined2 *)(param_1 + 9) = 0x4c1;
  *(undefined2 *)param_1 = 0x50;
  *(ushort *)((int)param_1 + 2) = (-(ushort)(param_4 == '\0') & 0xee85) + 0x163c;
  if (param_5 != '\0') {
    psVar1 = (short *)(param_1 + 1);
    uVar3 = *(undefined4 *)(DAT_00512ac6 + 0x14);
    *(undefined4 *)psVar1 = *(undefined4 *)(DAT_00512ac6 + 0x10);
    param_1[2] = uVar3;
    FUN_00401700(&local_14);
    FUN_00401750(DAT_00512ac6);
    FUN_00431db0(psVar1);
    FUN_00431db0((short *)(param_1 + 2));
    FUN_00401750(local_14);
    FUN_00433620(psVar1);
    FUN_00433620((short *)(param_1 + 2));
  }
  *(short *)(param_1 + 3) = param_2[2];
  *(short *)((int)param_1 + 0xe) = param_2[4];
  if (param_5 != '\0') {
    *(undefined2 *)((int)param_1 + 0x36) = *(undefined2 *)(DAT_005125d4 + 0x16f6);
    *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)(DAT_005125f0 + 0x3a4);
    *(undefined1 *)(param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 5) = 1;
    *(undefined2 *)((int)param_1 + 0x16) = 0;
    if (DAT_00512ab0 == '\0') {
      *(undefined2 *)(param_1 + 7) = 1;
    }
    else {
      *(undefined2 *)(param_1 + 7) = *(undefined2 *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
    }
    *(undefined2 *)((int)param_1 + 0x26) = local_4;
    puVar2 = param_1 + 10;
    *(undefined1 *)((int)param_1 + 0x1f) = local_2;
    FUN_004c8600(puVar2,9,*(char *)(DAT_005125f0 + 0x48));
    FUN_004c8600(puVar2,10,*(char *)(DAT_005125f0 + 0x49));
    FUN_004c8600(puVar2,6,*(char *)(DAT_005125f0 + 0x45));
    FUN_004c8600(puVar2,7,*(char *)(DAT_005125f0 + 0x47));
    FUN_004c8600(puVar2,8,*(char *)(DAT_005125f0 + 0x47));
    FUN_004c8600(puVar2,5,*(char *)(DAT_005125f0 + 0x46));
  }
  *(undefined2 *)(param_1 + 0xe) = 2;
  FUN_004c1f20((int)param_1,param_2);
  return;
}


