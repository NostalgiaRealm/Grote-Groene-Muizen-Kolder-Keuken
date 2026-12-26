
/* ==== FUN_004e3a10 @ 004e3a10 ==== 
 * signature: undefined __stdcall FUN_004e3a10(int * param_1)
 * body: 004e3a10-004e3b05
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e3a10(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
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
  _DAT_0051087c = param_1;
  DAT_00510878 = 6;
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
  _DAT_0051087c = (int *)0x1;
  cVar1 = (**(code **)(*(int *)*param_1 + 4))(param_1,0x1e0);
  if (cVar1 == '\0') {
    FUN_0040e3a0();
    FUN_00435360();
  }
  else if (DAT_005108f8 == 2) {
    FUN_0040fb70(2,0,0);
    return;
  }
  return;
}


