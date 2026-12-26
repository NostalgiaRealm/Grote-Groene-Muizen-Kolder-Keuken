
/* ==== FUN_004cb4f0 @ 004cb4f0 ==== 
 * signature: undefined __stdcall FUN_004cb4f0(undefined2 param_1, short param_2)
 * body: 004cb4f0-004cb51e
 */

void FUN_004cb4f0(undefined2 param_1,short param_2)

{
  short *psVar1;
  short sVar2;
  
  sVar2 = FUN_00422450(param_1);
  psVar1 = (short *)(*DAT_005125a0 + -4 + sVar2 * 4);
  *psVar1 = param_2;
  *(undefined1 *)(psVar1 + 1) = 0;
  FUN_004cb680(sVar2,param_2);
  return;
}


