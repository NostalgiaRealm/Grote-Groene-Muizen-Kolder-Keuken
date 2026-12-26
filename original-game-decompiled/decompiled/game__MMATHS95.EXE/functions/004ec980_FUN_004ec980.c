
/* ==== FUN_004ec980 @ 004ec980 ==== 
 * signature: undefined __stdcall FUN_004ec980(byte * param_1)
 * body: 004ec980-004ec9e2
 */

void FUN_004ec980(byte *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = 3;
  sVar2 = 0;
  sVar3 = sVar2;
  if (DAT_005125be == 0x12) {
    sVar1 = 4;
  }
  else if (DAT_005125be == -0x2b) {
    sVar1 = 2;
  }
  else if ((((-0x75 < DAT_005125be) && (DAT_005125be < -0x6b)) || (DAT_005125be == 0x1d)) ||
          (sVar3 = DAT_005125be, DAT_005125be == 1)) {
    sVar1 = 1;
    sVar3 = sVar2;
  }
  FUN_004ec8e0(0x166,sVar1,sVar3,param_1);
  DAT_005125be = 0;
  return;
}


