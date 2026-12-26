
/* ==== FUN_1488_149a @ 1488:149a ==== 
 * signature: undefined __stdcall16far FUN_1488_149a(void)
 * body: 1488:149a-1488:14b0;1488:14b2-1488:14db
 */

void __stdcall16far FUN_1488_149a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  long lVar1;
  
  if ((param_4 != 0 || param_3 != 0) &&
     (lVar1 = FUN_1078_1e40(param_1,param_2,param_3,param_4), lVar1 != -1)) {
    FUN_1080_0904(lVar1,param_3,param_4);
    return;
  }
  return;
}


