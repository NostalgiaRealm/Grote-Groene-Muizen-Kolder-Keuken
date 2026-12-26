
/* ==== FUN_004dbd90 @ 004dbd90 ==== 
 * signature: undefined1 __stdcall FUN_004dbd90(undefined4 * param_1, undefined4 * param_2, short param_3, undefined4 * param_4)
 * body: 004dbd90-004dbfd8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004dbd90(undefined4 *param_1,undefined4 *param_2,short param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  cVar2 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar4 = FUN_0046c620(8);
    cVar2 = (char)uVar4;
  }
  if (cVar2 != '\0') {
    puVar5 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar5 = DAT_00510878;
    puVar5[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  DAT_00510878 = 6;
  _DAT_0051087c = param_1;
  FUN_00410bf0(&DAT_00510878);
  cVar2 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar4 = FUN_0046c620(8);
    cVar2 = (char)uVar4;
  }
  if (cVar2 != '\0') {
    puVar5 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar5 = DAT_00510878;
    puVar5[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  _DAT_0051087c = (undefined4 *)(int)param_3;
  DAT_00510878 = 8;
  if ((char)param_2 != '\0') {
    cVar2 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar4 = FUN_0046c620(8);
      cVar2 = (char)uVar4;
    }
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
      *puVar5 = DAT_00510878;
      puVar5[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
    }
    DAT_00510878 = *param_4;
    _DAT_0051087c = (undefined4 *)param_4[1];
    FUN_00410bf0(&DAT_00510878);
    cVar2 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar4 = FUN_0046c620(8);
      cVar2 = (char)uVar4;
    }
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
      *puVar5 = DAT_00510878;
      puVar5[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
    }
    DAT_00510878 = 4;
    _DAT_0051087c = (undefined4 *)0x3;
    uVar3 = (**(code **)(*(int *)*param_1 + 4))(param_1,0x17e);
    return uVar3;
  }
  cVar2 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar4 = FUN_0046c620(8);
    cVar2 = (char)uVar4;
  }
  if (cVar2 != '\0') {
    puVar5 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar5 = DAT_00510878;
    puVar5[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  DAT_00510878 = 4;
  _DAT_0051087c = (undefined4 *)&DAT_80000002;
  uVar3 = (**(code **)(*(int *)*param_1 + 4))(param_1,0x177);
  puVar1 = (undefined1 *)_DAT_0051087c;
  if (DAT_005108fc != 0) {
    return 0;
  }
  *param_2 = DAT_00510878;
  param_2[1] = puVar1;
  FUN_0040e3a0();
  return uVar3;
}


