
/* ==== FUN_004467e0 @ 004467e0 ==== 
 * signature: undefined __stdcall FUN_004467e0(undefined4 * param_1)
 * body: 004467e0-0044692c
 */

void FUN_004467e0(undefined4 *param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined *local_14;
  undefined *local_10;
  undefined4 local_c;
  short local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  iVar1 = DAT_005125d4;
  if (param_1 != (undefined4 *)0x0) {
    local_8 = (short)*param_1;
    local_6 = (undefined2)param_1[1];
    local_4 = (undefined2)param_1[2];
    local_2 = (undefined2)param_1[3];
  }
  if (DAT_00512558 != 0) {
    FUN_004cb6d0();
  }
  FUN_00411470(0x10,0x512570,DAT_005125d4);
  FUN_00402f70();
  if (*(char *)(iVar1 + 0x16fb) == '\0') {
    if ((*(byte *)(iVar1 + 0x16f8) & 2) == 0) {
      puVar4 = (undefined4 *)(iVar1 + 0x648);
      puVar5 = (undefined4 *)(iVar1 + 0xc78);
      for (iVar3 = 0x18c; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    *(byte *)(iVar1 + 0x16f8) = *(byte *)(iVar1 + 0x16f8) & 0xfc;
    puVar4 = (undefined4 *)(iVar1 + 0x18);
    puVar5 = (undefined4 *)(iVar1 + 0x648);
    for (iVar3 = 300; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  FUN_00446780();
  if (param_1 != (undefined4 *)0x0) {
    FUN_00401700(&local_10);
    FUN_00401750(DAT_00512ac6);
    FUN_00450900((undefined4 *)&local_8);
    FUN_004572e0(&local_8);
    FUN_00401750(local_10);
  }
  bVar2 = FUN_00442130((int)DAT_00512ac6);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    FUN_00401700(&local_14);
    FUN_00401750(DAT_00512ac6);
    local_10 = *(undefined **)(**(int **)(DAT_00512ac6 + 0x7a) + 2);
    local_c = *(undefined4 *)(**(int **)(DAT_00512ac6 + 0x7a) + 6);
    FUN_00404f10((short *)&local_10);
    FUN_00404f10((short *)&local_c);
    FUN_00450900(&local_10);
    FUN_004572e0((short *)&local_10);
    FUN_00401750(local_14);
  }
  return;
}


