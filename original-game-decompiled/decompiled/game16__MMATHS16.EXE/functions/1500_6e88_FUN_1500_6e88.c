
/* ==== FUN_1500_6e88 @ 1500:6e88 ==== 
 * signature: undefined __stdcall16far FUN_1500_6e88(void)
 * body: 1500:6e88-1500:6ea3
 */

undefined4 __stdcall16far FUN_1500_6e88(int param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  return CONCAT22(uVar2,param_1 * 0x2a + iVar1 + *(int *)(iVar1 + 0x4a));
}


