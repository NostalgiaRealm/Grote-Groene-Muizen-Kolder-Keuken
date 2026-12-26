
/* ==== FUN_1000_4be0 @ 1000:4be0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4be0(void)
 * body: 1000:4be0-1000:4ce9
 */

undefined2 __cdecl16far FUN_1000_4be0(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int in_AX;
  undefined2 in_DX;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar2 = *(undefined2 *)(in_AX + 6);
  puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x44);
  (*(code *)*puVar3)();
  if (*(int *)(iVar1 + 0x74) != 0) {
    SETWINDOWTEXT();
  }
  if (*(char *)(iVar1 + 0xee) == '\0') {
    if (*(int *)(iVar1 + 0x56) == 0 && *(int *)(iVar1 + 0x54) == 0) {
      *(undefined2 *)(iVar1 + 0x56) = 0x8080;
      *(undefined2 *)(iVar1 + 0x54) = 0;
    }
    else if ((*(byte *)(iVar1 + 0x54) & 1) != 0) {
      *(undefined2 *)(iVar1 + 0x54) = 0;
      *(undefined2 *)(iVar1 + 0x56) = 0x8040;
    }
  }
  else if ((*(int *)(iVar1 + 0x56) != -0x8000) || (*(int *)(iVar1 + 0x54) != 0)) {
    if ((*(byte *)(iVar1 + 0x56) & 0x80) == 0) {
      if ((*(byte *)(iVar1 + 0x56) & 0x40) != 0) {
        *(undefined2 *)(iVar1 + 0x54) = 1;
        *(undefined2 *)(iVar1 + 0x56) = 0;
      }
    }
    else {
      *(undefined2 *)(iVar1 + 0x54) = 0;
      *(undefined2 *)(iVar1 + 0x56) = 0;
    }
  }
  return 0;
}


