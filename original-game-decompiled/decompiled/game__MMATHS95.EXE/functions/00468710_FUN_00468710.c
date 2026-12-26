
/* ==== FUN_00468710 @ 00468710 ==== 
 * signature: undefined __stdcall FUN_00468710(void)
 * body: 00468710-00468755
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00468710(void)

{
  int extraout_EAX;
  int iVar1;
  
  _DAT_005125c8 = 0xffff;
  FUN_0041b880(0x524f574e,0);
  DAT_005125cc = extraout_EAX;
  iVar1 = FUN_00402540(extraout_EAX);
  DAT_005125f0 = &DAT_005126e0;
  _DAT_00512d2c = (undefined2)((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
  FUN_00450a70((uint *)&DAT_005126e0,0);
  return;
}


