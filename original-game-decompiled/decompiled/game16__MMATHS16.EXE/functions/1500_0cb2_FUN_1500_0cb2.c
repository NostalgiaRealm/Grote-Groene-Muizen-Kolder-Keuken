
/* ==== FUN_1500_0cb2 @ 1500:0cb2 ==== 
 * signature: undefined __stdcall16far FUN_1500_0cb2(void)
 * body: 1500:0cb2-1500:0d86;1500:0d88-1500:0dc4;1500:0dc6-1500:0e68;1500:0e6a-1500:0f2f
 */

void __stdcall16far FUN_1500_0cb2(char param_1,char param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  int iStack_8;
  
  local_24 = (int *)CONCAT22(DAT_1610_214e,(int *)0x8784);
  iVar6 = *(int *)0x8784;
  if (param_2 == '\0') {
    if (iVar6 != 2) {
      if (iVar6 != 3) goto LAB_1500_0d0f;
      goto LAB_1500_0ce6;
    }
    local_18 = *(long *)((int)*param_3 + 8);
    piVar2 = (int *)*(undefined4 *)0x8774;
    iVar6 = ((int *)piVar2)[1];
    puVar4 = (undefined4 *)((*(int *)0x877c - (*local_24 * 8 - *piVar2)) + 8);
  }
  else {
    if (iVar6 < 3) {
      if (1 < iVar6) {
        piVar2 = (int *)*(undefined4 *)0x8774;
        iVar6 = *(int *)0x877c - (*local_24 * 8 - *piVar2);
        local_20 = *(undefined4 *)(iVar6 + 8);
        uStack_1c = *(undefined4 *)(iVar6 + 0xc);
        FUN_1068_04e0(&local_20,unaff_SS);
        FUN_1500_0ab8(&local_18,unaff_SS,&local_20,unaff_SS,param_3);
        FUN_11e8_0b30(&local_20,unaff_SS,local_18,param_3);
        return;
      }
LAB_1500_0d0f:
      FUN_1500_64f4();
      return;
    }
    puVar1 = (undefined2 *)*param_3;
    *puVar1 = 0x56b0;
    ((undefined2 *)puVar1)[1] = 0x1608;
LAB_1500_0ce6:
    cVar3 = FUN_11c0_1010(&local_18,unaff_SS,0x20004);
    if (cVar3 == '\0') {
      return;
    }
    if (local_18 < 1) {
      uVar8 = 0x3b;
      goto LAB_1500_0e75;
    }
    local_18 = local_18 + -1;
    piVar2 = (int *)*(undefined4 *)0x8774;
    iVar6 = ((int *)piVar2)[1];
    puVar4 = (undefined4 *)((*(int *)0x877c - (*local_24 * 8 - *piVar2)) + 0x10);
  }
  local_20 = *puVar4;
  uStack_1c = puVar4[1];
  local_14 = *(long *)((int)*param_3 + 8);
  FUN_1068_04e0(&local_20,unaff_SS);
  if ((param_1 != '\0') && (local_18 < local_14)) {
    iVar7 = (int)local_18 * 8;
    uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar6 = (int)*param_3;
    FUN_1058_0a96(*(undefined4 *)(iVar6 + iVar7 + 0x14),*(undefined4 *)(iVar6 + iVar7 + 0x18));
    uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar6 = (int)*param_3 + (int)local_18 * 8;
    *(undefined4 *)(iVar6 + 0x14) = local_20;
    *(undefined4 *)(iVar6 + 0x18) = uStack_1c;
    return;
  }
  if ((local_18._2_2_ < 0xfff) || (local_18._2_2_ < 0x1000)) {
    FUN_1158_0098(local_18 + -1,(undefined4 *)param_3,param_3._2_2_);
    cVar3 = FUN_1180_08f6();
    if (cVar3 != '\0') {
      FUN_11e8_0b30(&local_20,unaff_SS,local_18,(undefined4 *)param_3,param_3._2_2_);
      cVar3 = FUN_1180_08f6();
      if (cVar3 != '\0') {
        uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
        iVar6 = (int)*param_3;
        lVar5 = *(long *)(iVar6 + 8) + -1;
        iStack_8 = (int)((ulong)lVar5 >> 0x10);
        puVar4 = (undefined4 *)(iVar6 + (uint)local_14 * 8 + 0x14);
        if ((local_14._2_2_ <= iStack_8) &&
           ((local_14._2_2_ < iStack_8 || ((uint)local_14 < (uint)lVar5)))) {
          iVar6 = (int)(lVar5 - local_14);
          iVar7 = (int)((ulong)(lVar5 - local_14) >> 0x10) + -1 + (uint)(iVar6 != 0);
          do {
            do {
              *puVar4 = 4;
              puVar4[1] = 0;
              puVar4 = puVar4 + 2;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            iVar7 = iVar7 + -1;
          } while (-1 < iVar7);
        }
      }
    }
    return;
  }
  uVar8 = 0x35;
LAB_1500_0e75:
  FUN_1500_650a(local_18,4,uVar8);
  return;
}


