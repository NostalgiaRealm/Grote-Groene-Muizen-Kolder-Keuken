
/* ==== FUN_0049bd50 @ 0049bd50 ==== 
 * signature: undefined __stdcall FUN_0049bd50(int param_1)
 * body: 0049bd50-0049bdb5
 */

void FUN_0049bd50(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x144c + *(short *)(param_1 + 0x1a) * 0xc);
  if (*piVar1 != 0) {
    FUN_0049b810(param_1);
    if (((*(byte *)((int)piVar1 + 10) & 0x48) != 0) && ((*(byte *)((int)piVar1 + 9) & 0x40) != 0)) {
      *(undefined4 *)(param_1 + 4) = 0;
      FUN_0049b540(param_1,0xf,'\0');
    }
    if (*(char *)((int)piVar1 + 0xb) == '\x0f') {
      FUN_004b9b50((int *)*piVar1);
    }
    *piVar1 = 0;
  }
  iVar2 = FUN_00401030(0);
  piVar1[1] = iVar2;
  *(undefined1 *)((int)piVar1 + 0xb) = 0;
  return;
}


