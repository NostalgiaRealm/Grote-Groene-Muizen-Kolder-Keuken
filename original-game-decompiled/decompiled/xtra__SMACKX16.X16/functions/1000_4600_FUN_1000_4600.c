
/* ==== FUN_1000_4600 @ 1000:4600 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4600(void)
 * body: 1000:4600-1000:46f1
 */

undefined2 __cdecl16far FUN_1000_4600(void)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  int in_AX;
  undefined2 uVar6;
  undefined2 in_DX;
  uint local_16;
  int local_14;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar2 = *(undefined2 *)(in_AX + 6);
  if ((*(int *)(iVar1 + 0x4a) == 0) && (*(int *)(iVar1 + 0x48) == 0)) {
    uVar6 = 10;
  }
  else {
    puVar5 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
    (*(code *)*puVar5)();
    if (local_14 < 0) {
      return 0x7d8;
    }
    uVar3 = *(uint *)(iVar1 + 0x4c);
    iVar4 = *(int *)(iVar1 + 0x4e);
    *(int *)(iVar1 + 0x50) = uVar3 + local_16;
    *(int *)(iVar1 + 0x52) = iVar4 + local_14 + (uint)CARRY2(uVar3,local_16);
    uVar6 = FUN_1000_7000();
    *(undefined2 *)(iVar1 + 0x5a) = 0x8000;
  }
  return uVar6;
}


