
/* ==== FUN_004161d0 @ 004161d0 ==== 
 * signature: undefined4 * __stdcall FUN_004161d0(uint * param_1, uint param_2)
 * body: 004161d0-00416222
 */

undefined4 * FUN_004161d0(uint *param_1,uint param_2)

{
  uint _Size;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  DAT_0051bc2c = 0;
  _Size = FUN_00410d10(param_1);
  if (DAT_0051bc2c == 0) {
    puVar1 = (undefined4 *)FUN_00410fc0(_Size,param_2);
    if ((puVar1 != (undefined4 *)0x0) && (DAT_0051bc2c == 0)) {
      FID_conflict__memcpy((void *)*puVar1,(void *)*param_1,_Size);
    }
  }
  return puVar1;
}


