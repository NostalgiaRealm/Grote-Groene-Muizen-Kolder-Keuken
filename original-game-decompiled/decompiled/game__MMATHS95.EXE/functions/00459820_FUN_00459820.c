
/* ==== FUN_00459820 @ 00459820 ==== 
 * signature: uint __stdcall FUN_00459820(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00459820-00459867
 */

uint FUN_00459820(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_004bf1f0(param_1,FUN_004597f0,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}


