
/* ==== FUN_1210_1554 @ 1210:1554 ==== 
 * signature: undefined __stdcall16far FUN_1210_1554(void)
 * body: 1210:1554-1210:159e;1210:15a0-1210:15a7
 */

undefined2 __stdcall16far FUN_1210_1554(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uStack_e;
  
  iVar1 = *(int *)(param_1 + 0x26) + 7;
  uStack_e = (ulong)(uint)(((int)(iVar1 + (iVar1 >> 0xf & 7U)) >> 3) * *(int *)(param_1 + 4));
  if (10 < uStack_e * (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xc))) {
    return 1;
  }
  return 0;
}


