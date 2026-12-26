
/* ==== FUN_1210_1434 @ 1210:1434 ==== 
 * signature: undefined __stdcall16far FUN_1210_1434(void)
 * body: 1210:1434-1210:14a6
 */

uint __stdcall16far FUN_1210_1434(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  
  iVar2 = FUN_1150_06b0(param_1);
  iVar1 = ((int *)DAT_1610_2b18)[1];
  iVar3 = *DAT_1610_2b18 + iVar2 * 4;
  puVar4 = (uint *)(iVar3 + -4);
  if (*(char *)(iVar3 + -2) != '\0') {
    uVar5 = FUN_1438_0f56(iVar2 + -1);
    *puVar4 = uVar5 >> 8;
    iVar2 = FUN_1438_1012(iVar2 + -1);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar3 + -2) = 0;
      *puVar4 = 0xff;
    }
  }
  return *puVar4;
}


