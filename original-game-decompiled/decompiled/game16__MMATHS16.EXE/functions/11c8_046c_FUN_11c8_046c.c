
/* ==== FUN_11c8_046c @ 11c8:046c ==== 
 * signature: undefined __stdcall16far FUN_11c8_046c(void)
 * body: 11c8:046c-11c8:04a6
 */

undefined4 __stdcall16far FUN_11c8_046c(undefined4 param_1,byte *param_2,undefined2 param_3)

{
  byte bVar1;
  
  bVar1 = *param_2;
  FUN_1008_047e(param_1,param_2 + 1,param_3,(uint)bVar1,0x1610);
  *(undefined1 *)((int)param_1 + (uint)bVar1) = 0;
  return param_1;
}


