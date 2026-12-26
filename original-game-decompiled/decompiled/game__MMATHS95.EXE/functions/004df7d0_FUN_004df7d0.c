
/* ==== FUN_004df7d0 @ 004df7d0 ==== 
 * signature: undefined4 __stdcall FUN_004df7d0(undefined4 param_1, int * param_2, uint * param_3)
 * body: 004df7d0-004df809
 */

undefined4 FUN_004df7d0(undefined4 param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004d1d00(param_2);
  *param_3 = uVar1;
  if (uVar1 != 0) {
    FUN_004df0f0();
    return 0;
  }
  uVar2 = FUN_004d1af0(0x800407dc,param_2);
  FUN_004df0f0();
  return uVar2;
}


