
/* ==== FUN_004967a0 @ 004967a0 ==== 
 * signature: short __stdcall FUN_004967a0(int param_1, int param_2)
 * body: 004967a0-004968c5
 */

short FUN_004967a0(int param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  int *piVar3;
  undefined **ppuVar4;
  int iVar5;
  bool bVar6;
  int local_8;
  int *local_4;
  
  bVar1 = false;
  bVar6 = false;
  FUN_004129d0(param_1);
  piVar3 = local_4;
  if (*(int *)(param_1 + 0xe) == 0) {
    sVar2 = 0xca;
LAB_00496873:
    if (sVar2 == 0) goto LAB_004968af;
  }
  else {
    sVar2 = FUN_00412dc0(param_1,param_2,0);
    if (sVar2 != 0) goto LAB_00496873;
    piVar3 = (int *)FUN_00412990(param_1,param_2);
    if ((*(ushort *)(piVar3 + 3) & 1) == 0) goto LAB_00496873;
    bVar1 = true;
    *(ushort *)(piVar3 + 3) = *(ushort *)(piVar3 + 3) & 0x7ffe;
    iVar5 = piVar3[4];
    ppuVar4 = FUN_00426a90(*piVar3);
    bVar6 = piVar3[2] == -1;
    if (bVar6) {
      local_8 = (*(code *)ppuVar4[2])(param_1,iVar5,*piVar3);
      local_4 = (int *)FUN_00495bf0(param_1,local_8);
      piVar3[2] = (int)local_4;
      piVar3[1] = local_8;
    }
    sVar2 = (*(code *)ppuVar4[4])(param_1,iVar5,*piVar3,piVar3[1],piVar3[2]);
    if (sVar2 == 0) {
      if ((iVar5 != 0) && (0 < param_2)) {
        FUN_00413060(param_1,piVar3[1] + 8);
      }
      goto LAB_00496873;
    }
  }
  if (bVar1) {
    *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) | 1;
  }
  if (bVar6) {
    iVar5 = FUN_00447980(param_1);
    if ((iVar5 - (int)local_4) - local_8 == 8) {
      FUN_00447ae0(param_1,local_8);
    }
    piVar3[2] = -1;
  }
LAB_004968af:
  *(short *)(param_1 + 0x66) = sVar2;
  FUN_00412a00(param_1);
  return sVar2;
}


