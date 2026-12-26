
/* ==== FUN_1028_0db6 @ 1028:0db6 ==== 
 * signature: undefined __stdcall16far FUN_1028_0db6(void)
 * body: 1028:0db6-1028:0e16
 */

void __stdcall16far FUN_1028_0db6(undefined2 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = param_1[1];
  local_4 = *param_1;
  SCREENTOCLIENT(unaff_CS,&local_6,unaff_SS);
  *param_1 = local_4;
  param_1[1] = local_6;
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
    FUN_1360_0702(param_1,param_2,param_1 + 1,param_2);
  }
  return;
}


