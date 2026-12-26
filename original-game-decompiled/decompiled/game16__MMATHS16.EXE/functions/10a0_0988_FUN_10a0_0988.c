
/* ==== FUN_10a0_0988 @ 10a0:0988 ==== 
 * signature: undefined __stdcall16far FUN_10a0_0988(void)
 * body: 10a0:0988-10a0:09d4;10a0:09d6-10a0:09e4
 */

void __stdcall16far FUN_10a0_0988(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if ((*param_1 == 0) && (iVar1 = param_1[1], iVar1 != 0)) {
    uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar2 = (int)DAT_1610_29f0;
    if ((*(char *)(iVar2 + 0x4e) != '\0') && (*(int *)(iVar2 + 0x52) <= iVar1)) {
      *param_1 = *(int *)(iVar2 + 0x50);
      uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      param_1[1] = iVar1 + (*(int *)((int)DAT_1610_29f0 + 0x54) -
                           *(int *)((int)DAT_1610_29f0 + 0x52));
      return;
    }
    *param_1 = *(int *)(iVar2 + 4);
  }
  return;
}


