
/* ==== FUN_10d0_0120 @ 10d0:0120 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0120(void)
 * body: 10d0:0120-10d0:0164
 */

void __stdcall16far FUN_10d0_0120(undefined2 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = param_1[1];
  local_4 = *param_1;
  SCREENTOCLIENT(unaff_CS,&local_6,unaff_SS);
  param_1[1] = local_6;
  *param_1 = local_4;
  FUN_10d0_00ea(param_1,param_2);
  return;
}


