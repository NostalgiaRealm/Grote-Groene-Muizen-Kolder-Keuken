
/* ==== FUN_1248_084a @ 1248:084a ==== 
 * signature: undefined __stdcall16far FUN_1248_084a(void)
 * body: 1248:084a-1248:0897
 */

void __stdcall16far FUN_1248_084a(int param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  local_6 = CONCAT22(param_2,param_1);
  CLIENTTOSCREEN();
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,param_1 + 4,param_2);
  SCREENTOCLIENT((uint *)&UINT_1610_1740,local_6);
  SCREENTOCLIENT((uint *)&UINT_1610_1740,param_1 + 4,param_2);
  return;
}


