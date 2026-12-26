
/* ==== FUN_1450_0cec @ 1450:0cec ==== 
 * signature: undefined __stdcall16far FUN_1450_0cec(void)
 * body: 1450:0cec-1450:0d6b
 */

long __stdcall16far
FUN_1450_0cec(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined1 local_46 [60];
  undefined4 local_a;
  long local_6;
  
  local_6 = 0;
  local_6 = FUN_1450_1022(local_46,unaff_SS,param_6,param_7);
  if (local_6 == 0) {
    puVar2 = (undefined4 *)FUN_1010_0000();
    local_a = *puVar2;
    uVar1 = FUN_1110_0000(&local_6,unaff_SS,param_2,param_3,param_4,param_5,local_a);
    *param_1 = uVar1;
    FUN_1450_114c(local_46,unaff_SS);
  }
  return local_6;
}


