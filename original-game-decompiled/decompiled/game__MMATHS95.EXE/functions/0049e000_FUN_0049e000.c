
/* ==== FUN_0049e000 @ 0049e000 ==== 
 * signature: undefined __stdcall FUN_0049e000(int * param_1)
 * body: 0049e000-0049e0d8
 */

void FUN_0049e000(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0xb) == '\0') {
    iVar2 = FUN_0049e460(param_1);
    if (iVar2 != 0) {
      uVar5 = 0;
      iVar2 = *param_1;
      if (*(char *)(iVar2 + 0x5c) == '\0') {
        iVar3 = *(int *)(iVar2 + 0x1a);
        iVar4 = *(int *)(iVar2 + 0x1e);
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x1e);
        iVar4 = *(int *)(iVar2 + 0x1a);
      }
      if (iVar3 != 0) {
        uVar5 = 4;
        local_8 = FUN_0049e710(*(short *)(iVar2 + 0x3e),iVar3);
      }
      if (iVar4 != 0) {
        uVar5 = uVar5 | 8;
        local_4 = FUN_0049e710(*(short *)(*param_1 + 0x3e),iVar4);
      }
      iVar2 = *param_1;
      if (*(char *)(iVar2 + 0x5c) != '\0') {
        uVar5 = uVar5 | 0x20000;
      }
      if (*(char *)(iVar2 + 0x5d) != '\0') {
        uVar5 = uVar5 | 0x10000;
      }
      local_c = 0;
      FUN_0049ea30(*(short *)(iVar2 + 0x3e),0x806,uVar5,(DWORD_PTR)&local_c);
    }
  }
  else if (*(int *)(iVar2 + 0xe) != 0) {
    FUN_0049dfd0(param_1,*(int *)(iVar2 + 0x1a));
    iVar2 = *param_1;
    DVar1 = timeGetTime();
    *(DWORD *)(iVar2 + 0x44) = DVar1 + (int)(1000000 / (longlong)*(int *)(iVar2 + 0xe));
    return;
  }
  return;
}


