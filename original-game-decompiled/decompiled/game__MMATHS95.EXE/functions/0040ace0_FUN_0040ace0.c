
/* ==== FUN_0040ace0 @ 0040ace0 ==== 
 * signature: undefined __stdcall FUN_0040ace0(uint * param_1)
 * body: 0040ace0-0040ad46
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ace0(uint *param_1)

{
  byte bVar1;
  
  if (param_1 != (uint *)0x0) {
    if (param_1[1] != 0) {
      bVar1 = (byte)(short)param_1[2];
      while (1 < (bVar1 & 0x3f)) {
        FUN_0040b050(param_1);
        bVar1 = (byte)(short)param_1[2];
      }
      _DAT_005186e0 = _DAT_005186e0 - *(int *)((int)param_1 + 10);
      if ((*(byte *)((int)param_1 + 9) & 0x10) == 0) {
        FUN_0041f1b0((HGLOBAL)param_1[1]);
      }
      else if (*param_1 != 0) {
        FUN_0040a2c0(*param_1);
      }
      param_1[1] = 0;
    }
    *param_1 = 0;
    *(undefined4 *)((int)param_1 + 10) = 0;
  }
  return;
}


