
/* ==== thunk_FUN_00459ec0 @ 0046e780 ==== 
 * signature: undefined4 __stdcall thunk_FUN_00459ec0(void)
 * body: 0046e780-0046e784
 * thunk to: FUN_00459ec0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_00459ec0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  cVar1 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar2 = FUN_0046c620(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar3 = DAT_00510878;
    puVar3[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  DAT_00510878 = 4;
  _DAT_0051087c = 0x80000000;
  FUN_004514a0();
  uVar2 = _DAT_0051087c;
  FUN_0040e3a0();
  return uVar2;
}


