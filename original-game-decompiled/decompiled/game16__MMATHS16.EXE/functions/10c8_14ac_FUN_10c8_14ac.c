
/* ==== FUN_10c8_14ac @ 10c8:14ac ==== 
 * signature: undefined __stdcall16far FUN_10c8_14ac(void)
 * body: 10c8:14ac-10c8:14c7
 */

void __stdcall16far FUN_10c8_14ac(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (uint)((ulong)param_2 * 0x14);
  FUN_1068_082c(1,uVar1 + param_1,
                (int)((ulong)param_2 * 0x10014 >> 0x10) + (uint)CARRY2(uVar1,param_1));
  return;
}


