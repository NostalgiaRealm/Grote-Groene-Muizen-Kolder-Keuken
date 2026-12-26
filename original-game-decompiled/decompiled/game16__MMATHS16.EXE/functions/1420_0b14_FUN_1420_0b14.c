
/* ==== FUN_1420_0b14 @ 1420:0b14 ==== 
 * signature: undefined __stdcall16far FUN_1420_0b14(void)
 * body: 1420:0b14-1420:0b5e;1420:0b60-1420:0b67
 */

undefined2 __stdcall16far FUN_1420_0b14(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  char cVar1;
  undefined4 local_6;
  
  local_6._0_2_ = (int)param_2[1];
  local_6._2_2_ = (int)((ulong)param_2[1] >> 0x10);
  local_6 = CONCAT22(local_6._2_2_ + -1,(int)local_6 + -1);
  cVar1 = FUN_1028_0e18(param_1,*param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_1028_0e18(param_1,local_6);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


