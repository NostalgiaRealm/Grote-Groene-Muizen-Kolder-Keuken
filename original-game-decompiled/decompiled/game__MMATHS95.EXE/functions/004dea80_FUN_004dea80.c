
/* ==== FUN_004dea80 @ 004dea80 ==== 
 * signature: undefined4 __stdcall FUN_004dea80(undefined4 param_1, undefined4 param_2)
 * body: 004dea80-004deaca
 */

undefined4 FUN_004dea80(undefined4 param_1,undefined4 param_2)

{
  undefined2 extraout_var;
  int local_144;
  undefined2 local_140;
  undefined1 local_13c [316];
  
  FUN_004d53a0((int)local_13c,param_1,param_2);
  FUN_004d5630((int)local_13c,(byte *)&local_144);
  if (local_144 == 8) {
    return CONCAT22(extraout_var,local_140);
  }
  return CONCAT22(extraout_var,0xffff);
}


