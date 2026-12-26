
/* ==== FUN_12f0_016e @ 12f0:016e ==== 
 * signature: undefined __stdcall16far FUN_12f0_016e(void)
 * body: 12f0:016e-12f0:0209
 */

void __stdcall16far FUN_12f0_016e(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 local_e [8];
  undefined4 local_6;
  
  FUN_1010_0546(&local_6,unaff_SS);
  FUN_1010_0592(*(undefined4 *)0x9152);
  FUN_1020_0560(local_e,unaff_SS,0x9172,0x1608);
  uVar1 = CONCAT22((int)((ulong)*(undefined4 *)0x9152 >> 0x10),(int)*(undefined4 *)0x9152 + 2);
  uVar2 = FUN_1060_0f00(0x9172,DAT_1610_2066);
  FUN_1128_094e(0,0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 8),uVar2,uVar1);
  FUN_12f0_001a(param_1,param_2);
  FUN_1018_0484(local_e,unaff_SS,0x9172,0x1608);
  FUN_1040_07f2(*(undefined4 *)(param_1 + 8),0x913c,0x1608);
  FUN_1010_0592(local_6);
  return;
}


