
/* ==== FUN_004affc0 @ 004affc0 ==== 
 * signature: bool __stdcall FUN_004affc0(undefined2 param_1)
 * body: 004affc0-004afff7
 */

bool FUN_004affc0(undefined2 param_1)

{
  short sVar1;
  
  sVar1 = (*DAT_005124e8)(*DAT_005124ac,CONCAT22(param_1,param_1));
  *(undefined2 *)((int)DAT_005124ac + 0x92a) = param_1;
  return sVar1 == 0;
}


