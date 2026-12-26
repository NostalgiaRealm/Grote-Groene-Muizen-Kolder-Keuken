
/* ==== FUN_004eeaa0 @ 004eeaa0 ==== 
 * signature: undefined __stdcall FUN_004eeaa0(undefined1 * param_1)
 * body: 004eeaa0-004eeb43
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eeaa0(undefined1 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  short local_10;
  char local_e;
  undefined4 local_a;
  
  cVar1 = FUN_0045d060(0x18,&local_10);
  if (cVar1 != '\0') {
    if ((local_10 == 3) || (local_10 == 5)) {
      _DAT_0051266e = DAT_0051255c;
      DAT_00512554 = (ushort)((uint)_local_e >> 8) & 0xff;
      DAT_00512520 = local_a;
      DAT_0051255c = (short)local_e;
      uVar2 = FUN_004611a0(0x16);
      DAT_00512d2a = (undefined2)uVar2;
    }
    else {
      DAT_0051255c = 0;
    }
  }
  if (DAT_0051255c < 1) {
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  param_1[1] = (undefined1)DAT_0051255c;
  *param_1 = 1;
  param_1[2] = 0;
  return;
}


