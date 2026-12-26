
/* ==== FUN_1090_0a3a @ 1090:0a3a ==== 
 * signature: undefined __stdcall16far FUN_1090_0a3a(void)
 * body: 1090:0a3a-1090:0a6a
 */

undefined4 __stdcall16far FUN_1090_0a3a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  if (*(int *)(iVar1 + 0x50) == -1) {
    return CONCAT22(*(undefined2 *)(iVar1 + 0x4c),*(undefined2 *)(iVar1 + 0x4a));
  }
  return 0;
}


