
/* ==== FUN_004fbaf0 @ 004fbaf0 ==== 
 * signature: uint __stdcall FUN_004fbaf0(int param_1)
 * body: 004fbaf0-004fbb62
 */

uint FUN_004fbaf0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) == -1) {
    return 0x80040050;
  }
  iVar1 = FUN_004fb8f0(param_1);
  FUN_004f6660(*(LPCVOID *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_004f6660(*(LPCVOID *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar1 == 0) {
    iVar1 = _lclose(*(HFILE *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return (iVar1 == 0) - 1 & 0x80040053;
}


