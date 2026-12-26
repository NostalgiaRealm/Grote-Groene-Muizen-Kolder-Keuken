
/* ==== FUN_0046bde0 @ 0046bde0 ==== 
 * signature: undefined __stdcall FUN_0046bde0(void)
 * body: 0046bde0-0046be39
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046bde0(void)

{
  undefined4 uVar1;
  uint *puVar2;
  
  puVar2 = DAT_0051090e;
  DAT_00510912 = _DAT_0051087c;
  FUN_0040e3a0();
  uVar1 = _DAT_0051087c;
  FUN_0040e3a0();
  DAT_0051090e = (uint *)_DAT_0051087c;
  FUN_0040e3a0();
  if (puVar2 != (uint *)0x0) {
    (**(code **)(*(int *)*puVar2 + 0x20))(puVar2,uVar1);
    FUN_0040eb40(6,puVar2);
  }
  return;
}


