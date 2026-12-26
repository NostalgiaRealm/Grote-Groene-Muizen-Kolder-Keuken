
/* ==== FUN_1138_0156 @ 1138:0156 ==== 
 * signature: undefined __cdecl16far FUN_1138_0156(void)
 * body: 1138:0156-1138:03e9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __cdecl16far FUN_1138_0156(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  long lVar6;
  int in_DX;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 local_a;
  
  uVar9 = DAT_1610_07f6;
  if (DAT_1610_07f2 != 0) {
    uVar9 = *(undefined2 *)((int)DAT_1610_07f2 + 8);
  }
  puVar4 = (undefined4 *)FUN_1130_05c4(0x4c,0);
  local_a = (undefined4 *)CONCAT22(in_DX,puVar4);
  if (in_DX != 0 || puVar4 != (undefined4 *)0x0) {
    iVar5 = FUN_1138_00c0(0,0,uVar9);
    if (((DAT_1610_295c != (long *)0x0) && (*DAT_1610_295c != 0)) &&
       (puVar2 = (undefined4 *)*(long *)((int)*(undefined4 *)*DAT_1610_295c + 0x16),
       puVar2 != (undefined4 *)0x0)) {
      uVar3 = *puVar2;
      iVar5 = *(int *)((int)uVar3 + 0x20);
    }
    uVar9 = (undefined2)((ulong)_DAT_1610_29a8 >> 0x10);
    iVar8 = *(int *)((int)_DAT_1610_29a8 + 0xc);
    iVar1 = *(int *)((int)_DAT_1610_29a8 + 10);
    *(undefined4 *)*local_a = 0x7fff;
    lVar6 = ((long)iVar5 * (long)iVar8) / 8;
    uVar7 = (undefined2)((ulong)lVar6 >> 0x10);
    *(uint *)((int)*local_a + 4) = (int)lVar6 + 1U & 0x3ffe | 0x8000;
    *(undefined2 *)((int)*local_a + 6) = 0;
    *(undefined2 *)((int)*local_a + 8) = 0;
    *(int *)((int)*local_a + 10) = iVar1 + -1;
    *(int *)((int)*local_a + 0xc) = iVar8 + -1;
    *(undefined2 *)((int)*local_a + 0xe) = 0xc000;
    *(undefined2 *)((int)*local_a + 0x10) = 0;
    *(undefined4 *)((int)*local_a + 0x12) = 0;
    uVar9 = GETDEVICECAPS(0x1130,0x58);
    uVar10 = (undefined2)((ulong)*local_a >> 0x10);
    iVar8 = (int)*local_a;
    *(undefined2 *)(iVar8 + 0x16) = 0;
    *(undefined2 *)(iVar8 + 0x18) = uVar9;
    uVar9 = GETDEVICECAPS((uint *)&UINT_1610_1740,0x5a);
    uVar10 = (undefined2)((ulong)*local_a >> 0x10);
    iVar8 = (int)*local_a;
    *(undefined2 *)(iVar8 + 0x1a) = 0;
    *(undefined2 *)(iVar8 + 0x1c) = uVar9;
    *(undefined2 *)((int)*local_a + 0x1e) = 0;
    *(int *)((int)*local_a + 0x20) = iVar5;
    *(undefined2 *)((int)*local_a + 0x22) = 1;
    uVar9 = (undefined2)((ulong)*local_a >> 0x10);
    iVar8 = (int)*local_a;
    *(undefined2 *)(iVar8 + 0x24) = *(undefined2 *)(iVar8 + 0x20);
    *(undefined4 *)((int)*local_a + 0x26) = 0;
    uVar9 = FUN_1138_0044(0x10,0);
    uVar10 = (undefined2)((ulong)*local_a >> 0x10);
    iVar8 = (int)*local_a;
    *(undefined2 *)(iVar8 + 0x2a) = uVar9;
    *(undefined2 *)(iVar8 + 0x2c) = uVar7;
    *(undefined4 *)((int)*local_a + 0x2e) = 0;
    *(undefined2 *)((int)*local_a + 0x32) = 0x10;
    *(undefined2 *)((int)*local_a + 0x34) = 0;
    *(undefined2 *)((int)*local_a + 0x38) = 0;
    *(undefined2 *)((int)*local_a + 0x3a) = 0;
    *(undefined2 *)((int)*local_a + 0x36) = 0;
    *(undefined4 *)((int)*local_a + 0x3c) = 0;
    *(undefined4 *)((int)*local_a + 0x40) = 0;
    *(undefined4 *)((int)*local_a + 0x44) = 0;
    *(undefined4 *)((int)*local_a + 0x48) = 0;
    if (8 < iVar5) {
      *(undefined2 *)((int)*local_a + 0x1e) = 0x10;
      *(undefined2 *)((int)*local_a + 0x22) = 3;
      if (*(int *)((int)*local_a + 0x20) == 0x10) {
        *(undefined2 *)((int)*local_a + 0x24) = 5;
      }
      else {
        *(undefined2 *)((int)*local_a + 0x24) = 8;
        if (*(int *)((int)*local_a + 0x20) == 0x20) {
          *(undefined2 *)((int)*local_a + 0x22) = 4;
        }
      }
    }
    if (*(long *)((int)*local_a + 0x2a) == 0) {
      FUN_1130_0c7c(puVar4,in_DX);
      local_a = (undefined4 *)0x0;
    }
    return (undefined4 *)local_a;
  }
  return (undefined4 *)0x0;
}


