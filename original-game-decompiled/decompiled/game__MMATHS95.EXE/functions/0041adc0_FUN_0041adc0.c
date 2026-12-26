
/* ==== FUN_0041adc0 @ 0041adc0 ==== 
 * signature: undefined4 __stdcall FUN_0041adc0(undefined4 * param_1, uint param_2)
 * body: 0041adc0-0041ae0c
 */

undefined4 FUN_0041adc0(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = FUN_004010e0((int)param_1);
    bVar1 = FUN_00408120((int)param_1);
    FUN_004152a0((void *)*param_1,&local_4,uVar2,param_2);
    FUN_00408150((int)param_1,bVar1);
  }
  return local_4;
}


