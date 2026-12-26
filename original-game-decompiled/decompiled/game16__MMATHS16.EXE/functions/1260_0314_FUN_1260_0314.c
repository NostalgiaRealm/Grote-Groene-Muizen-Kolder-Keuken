
/* ==== FUN_1260_0314 @ 1260:0314 ==== 
 * signature: undefined __stdcall16far FUN_1260_0314(void)
 * body: 1260:0314-1260:035a
 */

void __stdcall16far FUN_1260_0314(undefined2 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1260_02ac(param_1,param_2);
  local_6 = param_1[1];
  local_4 = *param_1;
  CLIENTTOSCREEN(unaff_CS,&local_6,unaff_SS);
  param_1[1] = local_6;
  *param_1 = local_4;
  return;
}


