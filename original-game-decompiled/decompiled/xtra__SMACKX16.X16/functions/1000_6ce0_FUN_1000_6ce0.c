
/* ==== FUN_1000_6ce0 @ 1000:6ce0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6ce0(void)
 * body: 1000:6ce0-1000:6df1
 */

undefined2 __cdecl16far FUN_1000_6ce0(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int in_AX;
  undefined2 uVar6;
  undefined2 in_DX;
  uint local_18;
  int local_16;
  uint local_10;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar2 = *(undefined2 *)(in_AX + 6);
  if ((*(int *)(iVar1 + 0x4a) == 0) && (*(int *)(iVar1 + 0x48) == 0)) {
    uVar6 = 10;
  }
  else {
    puVar5 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
    uVar6 = (*(code *)*puVar5)();
    if ((local_16 < 1) && (local_16 != 0)) {
      return 0x7d8;
    }
    uVar3 = *(undefined2 *)(iVar1 + 0x4a);
    iVar4 = *(int *)(iVar1 + 0x48);
    local_10 = local_18;
    if ((*(int *)(iVar4 + 0xe) == 0) && (*(uint *)(iVar4 + 0xc) < local_18)) {
      local_10 = *(uint *)(iVar4 + 0xc);
    }
    SMACKGOTO();
    *(uint *)(iVar1 + 0x4c) = local_10;
    *(undefined2 *)(iVar1 + 0x4e) = 0;
  }
  return uVar6;
}


