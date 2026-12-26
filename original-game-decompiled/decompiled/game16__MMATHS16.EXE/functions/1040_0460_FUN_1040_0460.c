
/* ==== FUN_1040_0460 @ 1040:0460 ==== 
 * signature: undefined __stdcall16far FUN_1040_0460(void)
 * body: 1040:0460-1040:047e;1040:0480-1040:04aa;1040:04ac-1040:04fb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __stdcall16far FUN_1040_0460(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  undefined4 local_c;
  undefined2 local_4;
  
  uVar2 = DAT_1610_20d0;
  if (param_1 == 1) {
    if (_DAT_1610_0d04 == 0) {
      _DAT_1610_0d04 = FUN_1200_008a(1);
    }
    return _DAT_1610_0d04;
  }
  if (param_1 == 2) {
    iVar3 = 0;
    local_4 = 2;
  }
  else if (param_1 == 4) {
    iVar3 = 2;
    local_4 = 0x3ec;
  }
  else {
    if (param_1 != 8) {
      return 0;
    }
    iVar3 = 1;
    local_4 = 8;
  }
  iVar3 = iVar3 * 4;
  local_c = (int *)CONCAT22(DAT_1610_20d0,(int *)(iVar3 + 0x7f74));
  iVar1 = *(int *)(iVar3 + 0x7f74);
  lVar4 = CONCAT22(*(int *)(iVar3 + 0x7f76),iVar1);
  if (*(int *)(iVar3 + 0x7f76) == 0 && iVar1 == 0) {
    lVar4 = FUN_1200_008a(local_4);
    *local_c = (int)lVar4;
    *(undefined2 *)(iVar3 + 0x7f76) = (int)((ulong)lVar4 >> 0x10);
  }
  return lVar4;
}


