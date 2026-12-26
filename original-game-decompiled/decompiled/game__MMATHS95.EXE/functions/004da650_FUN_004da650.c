
/* ==== FUN_004da650 @ 004da650 ==== 
 * signature: undefined __stdcall FUN_004da650(uint param_1, short * param_2)
 * body: 004da650-004da75e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004da650(uint param_1,short *param_2)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = param_1 & 0xf;
  uVar7 = uVar6;
  if ((char)uVar6 != '\0') {
    do {
      cVar3 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar4 = FUN_0046c620(8);
        cVar3 = (char)uVar4;
      }
      if (cVar3 != '\0') {
        piVar5 = (int *)(*DAT_0051086c + DAT_00510874);
        *piVar5 = DAT_00510878;
        piVar5[1] = _DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      sVar1 = param_2[3];
      _DAT_0051087c = *(uint *)(param_2 + 4);
      DAT_00510878._0_1_ = (byte)sVar1;
      bVar2 = (byte)DAT_00510878 & 0x1f;
      DAT_00510878 = (int)sVar1;
      if ((1 << bVar2 & 0x262U) != 0) {
        FUN_00410bf0(&DAT_00510878);
      }
      uVar7 = uVar7 - 1;
      param_2 = param_2 + 3;
    } while (uVar7 != 0);
  }
  cVar3 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar4 = FUN_0046c620(8);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    piVar5 = (int *)(*DAT_0051086c + DAT_00510874);
    *piVar5 = DAT_00510878;
    piVar5[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
    DAT_00510878 = 4;
  }
  _DAT_0051087c = uVar6 | 0x80000000;
  return;
}


