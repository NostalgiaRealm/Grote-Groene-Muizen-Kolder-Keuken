
/* ==== FUN_0045fbc0 @ 0045fbc0 ==== 
 * signature: undefined __stdcall FUN_0045fbc0(short param_1)
 * body: 0045fbc0-0045fc16
 */

void FUN_0045fbc0(short param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_00519524;
  FUN_0044fb70(param_1);
  if (*DAT_00514398 == 0) {
    if (DAT_00519524 == iVar2) {
      iVar2 = 0;
    }
    uVar1 = FUN_00460b50(param_1,0);
    if ((short)uVar1 == 0) {
      FUN_004608e0((undefined *)0x0,FUN_0044bf90,0);
      FUN_0045fb10();
    }
    if (iVar2 != 0) {
      DAT_00519524 = iVar2;
    }
  }
  return;
}


