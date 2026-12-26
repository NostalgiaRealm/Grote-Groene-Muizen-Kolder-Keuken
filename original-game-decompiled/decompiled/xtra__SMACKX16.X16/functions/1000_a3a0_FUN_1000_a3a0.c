
/* ==== FUN_1000_a3a0 @ 1000:a3a0 ==== 
 * signature: undefined __cdecl16far FUN_1000_a3a0(void)
 * body: 1000:a3a0-1000:a467
 */

void __cdecl16far FUN_1000_a3a0(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_AX;
  undefined2 in_DX;
  
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  if ((((*(int *)(iVar2 + 0x3e) != 0) || (*(int *)(iVar2 + 0x3c) != 0)) && (DAT_1018_008e == 0)) &&
     (DAT_1018_008c == 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar2 + 0x3c),*(int *)(iVar2 + 0x3e));
  }
  if ((*(int *)(iVar2 + 0x42) != 0) || (*(int *)(iVar2 + 0x40) != 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x42));
  }
  if ((*(int *)(iVar2 + 0x46) != 0) || (*(int *)(iVar2 + 0x44) != 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar2 + 0x44),*(int *)(iVar2 + 0x46));
  }
  if ((*(int *)(iVar2 + 0x4a) != 0) || (*(int *)(iVar2 + 0x48) != 0)) {
    SMACKCLOSE(*(int *)(iVar2 + 0x48),*(int *)(iVar2 + 0x4a));
  }
  *(undefined2 *)(iVar2 + 0x3c) = 0;
  *(undefined2 *)(iVar2 + 0x3e) = 0;
  *(undefined2 *)(iVar2 + 0x40) = 0;
  *(undefined2 *)(iVar2 + 0x42) = 0;
  *(undefined2 *)(iVar2 + 0x44) = 0;
  *(undefined2 *)(iVar2 + 0x46) = 0;
  *(undefined2 *)(iVar2 + 0x48) = 0;
  *(undefined2 *)(iVar2 + 0x4a) = 0;
  return;
}


