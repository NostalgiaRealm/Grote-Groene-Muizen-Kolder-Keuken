
/* ==== FUN_1150_0e74 @ 1150:0e74 ==== 
 * signature: undefined __stdcall16far FUN_1150_0e74(void)
 * body: 1150:0e74-1150:0eb1
 */

undefined4 __stdcall16far FUN_1150_0e74(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(param_3,param_2);
  iVar2 = FUN_10a0_054a(param_1,param_2,param_3);
  uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
  iVar3 = (int)*local_6;
  piVar1 = (int *)*(undefined4 *)(iVar3 + 4);
  return CONCAT22(((int *)piVar1)[1],*(int *)(iVar2 * 4 + iVar3 + 0x16) * 0x12 + *piVar1);
}


