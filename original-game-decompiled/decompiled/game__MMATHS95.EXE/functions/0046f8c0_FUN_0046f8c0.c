
/* ==== FUN_0046f8c0 @ 0046f8c0 ==== 
 * signature: undefined4 __stdcall FUN_0046f8c0(undefined4 param_1, short param_2, uint param_3)
 * body: 0046f8c0-0046f8e0
 */

undefined4 FUN_0046f8c0(undefined4 param_1,short param_2,uint param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_0046ef30(0x56574d44,(int)param_2,param_3);
  return CONCAT31(extraout_var,'\x01' - (CONCAT31(extraout_var,bVar1) == 0));
}


