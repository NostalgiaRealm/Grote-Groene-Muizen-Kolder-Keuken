
/* ==== FUN_13d8_046e @ 13d8:046e ==== 
 * signature: undefined __stdcall16far FUN_13d8_046e(void)
 * body: 13d8:046e-13d8:04d8;13d8:04da-13d8:0510
 */

/* WARNING: Removing unreachable block (ram,0x13d804c9) */

undefined2 __stdcall16far FUN_13d8_046e(undefined4 param_1)

{
  undefined2 uVar1;
  long *plVar2;
  undefined2 unaff_SS;
  undefined4 local_e;
  long local_a;
  undefined2 local_4;
  
  local_4._1_1_ = FUN_1070_0370();
  local_e = FUN_1078_14be(0);
  FUN_1070_0370();
  plVar2 = (long *)0x39d0;
  while( true ) {
    local_4 = 0x1608;
    if (*plVar2 == 0) break;
    local_a = FUN_1420_1200((int)*plVar2,(int)((ulong)*plVar2 >> 0x10),&local_e,unaff_SS);
    if (0 < local_a) {
      uVar1 = FUN_13d8_038a((int)local_e,(int)((ulong)local_e >> 0x10),(int)plVar2[1],param_1);
      return uVar1;
    }
    if (local_a != -0x66) goto LAB_13d8_04fe;
    local_a = 0xffffff9a;
    plVar2 = (long *)((int)plVar2 + 6);
  }
  local_a = 0;
LAB_13d8_04fe:
  FUN_10c0_10be(&local_e,unaff_SS);
  return (undefined2)local_a;
}


