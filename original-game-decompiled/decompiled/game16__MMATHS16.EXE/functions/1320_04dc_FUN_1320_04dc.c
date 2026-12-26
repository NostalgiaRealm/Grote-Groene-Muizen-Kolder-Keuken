
/* ==== FUN_1320_04dc @ 1320:04dc ==== 
 * signature: undefined __stdcall16far FUN_1320_04dc(void)
 * body: 1320:04dc-1320:05a0
 */

void __stdcall16far FUN_1320_04dc(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  bool bVar5;
  int local_4;
  
  DAT_1610_052e = 1;
  iVar3 = 0;
  local_4 = 0;
  if (0 < DAT_1610_0538) {
    uVar4 = (undefined2)((ulong)DAT_1610_053a >> 0x10);
    piVar2 = (int *)DAT_1610_053a;
    do {
      if (((*piVar2 == (int)param_2) && (piVar2[1] == param_2._2_2_)) && (piVar2[2] == param_1)) {
        DAT_1610_052e = 1;
        return;
      }
      piVar2 = piVar2 + 3;
      iVar3 = iVar3 + 1;
      local_4 = iVar3;
    } while (iVar3 < DAT_1610_0538);
  }
  DAT_1610_0538 = DAT_1610_0538 + 1;
  if (DAT_1610_053e == (undefined4 *)0x0) {
    DAT_1610_053e = (undefined4 *)FUN_1130_05c4(6);
    bVar5 = DAT_1610_053e == (undefined4 *)0x0;
  }
  else {
    cVar1 = FUN_10c0_0324(DAT_1610_0538 * 6,0,DAT_1610_053e);
    bVar5 = cVar1 == '\0';
  }
  if (bVar5) {
    DAT_1610_0538 = DAT_1610_0538 + -1;
  }
  else {
    DAT_1610_053a = (int *)*DAT_1610_053e;
    *(undefined4 *)((int *)DAT_1610_053a + local_4 * 3) = param_2;
    ((int *)DAT_1610_053a)[local_4 * 3 + 2] = param_1;
  }
  return;
}


