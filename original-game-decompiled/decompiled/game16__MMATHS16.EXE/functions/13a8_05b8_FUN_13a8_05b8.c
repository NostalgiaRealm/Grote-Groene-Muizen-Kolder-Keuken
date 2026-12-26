
/* ==== FUN_13a8_05b8 @ 13a8:05b8 ==== 
 * signature: undefined __stdcall16far FUN_13a8_05b8(void)
 * body: 13a8:05b8-13a8:0628;13a8:062a-13a8:0634;13a8:0636-13a8:0644;13a8:0646-13a8:0679
 */

void __stdcall16far FUN_13a8_05b8(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0xe);
  if (iVar2 == 0 && iVar1 == 0) {
    if (*(int *)(param_1 + 0x16) == 0xc) {
      FUN_1010_0d48(0,0,*(undefined4 *)(param_1 + 8));
    }
  }
  else if (*(char *)(iVar1 + 0xe) == '\n') {
    uVar3 = *(uint *)(param_1 + 0x16);
    if (uVar3 == 0x30) {
      FUN_13a8_0328(param_1,param_2);
    }
    else if (uVar3 < 0x31) {
      cVar4 = (char)uVar3;
      if (cVar4 == '\v') {
LAB_13a8_0646:
        FUN_13a8_0b4e(param_1,param_2);
        return;
      }
      if ('\v' < cVar4) {
        if (cVar4 == '\f') {
          FUN_13a8_101a(param_1,param_2,iVar1,iVar2);
          return;
        }
        if (cVar4 != '/') {
          return;
        }
        FUN_13a8_02e8(param_1,param_2);
        return;
      }
      if (-1 < cVar4) {
        if (cVar4 < '\x02') {
          FUN_13a8_0f1c();
          return;
        }
        if (cVar4 == '\t') goto LAB_13a8_0646;
      }
    }
  }
  return;
}


