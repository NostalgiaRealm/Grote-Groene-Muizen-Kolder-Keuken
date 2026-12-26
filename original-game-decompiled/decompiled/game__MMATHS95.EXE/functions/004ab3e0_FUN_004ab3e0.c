
/* ==== FUN_004ab3e0 @ 004ab3e0 ==== 
 * signature: undefined2 __stdcall FUN_004ab3e0(short param_1, undefined * param_2)
 * body: 004ab3e0-004ab45b
 */

undefined2 FUN_004ab3e0(short param_1,undefined *param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int *extraout_EAX;
  uint *puVar3;
  undefined *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00401700(&local_14);
  puVar3 = FUN_0041b880(0x414c5254,param_1);
  FUN_00421c40((int)extraout_EAX);
  local_8 = *(undefined4 *)*extraout_EAX;
  local_4 = ((undefined4 *)*extraout_EAX)[1];
  FUN_004ab380(&local_8,(short *)&local_10);
  puVar1 = (undefined4 *)*extraout_EAX;
  *puVar1 = local_10;
  puVar1[1] = local_c;
  FUN_004651c0();
  uVar2 = FUN_00471330((short)puVar3,param_2);
  FUN_00401750(local_14);
  return uVar2;
}


