
/* ==== FUN_11b8_1210 @ 11b8:1210 ==== 
 * signature: undefined __stdcall16far FUN_11b8_1210(void)
 * body: 11b8:1210-11b8:1275
 */

void __stdcall16far FUN_11b8_1210(undefined2 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
    unaff_CS = 0x1360;
    FUN_1360_058a(param_1,param_2,param_1 + 1,param_2);
  }
  local_6 = param_1[1];
  local_4 = *param_1;
  CLIENTTOSCREEN(unaff_CS,&local_6,unaff_SS);
  *param_1 = local_4;
  param_1[1] = local_6;
  return;
}


