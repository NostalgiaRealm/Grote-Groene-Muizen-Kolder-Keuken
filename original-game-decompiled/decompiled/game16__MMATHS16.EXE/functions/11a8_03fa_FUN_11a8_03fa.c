
/* ==== FUN_11a8_03fa @ 11a8:03fa ==== 
 * signature: undefined __stdcall16far FUN_11a8_03fa(void)
 * body: 11a8:03fa-11a8:05eb
 */

int __stdcall16far FUN_11a8_03fa(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = param_2;
  iVar8 = (int)param_2;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1078_0f88(iVar8,uVar9);
  iVar2 = (int)local_6;
  uVar5 = (undefined2)((ulong)local_6 >> 0x10);
  if (*(long *)(iVar8 + 0x5a) == 0) {
    *(undefined4 *)(iVar2 + 0xe) = param_1;
    iVar2 = FUN_11c0_018c((int)param_1,(int)((ulong)param_1 >> 0x10));
    if (iVar2 != 0) goto LAB_11a8_05d6;
  }
  else {
    *(undefined4 *)(iVar2 + 0xe) = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x5a) + 0xe);
  }
  uVar5 = (undefined2)((ulong)local_6 >> 0x10);
  uVar6 = *(undefined4 *)((int)local_6 + 8);
  iVar2 = FUN_11a8_0250(local_14,unaff_SS,(int)uVar6,(int)((ulong)uVar6 >> 0x10),(int)local_6,uVar5)
  ;
  if (((iVar2 == 0) &&
      (iVar2 = FUN_10c8_0a84(&local_34,unaff_SS,(int)local_6,(int)((ulong)local_6 >> 0x10)),
      iVar2 == 0)) &&
     (iVar2 = FUN_10c8_0a54(local_1c,unaff_SS,(int)local_6,(int)((ulong)local_6 >> 0x10)),
     iVar2 == 0)) {
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    uVar6 = *(undefined4 *)((int)local_6 + 0x16);
    *(undefined4 *)((int)uVar6 + 8) = 1;
    uVar6 = *(undefined4 *)((int)local_6 + 0x12);
    FUN_1010_0474(0,0,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
    uVar6 = *(undefined4 *)((int)local_6 + 0x12);
    FUN_1078_0c6e(1,0x2c,0,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
    uVar6 = *(undefined4 *)((int)local_6 + 0x12);
    uVar6 = FUN_1010_0446(0,0,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    iVar2 = (int)local_6;
    *(undefined2 *)(iVar2 + 0x16) = (int)uVar6;
    *(undefined2 *)(iVar2 + 0x18) = (int)((ulong)uVar6 >> 0x10);
    puVar7 = (undefined4 *)FUN_1078_0f16(0,0,iVar2,uVar5);
    uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar3 = (undefined4 *)puVar7;
    local_a = (undefined2 *)CONCAT22(uVar5,(undefined2 *)local_a);
    *puVar7 = 0x6d6d6170;
    puVar3[1] = local_18;
    puVar3[2] = local_30;
    puVar3[4] = 0;
    *(undefined2 *)(puVar3 + 3) = 0;
    local_e = FUN_10c8_0d3e(0,0,iVar8,uVar9);
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    iVar2 = *(int *)((int)local_6 + 0x66);
    if (iVar2 == 0) {
      FUN_10c8_0a0c(local_e,(int)local_6,uVar5);
      local_a = (undefined2 *)FUN_1068_082c(1,0x18,0);
      puVar4 = (undefined4 *)*local_a;
      uVar5 = ((undefined2 *)local_a)[1];
      puVar3 = &local_34;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar3;
        puVar3 = puVar3 + 1;
        *puVar1 = *puVar7;
      }
      iVar2 = FUN_10c8_0b92(local_a,(int)local_6,(int)((ulong)local_6 >> 0x10));
      local_10 = iVar2;
      if (iVar2 == 0) {
        uVar5 = (undefined2)((ulong)local_6 >> 0x10);
        uVar6 = *(undefined4 *)((int)local_6 + 0x16);
        uVar6 = *(undefined4 *)((int)uVar6 + 8);
        iVar2 = FUN_10c8_0c0c((int)uVar6,(int)((ulong)uVar6 >> 0x10),(int)local_6,uVar5);
        uVar6 = FUN_1078_0f16(2,0,(int)local_6,(int)((ulong)local_6 >> 0x10));
        *(undefined4 *)((int)uVar6 + 0x10) = local_e;
        uVar6 = FUN_1078_0f16(1,0,(int)local_6,(int)((ulong)local_6 >> 0x10));
        *(undefined4 *)((int)uVar6 + 0x10) = local_a;
        uVar5 = (undefined2)((ulong)local_6 >> 0x10);
        *(undefined1 *)((int)local_6 + 0x68) = 0;
        *(undefined1 *)((int)local_6 + 0x69) = 1;
      }
    }
  }
LAB_11a8_05d6:
  uVar5 = (undefined2)((ulong)local_6 >> 0x10);
  *(int *)((int)local_6 + 0x66) = iVar2;
  FUN_1078_0fbe((int)local_6,uVar5);
  return iVar2;
}


