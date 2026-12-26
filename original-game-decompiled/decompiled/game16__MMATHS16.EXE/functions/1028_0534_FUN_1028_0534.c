
/* ==== FUN_1028_0534 @ 1028:0534 ==== 
 * signature: undefined __stdcall16far FUN_1028_0534(void)
 * body: 1028:0534-1028:0572
 */

int __stdcall16far FUN_1028_0534(char param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == '\0') {
    iVar1 = (0x1e - *(char *)((int)param_3 + 4)) * 10;
  }
  else {
    iVar1 = *(int *)((int)param_3 + 8);
  }
  if (param_1 != '\0') {
    iVar1 = iVar1 / 2;
  }
  return iVar1;
}


