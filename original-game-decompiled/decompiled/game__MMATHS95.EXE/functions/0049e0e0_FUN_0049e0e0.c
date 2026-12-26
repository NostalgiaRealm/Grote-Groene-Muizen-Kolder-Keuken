
/* ==== FUN_0049e0e0 @ 0049e0e0 ==== 
 * signature: undefined __stdcall FUN_0049e0e0(int * param_1)
 * body: 0049e0e0-0049e157
 */

void FUN_0049e0e0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c [2];
  undefined4 local_4;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0xb) == '\0') {
    uVar3 = 0;
    if (*(char *)(iVar1 + 0x5c) == '\0') {
      iVar2 = *(int *)(iVar1 + 0x1e);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x1a);
    }
    if (iVar2 != 0) {
      uVar3 = 8;
      local_4 = FUN_0049e710(*(short *)(iVar1 + 0x3e),iVar2);
    }
    iVar1 = *param_1;
    if (*(char *)(iVar1 + 0x5c) != '\0') {
      uVar3 = uVar3 | 0x20000;
    }
    if (*(char *)(iVar1 + 0x5d) != '\0') {
      uVar3 = uVar3 | 0x10000;
    }
    local_c[0] = 0;
    FUN_0049ea30(*(short *)(iVar1 + 0x3e),0x806,uVar3,(DWORD_PTR)local_c);
  }
  return;
}


