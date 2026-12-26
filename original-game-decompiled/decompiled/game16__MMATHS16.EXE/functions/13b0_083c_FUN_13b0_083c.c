
/* ==== FUN_13b0_083c @ 13b0:083c ==== 
 * signature: undefined __cdecl16far FUN_13b0_083c(void)
 * body: 13b0:083c-13b0:08ec
 */

void __cdecl16far FUN_13b0_083c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_110 [262];
  undefined4 local_a;
  undefined4 *local_6;
  
  uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  local_6 = (undefined4 *)*(long *)((int)DAT_1610_29f0 + 0x6a);
  if (local_6 != (undefined4 *)0x0) {
    if (*(long *)((int)*local_6 + 0x18) != -1) {
      *(undefined4 *)((int)*local_6 + 0x1c) = *(undefined4 *)((int)DAT_1610_29f0 + 0x66);
    }
    uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar2 = (int)*local_6;
    uVar3 = DAT_1610_29f0._2_2_;
    puVar1 = (undefined4 *)((int)DAT_1610_29f0 + 0x72);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)((int)DAT_1610_29f0 + 0x6e);
    *(undefined4 *)(iVar2 + 0x38) = *puVar1;
    FUN_1280_062c(local_6);
    FUN_1020_0e90(5,(int)DAT_1610_29f8 + 0x1444);
    FUN_11d8_14b0(local_110,unaff_SS);
    local_a = FUN_11a8_0ee4(local_110,unaff_SS);
    FUN_1058_0a5e(*(undefined4 *)((int)*local_6 + 0x20));
    *(undefined4 *)((int)*local_6 + 0x20) = local_a;
  }
  return;
}


