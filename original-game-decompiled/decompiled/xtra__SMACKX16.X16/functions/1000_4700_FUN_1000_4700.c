
/* ==== FUN_1000_4700 @ 1000:4700 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4700(void)
 * body: 1000:4700-1000:4874
 */

undefined2 __cdecl16far FUN_1000_4700(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int in_AX;
  undefined2 uVar4;
  undefined2 in_DX;
  uint local_16;
  int local_14;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar4 = *(undefined2 *)(in_AX + 6);
  if ((*(int *)(iVar1 + 0x4a) == 0) && (*(int *)(iVar1 + 0x48) == 0)) {
    uVar4 = 10;
  }
  else {
    puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
    (*(code *)*puVar3)();
    if (local_14 < 0) {
      return 0x7d8;
    }
    *(uint *)(iVar1 + 0x4c) = local_16;
    *(int *)(iVar1 + 0x4e) = local_14;
    puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
    (*(code *)*puVar3)();
    if (local_14 < 0) {
      return 0x7d8;
    }
    if ((*(int *)(iVar1 + 0x4e) == 0) && (*(uint *)(iVar1 + 0x4c) <= local_16)) {
      *(uint *)(iVar1 + 0x50) = local_16;
      *(int *)(iVar1 + 0x52) = local_14;
    }
    else {
      uVar2 = *(undefined2 *)(iVar1 + 0x4c);
      *(int *)(iVar1 + 0x52) = *(int *)(iVar1 + 0x4e);
      *(undefined2 *)(iVar1 + 0x50) = uVar2;
    }
    uVar4 = FUN_1000_7000();
  }
  return uVar4;
}


