
/* ==== FUN_00483c60 @ 00483c60 ==== 
 * signature: undefined __stdcall FUN_00483c60(byte param_1, short * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00483c60-00483e2c
 */

void FUN_00483c60(byte param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((*(int *)(DAT_00512fec + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x14), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_00483e40)) {
    (*pcVar1)(param_1,param_2,(int)(short)param_3,(int)(short)param_4);
    return;
  }
  if ((*param_2 < param_2[2]) && (param_2[1] < param_2[3])) {
    if (((-1 < *(short *)(DAT_00512fec + 0x42)) &&
        ((*(int *)(DAT_005193e0 + 0x126) != 0 && (*(int *)(DAT_005193e0 + 0x102) == 0)))) &&
       (*(int *)(DAT_005193e0 + 0x106) == 0)) {
      local_8 = *(undefined4 *)param_2;
      local_4 = *(undefined4 *)(param_2 + 2);
      if (*(int *)(DAT_005193e0 + 0xe) != 0) {
        FUN_0048e150((short *)&local_8);
        FUN_0048dc10((short *)&param_3);
      }
      iVar2 = FUN_00411a60(param_1);
      FUN_00411860(local_8,local_4,param_1,iVar2);
      if (param_1 == 0) {
        FUN_00483af0((short *)&local_8,(ushort)param_3,(short)param_4);
      }
      else {
        switch(param_1) {
        case 1:
          sVar3 = 0;
          sVar4 = *(short *)(DAT_005193e0 + 0x3e);
          break;
        case 2:
          sVar4 = 0xd;
          sVar3 = 1;
          break;
        case 3:
          sVar4 = 6;
          sVar3 = -1;
          break;
        case 4:
          sVar4 = 0xd;
          sVar3 = 2;
          break;
        default:
          sVar4 = (short)local_8;
          sVar3 = (short)local_8;
        }
        if (DAT_00518c58 != 0) {
          sVar4 = 0xd;
        }
        FUN_0043c310(sVar4,sVar3,&local_8,(ushort)param_3,(short)param_4);
      }
      if (DAT_00518c58 != 0) {
        FUN_00427f30(*(short *)(DAT_00512fec + 0x38),0);
      }
    }
    if (((*(int *)(DAT_00512fec + 0x5c) != 0) && (*(int *)(DAT_00512fec + 0x60) == 0)) &&
       (iVar2 = FUN_0048ad60(), iVar2 != 0)) {
      FUN_0048af40((ushort)param_1);
      FUN_0048abe0((ushort)(param_1 | 0x60),(undefined4 *)param_2);
    }
  }
  return;
}


