
/* ==== FUN_1000_6bf0 @ 1000:6bf0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6bf0(void)
 * body: 1000:6bf0-1000:6cd8
 */

undefined2 __cdecl16far FUN_1000_6bf0(void)

{
  int iVar1;
  undefined2 *puVar2;
  int in_AX;
  uint uVar3;
  undefined2 in_DX;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = *(undefined2 *)(in_AX + 6);
  iVar5 = *(int *)(in_AX + 4);
  iVar1 = *(int *)(iVar5 + 0x48);
  if ((*(int *)(iVar5 + 0x4a) == 0) && (iVar1 == 0)) {
    puVar2 = (undefined2 *)(*(int *)*(undefined2 *)(iVar5 + 0x24) + 0x58);
    (*(code *)*puVar2)();
  }
  else {
    uVar3 = *(uint *)(iVar1 + 0x12);
    if (uVar3 < 0x8000) {
      iVar4 = FUN_1000_0290();
    }
    else {
      iVar4 = ~*(uint *)(iVar1 + 0x10) + 1;
      uVar3 = ~uVar3 + (uint)(0xfffe < ~*(uint *)(iVar1 + 0x10));
    }
    if (uVar3 != 0 || iVar4 != 0) {
      FUN_1000_0325();
    }
    uVar6 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
    iVar5 = (int)*(undefined4 *)(in_AX + 4);
    puVar2 = (undefined2 *)(*(int *)*(undefined2 *)(iVar5 + 0x24) + 0x58);
    (*(code *)*puVar2)();
  }
  return 0;
}


