
/* ==== FUN_00450920 @ 00450920 ==== 
 * signature: undefined __stdcall FUN_00450920(undefined4 * param_1, undefined4 * param_2)
 * body: 00450920-00450967
 */

void FUN_00450920(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *param_1;
  local_4 = param_1[1];
  if (DAT_00519b5c == (int *)0x0) {
    DAT_00519b5c = (int *)FUN_0040f800();
  }
  piVar1 = DAT_00519b5c;
  *param_2 = DAT_00519b5c;
  FUN_0040e1f0(piVar1);
  FUN_00402650((undefined2 *)&local_8);
  return;
}


