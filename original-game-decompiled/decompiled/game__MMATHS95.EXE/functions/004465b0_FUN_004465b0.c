
/* ==== FUN_004465b0 @ 004465b0 ==== 
 * signature: undefined __stdcall FUN_004465b0(void)
 * body: 004465b0-004466cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004465b0(void)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar2 = _DAT_0051087c;
  iVar1 = DAT_00510878;
  if (DAT_00510878 == 4) {
    _DAT_0051087c = (uint *)-(int)_DAT_0051087c;
    return;
  }
  if (DAT_00510878 == 6) {
    DAT_00510878 = 4;
    _DAT_0051087c = (uint *)0x0;
    cVar3 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar4 = FUN_0046c620(8);
      cVar3 = (char)uVar4;
    }
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
      *puVar5 = DAT_00510878;
      puVar5[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
    }
    DAT_00510878 = iVar1;
    _DAT_0051087c = puVar2;
    FUN_004dc9e0(puVar2,6);
    return;
  }
  uVar4 = FUN_00448b60((byte *)&DAT_00510878);
  if ((char)uVar4 != '\0') {
    *(double *)*_DAT_0051087c = -*(double *)*_DAT_0051087c;
    return;
  }
  if ((1 << ((byte)DAT_00510878 & 0x1f) & 0x262U) != 0) {
    FUN_0040eb40(DAT_00510878,_DAT_0051087c);
  }
  DAT_00510878 = 4;
  _DAT_0051087c = (uint *)-(int)_DAT_0051087c;
  return;
}


