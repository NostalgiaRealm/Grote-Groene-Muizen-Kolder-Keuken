
/* ==== FUN_10f0_009e @ 10f0:009e ==== 
 * signature: undefined __cdecl16far FUN_10f0_009e(void)
 * body: 10f0:009e-10f0:01d4
 */

undefined4 * __cdecl16far FUN_10f0_009e(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 *local_8;
  
  bVar3 = false;
  local_8 = (undefined4 *)FUN_1138_0044(0x24);
  uVar7 = (undefined2)((ulong)local_8 >> 0x10);
  if (local_8 != (undefined4 *)0x0) {
    *(undefined2 *)*local_8 = 0;
    uVar4 = FUN_1138_03ea();
    uVar6 = (undefined2)((ulong)*local_8 >> 0x10);
    iVar5 = (int)*local_8;
    *(undefined2 *)(iVar5 + 2) = uVar4;
    *(undefined2 *)(iVar5 + 4) = uVar7;
    if (*(long *)((int)*local_8 + 2) != 0) {
      uVar8 = FUN_1138_0044(0x10);
      uVar7 = (undefined2)((ulong)*local_8 >> 0x10);
      iVar5 = (int)*local_8;
      *(undefined2 *)(iVar5 + 6) = (int)uVar8;
      *(undefined2 *)(iVar5 + 8) = (int)((ulong)uVar8 >> 0x10);
      if (*(long *)((int)*local_8 + 6) != 0) {
        uVar8 = FUN_1138_0044(0x10);
        uVar7 = (undefined2)((ulong)*local_8 >> 0x10);
        iVar5 = (int)*local_8;
        *(undefined2 *)(iVar5 + 10) = (int)uVar8;
        *(undefined2 *)(iVar5 + 0xc) = (int)((ulong)uVar8 >> 0x10);
        if (*(long *)((int)*local_8 + 10) != 0) {
          *(undefined2 *)((int)*local_8 + 0xe) = 0xffff;
          uVar8 = FUN_1138_0044(0x10);
          uVar7 = (undefined2)((ulong)*local_8 >> 0x10);
          iVar5 = (int)*local_8;
          *(undefined2 *)(iVar5 + 0x10) = (int)uVar8;
          *(undefined2 *)(iVar5 + 0x12) = (int)((ulong)uVar8 >> 0x10);
          uVar7 = DAT_1610_29e4._2_2_;
          if (*(long *)((int)*local_8 + 0x10) != 0) {
            uVar4 = (undefined2)((ulong)*local_8 >> 0x10);
            iVar5 = (int)*local_8;
            puVar1 = (undefined4 *)DAT_1610_29e4 + 1;
            *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)DAT_1610_29e4;
            *(undefined4 *)(iVar5 + 0x18) = *puVar1;
            bVar3 = true;
          }
        }
      }
    }
    *(undefined2 *)((int)*local_8 + 0x1c) = 0;
    uVar7 = DAT_1610_07f2._2_2_;
    uVar4 = (undefined2)((ulong)*local_8 >> 0x10);
    iVar5 = (int)*local_8;
    puVar2 = (undefined2 *)((int)DAT_1610_07f2 + 0xda);
    *(undefined4 *)(iVar5 + 0x1e) = *(undefined4 *)((int)DAT_1610_07f2 + 0xd6);
    *(undefined2 *)(iVar5 + 0x22) = *puVar2;
  }
  if ((!bVar3) && (local_8 != (undefined4 *)0x0)) {
    FUN_10e0_08d6(local_8);
    local_8 = (undefined4 *)0x0;
  }
  return (undefined4 *)local_8;
}


