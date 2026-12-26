
/* ==== FUN_1000_6a40 @ 1000:6a40 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6a40(void)
 * body: 1000:6a40-1000:6ac3
 */

undefined2 __cdecl16far FUN_1000_6a40(void)

{
  undefined2 uVar1;
  int in_AX;
  undefined2 in_DX;
  int iVar2;
  
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  if ((*(int *)(iVar2 + 0x4a) == 0) && (*(int *)(iVar2 + 0x48) == 0)) {
    iVar2 = *(int *)*(undefined2 *)(iVar2 + 0x24);
  }
  else {
    iVar2 = *(int *)*(undefined2 *)(iVar2 + 0x24);
  }
  (*(code *)*(undefined2 *)(iVar2 + 0x58))();
  return 0;
}


