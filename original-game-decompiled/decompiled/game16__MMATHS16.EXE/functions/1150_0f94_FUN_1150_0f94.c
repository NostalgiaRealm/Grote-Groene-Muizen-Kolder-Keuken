
/* ==== FUN_1150_0f94 @ 1150:0f94 ==== 
 * signature: undefined __stdcall16far FUN_1150_0f94(void)
 * body: 1150:0f94-1150:1047
 */

bool __stdcall16far FUN_1150_0f94(char param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  bool bVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  puVar2 = (undefined4 *)*(int *)(iVar4 + 0x10);
  iVar5 = *(int *)(iVar4 + 0x12);
  if (iVar5 == 0 && puVar2 == (undefined4 *)0x0) {
    return false;
  }
  iVar3 = FUN_1150_0ef4(puVar2,iVar5);
  bVar7 = *(int *)(iVar4 + 0x32) != iVar3;
  if ((param_1 != '\0') || (bVar7)) {
    *(int *)(iVar4 + 0x32) = iVar3;
    *(undefined2 *)(iVar4 + 0x24) = 0;
    if (*(char *)(iVar4 + 0x1b) == '\0') {
      *(int *)(iVar4 + 0x2e) = iVar3;
    }
    iVar3 = (*(int *)(iVar4 + 0x26) - *(int *)(iVar4 + 0x2a)) + iVar3;
    if (*(char *)(iVar4 + 0x1b) == '\0') {
      *(int *)(iVar4 + 0x2a) = *(int *)(iVar4 + 0x2a) + iVar3;
    }
    piVar1 = (int *)((int)*puVar2 + 4);
    *piVar1 = *piVar1 + iVar3;
    uVar6 = (undefined2)((ulong)*puVar2 >> 0x10);
    iVar5 = (int)*puVar2;
    *(undefined2 *)(iVar5 + 0xc) = *(undefined2 *)(iVar5 + 4);
  }
  FUN_1150_0f4c(param_2);
  return bVar7;
}


