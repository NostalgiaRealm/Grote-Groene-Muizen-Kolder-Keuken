
/* ==== FUN_00457e60 @ 00457e60 ==== 
 * signature: undefined __stdcall FUN_00457e60(undefined4 * param_1)
 * body: 00457e60-00457e9e
 */

void FUN_00457e60(undefined4 *param_1)

{
  uint uVar1;
  undefined4 local_4;
  
  if ((uint *)*param_1 != (uint *)0x0) {
    local_4 = 0;
    uVar1 = FUN_004330c0((uint *)*param_1,1,(short *)&local_4,0);
    if ((short)uVar1 == 0) {
      FUN_0040eb00((uint *)*param_1);
      *param_1 = local_4;
    }
  }
  return;
}


