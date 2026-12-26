
/* ==== FUN_004e7d70 @ 004e7d70 ==== 
 * signature: undefined __stdcall FUN_004e7d70(undefined4 * param_1, short * param_2)
 * body: 004e7d70-004e7ef0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e7d70(undefined4 *param_1,short *param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  short sVar5;
  
  if (param_2[2] < 1) {
    *param_1 = 4;
    param_1[1] = (int)*param_2;
    return;
  }
  sVar5 = 1;
  cVar2 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar3 = FUN_0046c620(8);
    cVar2 = (char)uVar3;
  }
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar4 = DAT_00510878;
    puVar4[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  DAT_00510878 = 4;
  _DAT_0051087c = CONCAT22(param_2[1],param_2[2]);
  if (0 < param_2[4]) {
    cVar2 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar3 = FUN_0046c620(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
      *puVar4 = DAT_00510878;
      puVar4[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
    }
    sVar5 = 2;
    _DAT_0051087c = CONCAT22(param_2[3],param_2[4]);
  }
  DAT_00510878 = 4;
  cVar2 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar3 = FUN_0046c620(8);
    cVar2 = (char)uVar3;
  }
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar4 = DAT_00510878;
    puVar4[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  DAT_00510878 = 4;
  _DAT_0051087c = (int)sVar5 | 0x80000000;
  FUN_004514a0();
  uVar1 = _DAT_0051087c;
  *param_1 = DAT_00510878;
  param_1[1] = uVar1;
  FUN_0040e3a0();
  return;
}


