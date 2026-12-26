
/* ==== FUN_004c5d80 @ 004c5d80 ==== 
 * signature: undefined4 __stdcall FUN_004c5d80(uint * param_1, uint * param_2, int param_3, undefined4 param_4, undefined4 param_5, char param_6, undefined4 param_7, int param_8, undefined2 * param_9)
 * body: 004c5d80-004c5ea4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_004c5d80(uint *param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            char param_6,undefined4 param_7,int param_8,undefined2 *param_9)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  undefined4 unaff_ESI;
  int local_18;
  int local_14 [4];
  undefined2 local_4;
  
  uVar5 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_4 = 0;
  uVar1 = (undefined2)((uint)unaff_ESI >> 0x10);
  if (param_8 == 4) {
    uVar4 = CONCAT22(uVar1,*param_9);
    local_18 = *(int *)(param_9 + 1);
    uVar5 = (uint)*(byte *)(param_9 + 3);
LAB_004c5dd9:
    sVar6 = (short)uVar4;
    if ((1 < sVar6) && (sVar6 < 9)) {
      piVar2 = FUN_00404a80(local_18,sVar6);
      goto LAB_004c5df6;
    }
  }
  else {
    sVar6 = *(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
    uVar4 = CONCAT22(uVar1,sVar6);
    if (1 < sVar6) {
      if (sVar6 < 9) {
        local_18 = _DAT_00512b98;
      }
      goto LAB_004c5dd9;
    }
  }
  piVar2 = (int *)0x0;
LAB_004c5df6:
  FUN_004c5c80(param_2,param_3,local_14,uVar4,piVar2,'\0',uVar5,0);
  if (DAT_005125be == 0) {
    if (*(short *)((int)param_1 + 2) == 0) {
      uVar1 = FUN_004c6920(DAT_005125f0);
      uVar5 = FUN_004a2400(uVar1);
    }
    else {
      uVar5 = FUN_004a2330(*param_1);
    }
    *param_1 = uVar5;
    FUN_004a30e0(1,*param_1,0xe,0,(uint *)0x0,0);
    if (DAT_005125be == 0) {
      iVar3 = FUN_004010c0(*param_1);
      *(undefined1 *)(iVar3 + 0x32) = 0;
      uVar4 = FUN_004c5a20(*param_1,local_14,local_18,param_7,param_6);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  uVar4 = FUN_004c8890(local_14);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


