
/* ==== FUN_1078_1712 @ 1078:1712 ==== 
 * signature: undefined __stdcall16far FUN_1078_1712(void)
 * body: 1078:1712-1078:1878;1078:187a-1078:187e;1078:1880-1078:1901
 */

int __stdcall16far FUN_1078_1712(char param_1,long *param_2,undefined4 param_3,undefined4 param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 local_22 [2];
  long local_20;
  undefined4 local_1c;
  int local_16;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  iVar5 = (int)param_4;
  local_1c = *(undefined4 *)(iVar5 + 0xe);
  local_c = 0;
  FUN_1078_0f88(iVar5,uVar6);
  local_14 = *(undefined4 *)(iVar5 + 0x4a);
  local_a = *(long *)(iVar5 + 0x4e);
  uVar7 = FUN_1078_0f16(local_14,iVar5,uVar6);
  uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar2 = (int)uVar7;
  local_10 = CONCAT22(uVar4,(undefined2)local_10);
  local_20 = *(long *)(iVar2 + 8);
  iVar3 = local_c;
  if (((int)local_20 == -1) && (*(int *)(iVar2 + 10) == -1)) {
    if (param_1 == '\0') {
      iVar3 = 0xce;
    }
    else {
      *param_2 = 0;
    }
  }
  else {
    local_6 = *(long *)(iVar2 + 4);
    plVar1 = (long *)*(int *)(iVar2 + 0x10);
    local_16 = *(int *)(iVar2 + 0x12);
    local_10 = uVar7;
    if (*(ulong *)(iVar2 + 4) < (ulong)(*param_2 + local_a)) {
      if (param_1 == '\0') {
        iVar3 = 0xce;
        goto LAB_1078_18dc;
      }
      *param_2 = local_6 - local_a;
    }
    if (0 < *param_2) {
      if ((local_16 == 0 && plVar1 == (long *)0x0) || (*plVar1 == 0)) {
        iVar3 = FUN_1078_1ce4(local_a + local_20 + 8,local_1c);
        if ((iVar3 != 0) || (iVar3 = FUN_1078_19ca(*param_2,param_3,local_1c), iVar3 != 0))
        goto LAB_1078_18dc;
      }
      else {
        if (((*(byte *)(iVar2 + 0xc) & 0x20) != 0) &&
           (*(ulong *)&DAT_1610_279e < (ulong)(*param_2 + local_a))) {
          local_c = FUN_1390_007e(1,uVar7,local_14,param_4);
        }
        uVar7 = FUN_1010_0446(local_22,unaff_SS,plVar1,local_16);
        iVar3 = (int)((ulong)uVar7 >> 0x10);
        local_6 = CONCAT22(iVar3,(undefined2)local_6);
        FUN_1120_0d42(*param_2,param_3,(uint)local_a + (uint)uVar7,
                      (local_a._2_2_ + (uint)CARRY2((uint)local_a,(uint)uVar7)) * 0x1000 + iVar3);
        FUN_1010_0474(local_22,unaff_SS,plVar1,local_16);
        iVar3 = local_c;
      }
      *(long *)(iVar5 + 0x4e) = *(long *)(iVar5 + 0x4e) + *param_2;
      FUN_1078_1992(*param_2,iVar5,uVar6);
    }
  }
LAB_1078_18dc:
  if (iVar3 != 0) {
    *(undefined4 *)(iVar5 + 0x4a) = 0xffffffff;
  }
  *(int *)(iVar5 + 0x66) = iVar3;
  FUN_1078_0fbe(iVar5,uVar6);
  return iVar3;
}


