
/* ==== FUN_1448_4758 @ 1448:4758 ==== 
 * signature: undefined __stdcall16far FUN_1448_4758(void)
 * body: 1448:4758-1448:4820;1448:4822-1448:485c
 */

undefined4 __stdcall16far FUN_1448_4758(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  long local_16;
  undefined4 local_12;
  undefined4 local_e;
  uint local_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uVar8 = (undefined2)param_3;
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_13d8_020e(uVar8,uVar9);
  cVar1 = FUN_13d8_0f06(uVar8,uVar9);
  if (cVar1 != '\0') {
    uVar3 = extraout_DX;
    uVar2 = FUN_1450_39ec();
    _local_6 = CONCAT22(uVar3,uVar2);
    uVar6 = (undefined2)param_2;
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    lVar4 = FUN_1450_298e(param_3,uVar6,uVar7,uVar2,uVar3);
    local_8 = (uint)((ulong)lVar4 >> 0x10);
    lVar5 = 0;
    if (lVar4 == 0) goto LAB_1448_4840;
    lVar5 = FUN_1450_28a2(&local_12,unaff_SS,&local_e,unaff_SS,uVar6,uVar7,(int)_local_6,
                          (int)((ulong)_local_6 >> 0x10));
    local_8 = (uint)((ulong)lVar5 >> 0x10);
    if (lVar5 != 0) goto LAB_1448_4840;
    uVar3 = 0xf;
    local_22 = param_2;
    local_1e = local_e;
    local_1a = param_1;
    lVar5 = FUN_1450_26fa(uVar6,uVar7,(int)_local_6,(int)((ulong)_local_6 >> 0x10));
    if (lVar5 != 0) {
      uVar3 = 0xe;
    }
    FUN_13e0_07fe(0,0,&local_22,unaff_SS,0xe,uVar8,uVar9,uVar3);
    if (local_16 != 0) {
      lVar4 = FUN_1010_0122(uVar8,uVar9);
      uVar3 = (undefined2)((ulong)lVar4 >> 0x10);
      _local_6 = CONCAT22(uVar3,local_6);
      lVar5 = (ulong)local_8 << 0x10;
      if (lVar4 != 0) {
        *(undefined4 *)((int)lVar4 + 0x24) = local_12;
        lVar5 = (ulong)local_8 << 0x10;
      }
      goto LAB_1448_4840;
    }
    FUN_13d8_020e(uVar8,uVar9);
  }
  lVar5 = -0x7ffbfffe;
LAB_1448_4840:
  local_8 = (uint)((ulong)lVar5 >> 0x10);
  if (lVar5 == 0) {
    FUN_1220_0868(5,uVar8,uVar9);
  }
  return CONCAT22(local_8,(int)lVar5);
}


