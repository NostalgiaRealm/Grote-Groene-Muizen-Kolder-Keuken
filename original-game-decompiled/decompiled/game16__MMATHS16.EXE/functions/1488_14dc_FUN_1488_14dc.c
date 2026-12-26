
/* ==== FUN_1488_14dc @ 1488:14dc ==== 
 * signature: undefined __stdcall16far FUN_1488_14dc(void)
 * body: 1488:14dc-1488:14f2;1488:14f4-1488:151d
 */

void __stdcall16far FUN_1488_14dc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  long lVar1;
  
  if ((param_4 != 0 || param_3 != 0) &&
     (lVar1 = FUN_1078_1e40(param_1,param_2,param_3,param_4), lVar1 != -1)) {
    FUN_1388_1c86(lVar1,param_3,param_4);
    return;
  }
  return;
}


