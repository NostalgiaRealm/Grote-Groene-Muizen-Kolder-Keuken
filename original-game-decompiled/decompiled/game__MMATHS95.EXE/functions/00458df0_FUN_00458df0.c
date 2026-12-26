
/* ==== FUN_00458df0 @ 00458df0 ==== 
 * signature: undefined __stdcall FUN_00458df0(int param_1, short param_2)
 * body: 00458df0-00458e60
 */

void FUN_00458df0(int param_1,short param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  
  bVar1 = false;
  uVar4 = 0;
  do {
    uVar3 = FUN_00401340();
    if ((int)uVar4 < (int)uVar3) {
      bVar1 = FUN_00450db0(param_1);
      DAT_0050f5b0 = DAT_0050f5b0 + 1;
      FUN_004024d0(DAT_0050f5b0);
      uVar4 = uVar3;
    }
    if (bVar1 != false) {
      return;
    }
    if (0 < (short)(0x1e - param_2)) {
      FUN_00448110((int)(short)(0x1e - param_2),0);
    }
    sVar2 = FUN_004291d0();
  } while (sVar2 == 0);
  FUN_0044bdc0(param_1);
  return;
}


