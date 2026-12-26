
/* ==== FUN_00450c00 @ 00450c00 ==== 
 * signature: undefined __stdcall FUN_00450c00(int * param_1, undefined4 * param_2)
 * body: 00450c00-00450c52
 */

void FUN_00450c00(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x18) != '\0') {
    param_2 = (undefined4 *)*param_2;
  }
  sVar3 = *(short *)((int)param_2 + 0x3b6);
  *(undefined2 *)((int)param_2 + 0x3b6) = 0;
  sVar3 = sVar3 + -1;
  *(short *)(iVar2 + 0x16) = *(short *)(iVar2 + 0x16) + -1;
  if ((-1 < sVar3) && ((int)sVar3 < *(int *)(iVar2 + 8))) {
    iVar1 = iVar2 + sVar3 * 6;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined2 *)(iVar1 + 0x1a) = *(undefined2 *)(iVar2 + 0x14);
    *(short *)(iVar2 + 0x14) = sVar3;
  }
  return;
}


