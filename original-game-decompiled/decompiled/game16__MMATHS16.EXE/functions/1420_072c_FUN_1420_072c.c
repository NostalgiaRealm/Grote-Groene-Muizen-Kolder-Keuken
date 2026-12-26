
/* ==== FUN_1420_072c @ 1420:072c ==== 
 * signature: undefined __stdcall16far FUN_1420_072c(void)
 * body: 1420:072c-1420:0785
 */

void __stdcall16far FUN_1420_072c(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  undefined4 local_6;
  
  *param_1 = *param_2;
  ((undefined4 *)param_1)[1] = param_2[1];
  local_e = DAT_1608_9408;
  uStack_a = DAT_1608_940c;
  iVar1 = FUN_1320_0e64();
  local_e = CONCAT22(local_e._2_2_,(int)local_e + iVar1);
  FUN_1420_0a88(&local_6,unaff_SS,&local_e,unaff_SS,param_1);
  FUN_1018_00f6(local_6,param_1);
  return;
}


