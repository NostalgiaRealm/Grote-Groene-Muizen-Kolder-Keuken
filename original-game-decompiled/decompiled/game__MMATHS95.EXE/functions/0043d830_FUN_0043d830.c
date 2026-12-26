
/* ==== FUN_0043d830 @ 0043d830 ==== 
 * signature: undefined __stdcall FUN_0043d830(short param_1, POINT * param_2)
 * body: 0043d830-0043d89e
 */

void FUN_0043d830(short param_1,POINT *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00411700(0,1);
  if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
    FUN_004101f0();
  }
  iVar2 = SetPolyFillMode(DAT_005193e4,2);
  uVar1 = DAT_005192e4;
  DAT_005192e4 = 0;
  FUN_004351f0(DAT_005193e4,param_2,(int)param_1);
  DAT_005192e4 = uVar1;
  SetPolyFillMode(DAT_005193e4,(int)(short)iVar2);
  return;
}


