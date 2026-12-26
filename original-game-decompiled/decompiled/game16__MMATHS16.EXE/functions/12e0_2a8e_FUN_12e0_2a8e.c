
/* ==== FUN_12e0_2a8e @ 12e0:2a8e ==== 
 * signature: undefined __stdcall16far FUN_12e0_2a8e(void)
 * body: 12e0:2a8e-12e0:2af4;12e0:2af6-12e0:2b02
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __stdcall16far FUN_12e0_2a8e(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = _DAT_1608_877c + param_1;
  if (lVar2 < _DAT_1608_8778) {
LAB_12e0_2aa8:
    return (uint)CONCAT31((int3)((ulong)lVar2 >> 8),1);
  }
  lVar2 = (_DAT_1608_8778 >> 1) + _DAT_1608_8778 + param_1;
  if (lVar2 < 0xffff) {
    lVar3 = FUN_1078_0c6e(1,lVar2,*(undefined4 *)0x8774);
    if (lVar3 != 0) {
      *(long *)0x8778 = lVar2;
      goto LAB_12e0_2aa8;
    }
  }
  uVar1 = FUN_1500_64f4();
  return uVar1 & 0xff00;
}


