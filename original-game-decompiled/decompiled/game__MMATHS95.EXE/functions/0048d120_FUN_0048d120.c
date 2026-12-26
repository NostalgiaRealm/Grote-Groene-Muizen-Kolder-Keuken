
/* ==== FUN_0048d120 @ 0048d120 ==== 
 * signature: undefined __stdcall FUN_0048d120(byte param_1, short * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0048d120-0048d3f4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048d120(byte param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short local_14;
  short sStack_12;
  short local_10;
  short sStack_e;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((*(int *)(DAT_00512fec + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0xc), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_0048d410)) {
    (*pcVar1)(param_1,param_2,(int)(short)param_3,(int)(short)param_4);
    return;
  }
  if (*param_2 < param_2[2]) {
    if (param_2[1] < param_2[3]) {
      sVar2 = param_2[3] - param_2[1];
      sVar4 = param_2[2] - *param_2;
      if ((sVar2 < (short)param_3) || ((short)param_3 < 1)) {
        param_3 = CONCAT22(param_3._2_2_,sVar2);
      }
      if ((sVar4 < (short)param_4) || ((short)param_4 < 1)) {
        param_4 = CONCAT22(param_4._2_2_,sVar4);
      }
      sStack_12 = (short)param_3;
      local_14 = (short)param_4;
      if (((((-1 < *(short *)(DAT_00512fec + 0x42)) && (*(int *)(DAT_005193e0 + 0x126) != 0)) &&
           (*(int *)(DAT_005193e0 + 0x102) == 0)) && (*(int *)(DAT_005193e0 + 0x106) == 0)) ||
         (param_1 == 0)) {
        local_10 = (short)*(undefined4 *)param_2;
        sStack_e = (short)((uint)*(undefined4 *)param_2 >> 0x10);
        local_c._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 2) >> 0x10);
        local_c._0_2_ = (short)*(undefined4 *)(param_2 + 2);
        local_c = CONCAT22(local_c._2_2_ + -1,(short)local_c + -1);
        if ((*(int *)(DAT_005193e0 + 0xe) != 0) &&
           (FUN_0048e150(&local_10), *(int *)(DAT_005193e0 + 0x12) != 0)) {
          FUN_0048e6b0((short *)&param_3,(short *)&param_4);
        }
        if (((short)(local_c._2_2_ - sStack_e) < (short)param_3) || ((short)param_3 < 1)) {
          param_3 = CONCAT22(param_3._2_2_,local_c._2_2_ - sStack_e);
        }
        if (((short)((short)local_c - local_10) < (short)param_4) || ((short)param_4 < 1)) {
          param_4 = CONCAT22(param_4._2_2_,(short)local_c - local_10);
        }
        iVar3 = FUN_00411a60(param_1);
        local_8 = CONCAT22(sStack_e,local_10);
        local_4 = local_c;
        if ((iVar3 != 0) && (param_1 == 0)) {
          local_4._0_2_ = (short)local_c;
          local_4 = CONCAT22(local_c._2_2_ + 1,(short)local_4 + 1);
        }
        FUN_00411860(local_8,local_4,param_1,iVar3);
        if (param_1 == 0) {
          FUN_0048cf10(CONCAT22(sStack_e,local_10),local_c,param_2,param_3,param_4,sStack_12,
                       local_14);
        }
        else {
          switch(param_1) {
          case 1:
            sVar4 = 0;
            sVar2 = *(short *)(DAT_005193e0 + 0x3e);
            break;
          case 2:
            sVar2 = 0xd;
            sVar4 = 1;
            break;
          case 3:
            sVar2 = 6;
            sVar4 = -1;
            break;
          case 4:
            sVar2 = 0xd;
            sVar4 = 2;
            break;
          default:
            sVar2 = (short)local_8;
            sVar4 = (short)local_8;
          }
          if (DAT_00518c58 != 0) {
            sVar2 = 0xd;
          }
          FUN_0048ce50(sVar2,sVar4);
        }
        if (DAT_00518c58 != 0) {
          FUN_00427f30(*(short *)(DAT_00512fec + 0x38),0);
        }
      }
      if (((*(int *)(DAT_00512fec + 0x5c) != 0) && (*(int *)(DAT_00512fec + 0x60) == 0)) &&
         (iVar3 = FUN_0048ad60(), iVar3 != 0)) {
        FUN_0048af40((ushort)param_1);
        if ((DAT_00514220 != sStack_12) || (DAT_0051421e != local_14)) {
          FUN_0048a950(0xb,4);
          FUN_0048aad0(4,(undefined4 *)&local_14);
          FUN_0048a9e0();
          _DAT_0051421e = CONCAT22(sStack_12,local_14);
        }
        FUN_0048ab80((ushort)(param_1 | 0x40),(char *)param_2);
      }
    }
  }
  return;
}


