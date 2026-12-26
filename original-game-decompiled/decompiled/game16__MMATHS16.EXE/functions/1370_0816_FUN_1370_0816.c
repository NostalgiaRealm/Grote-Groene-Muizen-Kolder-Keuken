
/* ==== FUN_1370_0816 @ 1370:0816 ==== 
 * signature: undefined __stdcall16far FUN_1370_0816(void)
 * body: 1370:0816-1370:086a;1370:086c-1370:0870;1370:0872-1370:0876;1370:0878-1370:0a4c
 */

void __stdcall16far FUN_1370_0816(undefined4 *param_1)

{
  uint *puVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 *puVar10;
  undefined4 *puVar11;
  undefined2 local_22;
  uint uStack_20;
  long local_1a;
  undefined4 *local_16;
  long local_12;
  undefined4 local_e;
  undefined2 *local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0;
  local_6._2_2_ = 1;
  uVar3 = *(undefined2 *)(undefined4 *)&DAT_1610_083e;
  uVar4 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_083e + 2);
  puVar11 = (undefined4 *)param_1;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_1 != (undefined4 *)0x0) && (uVar5 = FUN_1128_0000(puVar11,uVar9), (uVar5 & 0x20) != 0))
  {
    puVar10 = (undefined2 *)FUN_10e0_0abc(&local_16,unaff_SS,puVar11,uVar9);
    local_8 = (undefined2)((ulong)puVar10 >> 0x10);
    local_a = (undefined2 *)puVar10;
    iVar7 = local_6._2_2_;
    if (puVar10 != (undefined2 *)0x0) goto LAB_1370_0884;
  }
  puVar10 = (undefined2 *)CONCAT22(local_8,local_a);
  *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0xff40;
  iVar7 = -1;
LAB_1370_0884:
  local_8 = (undefined2)((ulong)puVar10 >> 0x10);
  puVar8 = (undefined2 *)puVar10;
  if ((iVar7 == 1) && ((puVar8[3] & 0x200) == 0)) {
    iVar7 = 0;
  }
  if ((iVar7 == 0) && (*(int *)((int)*(undefined4 *)&DAT_1610_083e + 0x196) != 0)) {
    iVar7 = -1;
    *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0xff39;
  }
  if (iVar7 == 1) {
    local_6 = FUN_1010_0140(puVar11,uVar9);
    local_e = *(long *)((int)*(undefined4 *)&DAT_1610_083e + 0x18c);
    if (((puVar8[3] & 0xff) != 0) || (puVar8[2] != 0)) {
      local_12 = FUN_10d8_0fae(puVar8,local_8);
      iVar7 = (int)((ulong)local_12 >> 0x10);
      if ((local_6._2_2_ <= iVar7) &&
         (((local_6._2_2_ < iVar7 || ((uint)local_6 <= (uint)local_12)) &&
          (uVar9 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10),
          iVar7 = (int)*(undefined4 *)&DAT_1610_083e, puVar1 = (uint *)(iVar7 + 0x198),
          local_e = CONCAT22((puVar8[3] & 0xff) + *(int *)(iVar7 + 0x19a) +
                             (uint)CARRY2(puVar8[2],*puVar1),puVar8[2] + *puVar1),
          local_6 < local_12)))) {
        *(byte *)((int)puVar8 + 7) = *(byte *)((int)puVar8 + 7) | 0x80;
      }
    }
    uVar9 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
    FUN_1220_0812(0,*(long *)(iVar7 + 0x1b2) + local_e,*(undefined2 *)(iVar7 + 0x8a));
    local_1a = local_6;
    FUN_1148_1804(&local_1a,unaff_SS);
    FUN_1600_14a8(4,0,&local_1a,unaff_SS,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x8a))
    ;
    FUN_10d8_065e(*param_1,(int)local_6,(int)((ulong)local_6 >> 0x10),*puVar8,(int)*local_16,
                  (int)((ulong)*local_16 >> 0x10),0);
    FUN_1600_14a8((int)local_6,(int)((ulong)local_6 >> 0x10),(int)*param_1,
                  (int)((ulong)*param_1 >> 0x10),
                  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x8a));
    FUN_10d8_065e(*param_1,(int)local_6,(int)((ulong)local_6 >> 0x10),*puVar8,(int)*local_16,
                  (int)((ulong)*local_16 >> 0x10),1);
    lVar6 = local_e - *(long *)((int)*(undefined4 *)&DAT_1610_083e + 0x198);
    uVar5 = puVar8[3];
    uStack_20 = (uint)((ulong)lVar6 >> 0x10);
    local_22 = (undefined2)lVar6;
    puVar8[2] = local_22;
    puVar8[3] = uVar5 & 0xfd00 | uStack_20;
    uVar9 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
    if (*(long *)(iVar7 + 0x18c) == local_e) {
      plVar2 = (long *)(iVar7 + 0x18c);
      *plVar2 = *plVar2 + local_6 + 4;
      uVar9 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
      if (*(long *)(iVar7 + 400) < *(long *)(iVar7 + 0x18c)) {
        *(undefined4 *)(iVar7 + 400) = *(undefined4 *)(iVar7 + 0x18c);
      }
    }
  }
  *(undefined2 *)(undefined4 *)&DAT_1610_083e = uVar3;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_083e + 2) = uVar4;
  return;
}


