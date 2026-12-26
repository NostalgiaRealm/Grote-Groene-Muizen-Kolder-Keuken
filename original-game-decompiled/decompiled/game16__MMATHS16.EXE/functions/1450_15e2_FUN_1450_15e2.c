
/* ==== FUN_1450_15e2 @ 1450:15e2 ==== 
 * signature: undefined __stdcall16far FUN_1450_15e2(void)
 * body: 1450:15e2-1450:1614
 */

undefined4 __stdcall16far FUN_1450_15e2(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 local_a;
  undefined2 local_4;
  
  lVar1 = FUN_14f0_0106(&local_a,unaff_SS,param_2);
  local_4 = (undefined2)((ulong)lVar1 >> 0x10);
  if (lVar1 == 0) {
    FUN_1450_1438(param_1,local_a);
  }
  return CONCAT22(local_4,(int)lVar1);
}


