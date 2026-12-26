
/* ==== FUN_00499e90 @ 00499e90 ==== 
 * signature: undefined __stdcall FUN_00499e90(int * param_1, undefined4 * param_2)
 * body: 00499e90-00499f0a
 */

void FUN_00499e90(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_2c = CONCAT22((short)param_2[1],(short)*param_2);
  local_28 = CONCAT22((short)param_2[3],(short)param_2[2]);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x3c) = local_2c;
  *(undefined4 *)(iVar1 + 0x40) = local_28;
  FUN_00457830(param_1);
  if (*(int *)(*param_1 + 8) != 0) {
    uVar2 = FUN_0042c040((int)&local_2c,param_1);
    if ((char)uVar2 != '\0') {
      FUN_00450900((undefined4 *)(DAT_00512ac6 + 0x10));
      FUN_0042c110(param_1,(int)&local_2c);
    }
  }
  return;
}


