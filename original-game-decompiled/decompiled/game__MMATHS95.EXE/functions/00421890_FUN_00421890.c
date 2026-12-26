
/* ==== FUN_00421890 @ 00421890 ==== 
 * signature: undefined __stdcall FUN_00421890(void)
 * body: 00421890-0042190a
 */

void FUN_00421890(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  piVar3 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  if (*piVar3 == 1) {
    local_8 = *piVar3;
    local_4 = piVar3[1];
    iVar2 = FUN_004e81f0(&local_8);
    if (DAT_005108fc == 0) {
      FUN_00411c20(4,(int)(short)iVar2);
      return;
    }
  }
  else {
    if (*piVar3 != 4) {
      FUN_004ddfe0(0x13);
      return;
    }
    sVar1 = FUN_00421930((short)piVar3[1]);
    FUN_00411c20(4,(int)sVar1);
  }
  return;
}


