
/* ==== FUN_0042e840 @ 0042e840 ==== 
 * signature: int __stdcall FUN_0042e840(undefined4 * param_1, short * param_2, short param_3, int * param_4, undefined4 param_5)
 * body: 0042e840-0042ea6e
 */

int FUN_0042e840(undefined4 *param_1,short *param_2,short param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_4;
  
  local_c = 0;
  bVar2 = false;
  uVar1 = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((int)param_1 + 0x92) = *(undefined4 *)param_2;
  *(undefined4 *)((int)param_1 + 0x96) = uVar1;
  param_1[0x13] = (uint)(*(char *)(DAT_005125d4 + 0x1701) != '\0');
  if ((param_3 != 5) && (param_3 != 0)) {
    bVar2 = true;
  }
  *(undefined4 *)((int)param_1 + 0xa2) = 1;
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    sVar3 = FUN_0042e460(*(int *)((int)param_1 + 0x8a));
    iVar5 = (int)sVar3;
    if (0 < iVar5) {
      local_c = 1;
      iVar4 = FUN_0042e710(*(uint *)(*(int *)((int)param_1 + 0x8a) + 0x2e));
      param_1[0x12] = iVar4;
      if (bVar2) {
        param_1[0x12] = (iVar4 << 2) / 5;
      }
      param_1[0x14] = 0;
      param_1[0x1f] = 0;
      param_1[0x1e] = 0;
      param_1[0x1d] = (int)(param_1[0x12] << 0x10) / iVar5;
    }
    goto LAB_0042e9d1;
  }
  iVar5 = 0x20;
  FUN_004b28c0(&local_4);
  iVar4 = FUN_004b8ed0(&local_4,param_1 + 1);
  if (iVar4 == 0) {
    iVar4 = FUN_004b8f20((short *)&local_4,param_1 + 9);
    if (iVar4 != 0) {
      FUN_00466d30(param_1 + 1);
      if (iVar4 != 0) goto LAB_0042e9d1;
    }
    param_1[0x11] = (uint)*(byte *)(*(int *)((int)param_1 + 0x9a) + 0x31);
    iVar4 = FUN_0042e710(*(uint *)((int)param_1 + 0x8e));
    param_1[0x12] = iVar4;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = (int)*param_2;
    param_1[0x17] = (int)param_2[1];
    param_1[0x18] = (int)param_2[2];
    param_1[0x19] = (int)param_2[3];
    iVar4 = FUN_004ba230((int *)*param_1,param_1 + 1,param_1 + 9,param_1 + 0x16,param_1 + 0x11);
    if (iVar4 != 0) {
      FUN_00466d30(param_1 + 1);
      FUN_00466d30(param_1 + 9);
      goto LAB_0042e9c5;
    }
  }
  else {
LAB_0042e9c5:
    if (iVar4 != 0) goto LAB_0042e9d1;
  }
  local_c = 1;
LAB_0042e9d1:
  if (local_c != 0) {
    if (bVar2) {
      if (iVar5 < 0x14) {
        iVar5 = 0x14;
      }
      else if (2000 < iVar5) {
        iVar5 = 2000;
      }
      FUN_00442e50(0x512b90,param_4,(short)iVar5);
      FUN_0044e3b0(param_5);
      param_1[0x1a] = 0;
      param_1[0x1c] = 0;
      *(undefined4 *)((int)param_1 + 0xa2) = 0;
      param_1[0x1b] = (int)(param_1[0x12] << 0x10) / iVar5;
    }
    if (*(char *)(DAT_005125d4 + 0x1701) != '\0') {
      FUN_0042f060(param_1 + 0x20);
      FUN_00404b40(param_1 + 0x20);
      param_1[0x1f] = 0;
    }
    *(undefined4 *)((int)param_1 + 0xa6) = 0;
  }
  return local_c;
}


