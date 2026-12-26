
/* ==== FUN_0049f190 @ 0049f190 ==== 
 * signature: int __stdcall FUN_0049f190(undefined4 * param_1)
 * body: 0049f190-0049f1f6
 */

int FUN_0049f190(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    return 0x428;
  }
  iVar1 = ICGetDisplayFormat(0,*param_1,param_1[1],0,param_1[4],param_1[5]);
  *(undefined4 *)(param_1[1] + 0x10) = 0;
  *(undefined2 *)(param_1[1] + 0xe) = *(undefined2 *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
  if (iVar1 != 0) {
    ICClose(iVar1);
  }
  return *(int *)(param_1[1] + 0x20) * 4 + 0x28;
}


