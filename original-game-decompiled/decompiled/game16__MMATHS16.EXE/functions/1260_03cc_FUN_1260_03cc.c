
/* ==== FUN_1260_03cc @ 1260:03cc ==== 
 * signature: undefined __stdcall16far FUN_1260_03cc(void)
 * body: 1260:03cc-1260:0409
 */

long __stdcall16far FUN_1260_03cc(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long local_a;
  undefined2 local_4;
  
  local_a = FUN_10b0_082a(param_1,param_2);
  local_4 = (undefined2)((ulong)local_a >> 0x10);
  uVar1 = (undefined2)local_a;
  if (local_a != 0) {
    FUN_1088_0bdc(&local_a,unaff_SS);
    FUN_10f8_02de(uVar1,local_4);
  }
  return local_a;
}


