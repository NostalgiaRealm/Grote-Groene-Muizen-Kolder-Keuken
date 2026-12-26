
/* ==== FUN_00407150 @ 00407150 ==== 
 * signature: undefined __stdcall FUN_00407150(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 00407150-00407472
 */

void FUN_00407150(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  ushort uVar1;
  uint uVar2;
  DWORD w;
  int iVar3;
  int extraout_EDX;
  int iVar4;
  UINT UVar5;
  undefined4 *puVar6;
  UINT cLines;
  short sVar7;
  undefined4 *puVar8;
  DWORD h;
  undefined2 local_2c;
  undefined2 uStack_2a;
  int local_28;
  UINT local_24;
  int local_20;
  void *local_18;
  void *local_14;
  tagRECT local_10;
  
  FUN_00402190((short *)&param_2,-*(short *)(param_1 + 8),
               (*(short *)(param_1 + 10) - (short)param_3) - (short)param_2);
  FUN_00401dc0(param_1,(undefined4 *)&local_2c,&local_18);
  if (((*(short *)(CONCAT22(uStack_2a,local_2c) + 0xe) == 4) || (DAT_00518d18 != 0)) ||
     (iVar4 = *(int *)*param_6,
     *(int *)**(undefined4 **)(**(int **)(*(int *)*DAT_005145d0 + 0x16) + 0x2a) != iVar4)) {
    FUN_004020c0(param_1);
    local_24 = 0;
    iVar4 = extraout_EDX;
  }
  else {
    puVar6 = (undefined4 *)CONCAT22(uStack_2a,local_2c);
    puVar8 = DAT_00518938;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    local_24 = 1;
    local_2c = SUB42(DAT_00518938,0);
    uStack_2a = (undefined2)((uint)DAT_00518938 >> 0x10);
  }
  if (DAT_00513978 == 0) {
    if (DAT_00518d18 != 0) {
      (*DAT_0051381c)(DAT_005193e4,(int)param_4._2_2_,(int)(short)param_4,
                      (int)param_5._2_2_ - (int)param_4._2_2_,
                      (int)(short)param_5 - (int)(short)param_4,DAT_00518d10,(int)param_2._2_2_,
                      (uint)(ushort)(*(short *)(param_1 + 10) - *(short *)(param_1 + 6)) -
                      (int)(short)param_3);
      DAT_00518d18 = 0;
      return;
    }
    StretchDIBits(DAT_005193e4,(int)param_4._2_2_,(int)(short)param_4,
                  (int)param_5._2_2_ - (int)param_4._2_2_,(int)(short)param_5 - (int)(short)param_4,
                  (int)param_2._2_2_,(int)(short)param_2,(int)param_3._2_2_ - (int)param_2._2_2_,
                  (int)(short)param_3 - (int)(short)param_2,local_18,
                  (BITMAPINFO *)CONCAT22(uStack_2a,local_2c),local_24,0xcc0020);
  }
  else {
    uVar1 = *(short *)(param_1 + 10) - *(short *)(param_1 + 6);
    local_14 = local_18;
    uVar2 = FUN_00402160(*(uint *)(CONCAT22(uStack_2a,local_2c) + 4),
                         CONCAT22((short)((uint)iVar4 >> 0x10),
                                  *(undefined2 *)(CONCAT22(uStack_2a,local_2c) + 0xe)));
    GetClipBox(DAT_005193e4,&local_10);
    sVar7 = (short)param_5;
    if (local_10.bottom < (short)param_5) {
      param_2 = CONCAT22(param_2._2_2_,(short)param_2 + ((short)param_5 - (short)local_10.bottom));
      sVar7 = (short)local_10.bottom;
    }
    local_10.left = (LONG)(short)param_3;
    local_28 = (int)(short)param_2;
    UVar5 = local_10.left - local_28;
    if (0 < (int)UVar5) {
      local_20 = (int)param_2._2_2_;
      if (param_3._2_2_ != local_20 && -1 < param_3._2_2_ - local_20) {
        iVar4 = (int)(short)param_4;
        h = sVar7 - iVar4;
        if (0 < (int)h) {
          iVar3 = (int)param_4._2_2_;
          w = param_5._2_2_ - iVar3;
          if (0 < (int)w) {
            if (DAT_0051a824 == 0) {
              SetDIBitsToDevice(DAT_005193e4,iVar3,iVar4,w,h,local_20,local_28,0,(uint)uVar1,
                                local_14,(BITMAPINFO *)CONCAT22(uStack_2a,local_2c),local_24);
              return;
            }
            if (DAT_0051a824 != 1) {
              if (DAT_0051a824 != 2) {
                return;
              }
              BitBlt(DAT_005193e4,iVar3,iVar4,w,h,*(HDC *)(param_1 + 0x34),local_20,
                     (uint)uVar1 - local_10.left,0xcc0020);
              return;
            }
            cLines = (uint)uVar1 - local_28;
            if ((int)UVar5 <= (int)((uint)uVar1 - local_28)) {
              cLines = UVar5;
            }
            SetDIBitsToDevice(DAT_005193e4,iVar3,iVar4,w,h,local_20,local_28,local_28,cLines,
                              (void *)((uVar2 & 0xffff) * local_28 + (int)local_14),
                              (BITMAPINFO *)CONCAT22(uStack_2a,local_2c),local_24);
            return;
          }
        }
      }
    }
  }
  return;
}


