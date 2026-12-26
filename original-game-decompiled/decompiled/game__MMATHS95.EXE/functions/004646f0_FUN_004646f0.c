
/* ==== FUN_004646f0 @ 004646f0 ==== 
 * signature: undefined __stdcall FUN_004646f0(int * param_1, undefined * param_2)
 * body: 004646f0-0046477d
 */

void FUN_004646f0(int *param_1,undefined *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint *puVar2;
  undefined *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = FUN_00464690(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_4 = *(undefined4 *)(param_2 + 0x14);
    local_8 = *(undefined4 *)(param_2 + 0x10);
    puVar2 = (uint *)FUN_0040f800();
    FUN_00401700(&local_c);
    FUN_00401750(param_2);
    local_8 = CONCAT22(local_4._2_2_ + -0xf,(short)local_4 + -0xf);
    FUN_0040e1f0((int *)puVar2);
    FUN_00402650((undefined2 *)&local_8);
    FUN_0045c8e0(param_2);
    FUN_0040e190(puVar2);
    FUN_004100a0(puVar2);
    FUN_00401750(local_c);
  }
  return;
}


