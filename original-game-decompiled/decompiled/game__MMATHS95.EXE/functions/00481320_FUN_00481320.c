
/* ==== FUN_00481320 @ 00481320 ==== 
 * signature: undefined __stdcall FUN_00481320(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, DWORD param_6)
 * body: 00481320-004814e8
 */

void FUN_00481320(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,DWORD param_6)

{
  HDC hdcSrc;
  HDC hdc;
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  HGDIOBJ pvVar5;
  short sVar6;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    if (*(int *)(DAT_005193e0 + 0xe) != 0) {
      FUN_0048e150((short *)&param_4);
    }
    hdc = DAT_005193e4;
    sVar1 = param_3._2_2_ - param_2._2_2_;
    sVar2 = (short)param_3 - (short)param_2;
    sVar6 = (short)param_5 - (short)param_4;
    sVar3 = param_5._2_2_ - param_4._2_2_;
    if ((((param_6 == 0x8800c6) && (sVar1 == sVar3)) && (sVar2 == sVar6)) &&
       (*(char *)(DAT_005193e0 + 0x12e) != '\x01')) {
      FUN_00480fc0(DAT_005193e4,param_4,param_5,param_1,param_2,param_3);
      return;
    }
    uVar4 = FUN_0044b280((ushort *)&DAT_00518798);
    SetTextColor(hdc,uVar4);
    uVar4 = FUN_0044b280((ushort *)&DAT_005187a0);
    SetBkColor(hdc,uVar4);
    *(undefined4 *)(DAT_005193e0 + 0x11a) = 0xffff;
    *(undefined4 *)(DAT_005193e0 + 0x122) = 0xffff;
    hdcSrc = *(HDC *)(param_1 + 0x38);
    if (hdc == DAT_00518878) {
      FUN_00480e40(*(HBITMAP *)(param_1 + 0x3c),hdcSrc,param_2,param_3,param_4,param_5,param_6);
      return;
    }
    pvVar5 = FUN_004100e0(hdcSrc,*(HGDIOBJ *)(param_1 + 0x3c));
    if (pvVar5 != (HGDIOBJ)0x0) {
      if ((sVar1 == sVar3) && (sVar2 == sVar6)) {
        BitBlt(hdc,(int)param_4._2_2_,(int)(short)param_4,(int)sVar3,(int)sVar6,hdcSrc,
               (int)param_2._2_2_,(int)(short)param_2,param_6);
      }
      else {
        StretchBlt(hdc,(int)param_4._2_2_,(int)(short)param_4,(int)sVar3,(int)sVar6,hdcSrc,
                   (int)param_2._2_2_,(int)(short)param_2,(int)sVar1,(int)sVar2,param_6);
      }
    }
    FUN_004100e0(hdcSrc,pvVar5);
  }
  return;
}


