
/* ==== FUN_00498dc0 @ 00498dc0 ==== 
 * signature: undefined __stdcall FUN_00498dc0(int param_1, int * param_2)
 * body: 00498dc0-00498ec1
 */

void FUN_00498dc0(int param_1,int *param_2)

{
  int iVar1;
  short *psVar2;
  ushort uVar3;
  short sVar4;
  uint *puVar5;
  short sVar6;
  short sVar7;
  
  if ((DAT_00512670 != '\0') && ((*(byte *)(param_1 + 0x20) & 0x20) != 0)) {
    *(byte *)(*param_2 + 1) = *(byte *)(*param_2 + 1) | 0x40;
  }
  puVar5 = FUN_00498b00((int)param_2);
  iVar1 = *param_2;
  if ((*(byte *)(iVar1 + 1) & 0x80) == 0) {
    uVar3 = FUN_004016d0((ushort *)(param_1 + 0x18));
    if ((char)uVar3 == '\0') {
      sVar6 = *(short *)(param_1 + 0x1e) - *(short *)(param_1 + 0x1a);
      sVar7 = *(short *)(param_1 + 0x1c) - *(short *)(param_1 + 0x18);
    }
    else {
      sVar6 = 0xa0;
      sVar7 = 0;
    }
    if ((((puVar5 != (uint *)0x0) && (psVar2 = (short *)*puVar5, *psVar2 == 0)) &&
        (*(char *)((int)psVar2 + 9) != '\0')) && ((char)psVar2[5] != '\0')) {
      sVar4 = FUN_004c9be0();
      goto LAB_00498e5e;
    }
  }
  else {
    sVar6 = *(short *)(iVar1 + 0x12);
    sVar7 = *(short *)(iVar1 + 0x10);
  }
  sVar4 = 0;
LAB_00498e5e:
  *(short *)(param_2[2] + 2) = *(short *)(*param_2 + 0xe) - sVar6 / 2;
  *(short *)param_2[2] = *(short *)(*param_2 + 0xc) - sVar7 / 2;
  *(short *)(param_2[2] + 6) = *(short *)(param_2[2] + 2) + sVar6;
  if ((*(byte *)(param_1 + 0x21) & 2) != 0) {
    sVar7 = 0;
  }
  ((short *)param_2[2])[2] = *(short *)param_2[2] + sVar4 + sVar7;
  return;
}


