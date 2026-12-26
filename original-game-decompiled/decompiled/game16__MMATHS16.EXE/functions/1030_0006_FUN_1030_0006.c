
/* ==== FUN_1030_0006 @ 1030:0006 ==== 
 * signature: undefined __stdcall16far FUN_1030_0006(void)
 * body: 1030:0006-1030:0054;1030:0056-1030:00ec;1030:00ee-1030:0126;1030:0128-1030:0130;1030:0132-1030:0138
 */

uint __stdcall16far FUN_1030_0006(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int iStack_8;
  ulong local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  iVar1 = *(int *)(puVar5 + 3);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      local_6 = FUN_1030_1012(*param_1);
      *(undefined2 *)(puVar5 + 3) = 2;
      lVar4 = puVar5[1] - local_6;
      iStack_8 = (int)((ulong)lVar4 >> 0x10);
      if (lVar4 < 1) {
        *(undefined2 *)(puVar5 + 3) = 4;
        puVar5[2] = puVar5[2] - lVar4;
        puVar5[1] = local_6;
      }
      else {
        if ((*(char *)(puVar5 + 4) != '\0') && (0 < (long)puVar5[2])) {
          if ((*(int *)((int)puVar5 + 10) < iStack_8) ||
             ((*(int *)((int)puVar5 + 10) <= iStack_8 && (*(uint *)(puVar5 + 2) <= (uint)lVar4)))) {
            puVar5[1] = puVar5[1] - puVar5[2];
            puVar5[2] = 0;
          }
          else {
            *(undefined2 *)(puVar5 + 3) = 4;
            puVar5[2] = puVar5[2] - lVar4;
            puVar5[1] = local_6;
          }
        }
        uVar2 = FUN_1170_00f4(puVar5[1] - local_6,*param_1);
        local_6 = (ulong)uVar2;
      }
    }
    else if (iVar1 == 2) {
      uVar2 = FUN_1170_00c0(*param_1);
      local_6 = (ulong)uVar2;
      if ((char)uVar2 != '\0') {
        *(undefined2 *)(puVar5 + 3) = 4;
      }
    }
    else {
      uVar3 = (ulong)(iVar1 - 3U);
      if (iVar1 - 3U == 0) goto LAB_1030_004e;
      local_6 = (ulong)(iVar1 - 4U);
      if (iVar1 - 4U == 0) {
        *(undefined2 *)(puVar5 + 3) = 3;
        uVar3 = 0;
        goto LAB_1030_004e;
      }
    }
    uVar2 = (uint)local_6;
    if (*(int *)(puVar5 + 3) == 4) {
      FUN_1028_0be0(*param_1);
      uVar2 = FUN_1030_05c2();
      uVar3 = (ulong)uVar2;
LAB_1030_004e:
      return (uint)CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar2 & 0xff00;
}


