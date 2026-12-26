
/* ==== FUN_13b8_03e8 @ 13b8:03e8 ==== 
 * signature: undefined __stdcall16far FUN_13b8_03e8(void)
 * body: 13b8:03e8-13b8:0441
 */

void __stdcall16far FUN_13b8_03e8(byte param_1,undefined1 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_7;
  undefined1 local_5;
  uint local_4;
  
  local_4 = (uint)param_1;
  iVar1 = FUN_1018_033e(&local_a,unaff_SS,&local_4,unaff_SS);
  if (iVar1 != 0) {
    param_2[3] = 0;
    *param_2 = (undefined1)local_4;
    return;
  }
  param_2[3] = 1;
  *param_2 = local_9;
  param_2[1] = local_7;
  param_2[2] = local_5;
  return;
}


