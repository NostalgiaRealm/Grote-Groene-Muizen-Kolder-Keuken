
/* ==== FUN_1450_1730 @ 1450:1730 ==== 
 * signature: undefined __stdcall16far FUN_1450_1730(void)
 * body: 1450:1730-1450:178f
 */

void __stdcall16far FUN_1450_1730(undefined1 *param_1,undefined2 param_2,byte param_3)

{
  undefined2 unaff_SS;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_b;
  undefined1 local_9;
  undefined4 local_8;
  uint local_4;
  
  local_4 = (uint)param_3;
  FUN_1010_0546(&local_8,unaff_SS);
  FUN_1010_0592(*(undefined4 *)0x9152);
  FUN_1018_033e(&local_e,unaff_SS,&local_4,unaff_SS);
  *param_1 = local_d;
  param_1[1] = local_b;
  param_1[2] = local_9;
  FUN_1010_0592(local_8);
  return;
}


