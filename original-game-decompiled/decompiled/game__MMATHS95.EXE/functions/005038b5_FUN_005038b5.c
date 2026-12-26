
/* ==== FUN_005038b5 @ 005038b5 ==== 
 * signature: undefined __stdcall FUN_005038b5(void)
 * body: 005038b5-005038d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005038b5(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0051cc98;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0051cd9c = 0;
  DAT_0051cda0 = 0;
  _DAT_0051cda8 = 0;
  DAT_0051cdac = 0;
  _DAT_0051cdb0 = 0;
  return;
}


