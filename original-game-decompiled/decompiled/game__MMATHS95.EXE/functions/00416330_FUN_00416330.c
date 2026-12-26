
/* ==== FUN_00416330 @ 00416330 ==== 
 * signature: undefined __stdcall FUN_00416330(void)
 * body: 00416330-0041638c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00416330(void)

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
    DAT_00510878 = 4;
  }
  _DAT_0051087c = 0;
  return;
}


