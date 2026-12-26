
/* ==== FUN_0041ac50 @ 0041ac50 ==== 
 * signature: undefined __stdcall FUN_0041ac50(void)
 * body: 0041ac50-0041ace6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041ac50(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  short local_c [2];
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = FUN_00416a70(6,0,local_c);
  if ((char)uVar2 != '\0') {
    FUN_0041acf0((undefined4 *)local_c,&local_8);
    if (DAT_005108fc == 0) {
      cVar1 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar3 = FUN_0046c620(8);
        cVar1 = (char)uVar3;
      }
      if (cVar1 != '\0') {
        puVar4 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
        *puVar4 = DAT_00510878;
        puVar4[1] = _DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      DAT_00510878 = local_8;
      _DAT_0051087c = local_4;
    }
  }
  return;
}


