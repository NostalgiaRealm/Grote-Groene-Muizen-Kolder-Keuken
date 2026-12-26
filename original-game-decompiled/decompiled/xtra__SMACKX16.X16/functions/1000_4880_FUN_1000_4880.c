
/* ==== FUN_1000_4880 @ 1000:4880 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4880(void)
 * body: 1000:4880-1000:4a7b
 */

undefined2 __cdecl16far FUN_1000_4880(void)

{
  undefined2 *puVar1;
  int in_AX;
  undefined2 uVar2;
  undefined2 in_DX;
  bool bVar3;
  long lVar4;
  int local_1e;
  int local_1c;
  
  if ((*(int *)(*(int *)(in_AX + 4) + 0x4a) == 0) && (*(int *)(*(int *)(in_AX + 4) + 0x48) == 0)) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
    lVar4 = (*(code *)*puVar1)();
    if (local_1c < 0) {
      return 0x7d8;
    }
    if (local_1c == 0 && local_1e == 0) {
      while (uVar2 = (undefined2)lVar4, lVar4 == 0) {
        FUN_1000_7000();
        puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
        lVar4 = (*(code *)*puVar1)();
      }
    }
    else {
      while( true ) {
        uVar2 = (undefined2)lVar4;
        if (((local_1c < 1) && ((local_1c != 0 || (local_1e == 0)))) || (lVar4 != 0)) break;
        FUN_1000_7000();
        puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
        lVar4 = (*(code *)*puVar1)();
        bVar3 = local_1e == 0;
        local_1e = local_1e + -1;
        local_1c = local_1c - (uint)bVar3;
        SMACKGOTO();
      }
    }
  }
  return uVar2;
}


