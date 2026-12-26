
/* ==== FUN_0043c600 @ 0043c600 ==== 
 * signature: short __stdcall FUN_0043c600(undefined4 param_1, undefined4 param_2, ushort param_3, short param_4, int param_5)
 * body: 0043c600-0043c7d4
 */

short FUN_0043c600(undefined4 param_1,undefined4 param_2,ushort param_3,short param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  sVar4 = 0;
  if (param_4 != 0) {
    if (param_4 < 0) {
      param_3 = param_3 + param_4;
      param_4 = -param_4;
    }
    DAT_00518db8 = FUN_00412910(2,(int)(short)((short)((int)((int)param_4 +
                                                            ((int)param_4 >> 0x1f & 3U)) >> 2) + 3)
                                  << 3);
    if (DAT_00518db8 != (HGLOBAL)0x0) {
      DAT_00518dbc = GlobalLock(DAT_00518db8);
      if (DAT_00518dbc == (LPVOID)0x0) {
        FUN_0041f1b0(DAT_00518db8);
        DAT_00518db8 = (HGLOBAL)0x0;
      }
      else {
        local_8 = (double)((int)param_2._2_2_ - (int)param_1._2_2_) * 0.5;
        local_10 = (double)((int)(short)param_2 - (int)(short)param_1) * 0.5;
        local_18 = (double)(int)param_1._2_2_ + local_8;
        local_20 = (double)(int)(short)param_1 + local_10;
        if ((short)param_3 < 0) {
          param_3 = param_3 + ((ushort)(0x167 - param_3) / 0x168) * 0x168;
        }
        if (0x168 < (short)param_3) {
          param_3 = param_3 + ((ushort)(param_3 - 1) / 0x168) * -0x168;
        }
        uVar2 = param_4 + param_3;
        sVar3 = sVar4;
        while( true ) {
          FUN_00439a40(param_3,&local_30,&local_28);
          sVar4 = sVar3 + 1;
          lVar5 = __ftol();
          *(int *)((int)DAT_00518dbc + sVar3 * 8) = (int)lVar5;
          lVar5 = __ftol();
          *(int *)((int)DAT_00518dbc + sVar3 * 8 + 4) = (int)lVar5;
          if (uVar2 == param_3) break;
          param_3 = param_3 + 4;
          sVar3 = sVar4;
          if ((short)uVar2 < (short)param_3) {
            param_3 = uVar2;
          }
        }
        if (param_5 != 0) {
          iVar1 = (int)sVar4;
          lVar5 = __ftol();
          sVar4 = sVar3 + 2;
          *(int *)((int)DAT_00518dbc + iVar1 * 8) = (int)lVar5;
          lVar5 = __ftol();
          *(int *)((int)DAT_00518dbc + iVar1 * 8 + 4) = (int)lVar5;
        }
      }
    }
  }
  return sVar4;
}


