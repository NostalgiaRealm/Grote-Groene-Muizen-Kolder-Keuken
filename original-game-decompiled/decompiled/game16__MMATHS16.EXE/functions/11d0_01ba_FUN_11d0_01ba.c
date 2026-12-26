
/* ==== FUN_11d0_01ba @ 11d0:01ba ==== 
 * signature: undefined __stdcall16far FUN_11d0_01ba(void)
 * body: 11d0:01ba-11d0:020f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_11d0_01ba(int param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)((int)*param_3 + 8);
  _DAT_1610_289c = uVar2;
  if (0x7f < param_1) {
    uVar1 = FUN_11d0_01a2((uint)CONCAT31((int3)(uVar2 >> 8),param_1._1_1_) | 0x80,param_3,param_4);
    uVar2 = (ulong)uVar1;
  }
  FUN_11d0_01a2((int)CONCAT31((int3)(uVar2 >> 8),(undefined1)param_1),param_3,param_4);
  if (0 < param_2) {
    do {
      FUN_11d0_01a2(0,param_3,param_4);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


