
/* ==== FUN_00470d70 @ 00470d70 ==== 
 * signature: undefined4 __fastcall FUN_00470d70(FARPROC param_1)
 * body: 00470d70-00470d98
 */

undefined4 __fastcall FUN_00470d70(FARPROC param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_00470e80(param_1,0x5c,0x102);
  if ((CONCAT31(extraout_var,bVar1) != 0) && (*(short *)(param_1 + 0x20) == -0x4153)) {
    return 1;
  }
  return 0;
}


