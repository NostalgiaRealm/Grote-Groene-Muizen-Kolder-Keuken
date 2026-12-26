
/* ==== FUN_004262c0 @ 004262c0 ==== 
 * signature: undefined __stdcall FUN_004262c0(short param_1, undefined2 param_2, int param_3, int param_4, int * param_5, short * param_6)
 * body: 004262c0-004263c9
 */

void FUN_004262c0(short param_1,undefined2 param_2,int param_3,int param_4,int *param_5,
                 short *param_6)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar4 = (int)param_1;
  uVar1 = *(undefined4 *)(param_4 + 0x1450 + iVar4 * 0xc);
  local_4._2_2_ = (short)((uint)uVar1 >> 0x10);
  if (local_4._2_2_ != 0) {
    sVar3 = (short)uVar1;
    if ((param_6[1] == 0) || ((*param_6 == sVar3 && (param_6[1] == local_4._2_2_)))) {
      *(undefined2 *)(param_5 + 6) = param_2;
      param_5[1] = param_3;
      *(short *)((int)param_5 + 0x1a) = param_1;
      param_5[5] = 0x10;
      param_5[4] = param_4;
      param_5[3] = 0;
      *param_5 = param_4 + iVar4 * 0x18 + 0x5e8;
      if (0 < sVar3) {
        if (((sVar3 <= *(short *)(*(int *)*DAT_005125f0 + 8)) && (0 < local_4._2_2_)) &&
           (local_4._2_2_ <=
            *(short *)(*DAT_0051a670 + 0xe +
                      *(short *)(*(int *)*DAT_005125f0 + 8 + sVar3 * 0x18) * 0x166))) {
          iVar2 = FUN_004010c0(uVar1);
          param_5[3] = iVar2;
        }
      }
      param_5[2] = param_4 + iVar4 * 8 + 0xac8;
      FUN_00401ea0(param_5);
    }
    else {
      uVar1 = FUN_00401030(0);
    }
  }
  local_4 = uVar1;
  *(undefined4 *)param_6 = local_4;
  return;
}


