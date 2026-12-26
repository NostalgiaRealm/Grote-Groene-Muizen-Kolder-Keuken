
/* ==== FUN_1378_1ade @ 1378:1ade ==== 
 * signature: undefined __stdcall16far FUN_1378_1ade(void)
 * body: 1378:1ade-1378:1b56;1378:1b58-1378:1b79
 */

undefined2 * __stdcall16far
FUN_1378_1ade(undefined2 *param_1,long *param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined1 local_6 [2];
  int local_4;
  
  if ((param_3 == 0 && param_2 == (long *)0x0) || (*param_2 == 0)) {
    local_a = 0;
  }
  else {
    FUN_10a0_03e6();
    FUN_10a0_01d2(0,0x10000,param_2,param_3);
    FUN_1378_2098(local_6,unaff_SS,&local_4,unaff_SS,&local_a,unaff_SS,(int)&local_a + 2,unaff_SS,
                  param_4,param_2,param_3);
    local_a = CONCAT22(local_a._2_2_,(int)local_a + local_4);
    FUN_10a0_01d2(0,0,param_2,param_3);
    FUN_10a0_03e6();
  }
  *param_1 = (int)local_a;
  param_1[1] = local_a._2_2_;
  return param_1;
}


