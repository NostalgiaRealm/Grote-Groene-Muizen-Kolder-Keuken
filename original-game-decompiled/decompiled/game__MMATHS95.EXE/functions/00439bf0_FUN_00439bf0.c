
/* ==== FUN_00439bf0 @ 00439bf0 ==== 
 * signature: undefined __stdcall FUN_00439bf0(byte param_1, short * param_2)
 * body: 00439bf0-00439d96
 */

void FUN_00439bf0(byte param_1,short *param_2)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((*(int *)(DAT_00512fec + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x10), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_0048a6a0)) {
    (*pcVar1)(param_1,param_2);
    return;
  }
  if ((*param_2 < param_2[2]) && (param_2[1] < param_2[3])) {
    if ((((-1 < *(short *)(DAT_00512fec + 0x42)) &&
         ((*(int *)(DAT_005193e0 + 0x126) != 0 && (*(int *)(DAT_005193e0 + 0x102) == 0)))) &&
        (*(int *)(DAT_005193e0 + 0x106) == 0)) || (param_1 == 0)) {
      local_8 = *(undefined4 *)param_2;
      local_4._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 2) >> 0x10);
      local_4._0_2_ = (short)*(undefined4 *)(param_2 + 2);
      local_4 = CONCAT22(local_4._2_2_ + -1,(short)local_4 + -1);
      if (*(int *)(DAT_005193e0 + 0xe) != 0) {
        FUN_0048e150((short *)&local_8);
      }
      iVar3 = FUN_00411a60(param_1);
      FUN_00411860(local_8,local_4,param_1,iVar3);
      if (param_1 == 0) {
        FUN_0044eba0(param_2,local_8,local_4);
      }
      else {
        switch(param_1) {
        case 1:
          sVar4 = *(short *)(DAT_005193e0 + 0x3e);
          sVar2 = 0;
          break;
        case 2:
          sVar4 = 0xd;
          sVar2 = 1;
          break;
        case 3:
          sVar4 = 6;
          sVar2 = -1;
          break;
        case 4:
          sVar4 = 0xd;
          sVar2 = 2;
          break;
        default:
          sVar4 = (short)local_8;
          sVar2 = (short)local_8;
        }
        if (DAT_00518c58 != 0) {
          sVar4 = 0xd;
        }
        FUN_0043c310(sVar4,sVar2,&local_8,0,0x168);
      }
      if (DAT_00518c58 != 0) {
        FUN_00427f30(*(short *)(DAT_00512fec + 0x38),0);
      }
    }
    if (((*(int *)(DAT_00512fec + 0x5c) != 0) && (*(int *)(DAT_00512fec + 0x60) == 0)) &&
       (iVar3 = FUN_0048ad60(), iVar3 != 0)) {
      FUN_0048af40((ushort)param_1);
      FUN_0048ab80((ushort)(param_1 | 0x50),(char *)param_2);
    }
  }
  return;
}


