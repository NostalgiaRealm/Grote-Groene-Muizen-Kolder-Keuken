
/* ==== FUN_1000_a4d0 @ 1000:a4d0 ==== 
 * signature: undefined __cdecl16far FUN_1000_a4d0(void)
 * body: 1000:a4d0-1000:a6a3
 */

void __cdecl16far FUN_1000_a4d0(void)

{
  int in_AX;
  int iVar1;
  int iVar2;
  int in_CX;
  uint uVar3;
  ulong uVar4;
  undefined2 in_DX;
  int *in_BX;
  undefined4 *puVar5;
  undefined4 *puVar7;
  undefined2 uVar9;
  uint local_18;
  uint local_16;
  uint local_12;
  undefined4 local_10;
  undefined2 local_c;
  uint local_a;
  uint local_8;
  undefined4 *puVar6;
  undefined4 *puVar8;
  
  if (*(int *)(in_AX + 0xe) == 8) {
    SMACKBUFFERNEWPALETTE(6,in_AX + 0x28,in_DX,(int)in_BX,in_CX);
    local_18 = *(uint *)(in_AX + 4);
    local_16 = *(uint *)(in_AX + 6);
    local_c = in_DX;
    local_12 = FUN_1000_02b7();
    uVar3 = in_BX[9];
    if ((uVar3 < local_16) || ((local_16 == uVar3 && ((uint)in_BX[8] < local_18)))) {
      local_18 = in_BX[8];
      local_16 = uVar3;
    }
    local_a = *(uint *)(in_AX + 8);
    local_8 = *(uint *)(in_AX + 10);
    uVar3 = in_BX[0xb];
    if ((uVar3 < local_8) || ((local_8 == uVar3 && ((uint)in_BX[10] < local_a)))) {
      local_a = in_BX[10];
      local_8 = uVar3;
    }
    iVar2 = in_BX[0x225];
    local_10 = CONCAT22(iVar2,in_BX[0x224]);
    if (in_BX[1] == 0 && *in_BX == 0) {
      FUN_1000_0290();
      iVar1 = FUN_1000_02b7();
      local_10 = CONCAT22(iVar2,iVar1);
    }
    for (; (local_8 != 0 || (local_a != 0)); local_a = local_a - 1) {
      uVar9 = (undefined2)(local_10 >> 0x10);
      puVar6 = (undefined4 *)(ulong)local_12;
      puVar8 = (undefined4 *)(local_10 & 0xffff);
      for (uVar4 = CONCAT22(local_16,local_18) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      uVar3 = local_18 & 3;
      while( true ) {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        puVar7 = (undefined4 *)puVar8;
        puVar8 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar7 + 1));
        puVar5 = (undefined4 *)puVar6;
        puVar6 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar5 + 1));
        *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      }
      iVar2 = FUN_1000_02b7();
      local_10 = CONCAT22(uVar9,iVar2);
      local_12 = FUN_1000_02b7();
      local_8 = local_8 - (local_a == 0);
    }
  }
  return;
}


