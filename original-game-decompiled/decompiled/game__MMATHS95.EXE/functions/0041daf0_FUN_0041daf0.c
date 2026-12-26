
/* ==== FUN_0041daf0 @ 0041daf0 ==== 
 * signature: undefined __stdcall FUN_0041daf0(short * param_1, byte param_2, undefined4 param_3, char param_4, undefined4 param_5, undefined * param_6)
 * body: 0041daf0-0041dd24
 */

void FUN_0041daf0(short *param_1,byte param_2,undefined4 param_3,char param_4,undefined4 param_5,
                 undefined *param_6)

{
  int *piVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  bool bVar8;
  short sStack_8;
  short sStack_6;
  short sStack_2;
  
  uVar6 = param_5;
  uVar7 = 6;
  do {
    if ((short)uVar7 < 0x40) {
      bVar8 = (*(uint *)(&param_2 + ((short)(uVar7 & 0xffe7) >> 3)) & 1 << ((byte)uVar7 & 0x1f)) !=
              0;
    }
    else {
      bVar8 = false;
    }
    if (bVar8) {
      psVar2 = param_1 + (short)uVar7 * 0xc + -0x30;
      if (((char)*psVar2 != '\0') && ((char)*psVar2 == '\x10')) {
        uVar3 = (*(code *)param_6)(*(undefined4 *)(psVar2 + 1),uVar6);
        if ((psVar2[1] != (short)uVar3) ||
           (sStack_2 = (short)((uint)uVar3 >> 0x10), psVar2[2] != sStack_2)) {
          *(undefined4 *)(psVar2 + 1) = uVar3;
          DAT_0050fee0 = 1;
        }
        if (psVar2[2] == 0) {
          *(char *)psVar2 = '\0';
        }
      }
      if ((param_4 != '\0') && (psVar2[4] != 0)) {
        uVar3 = (*(code *)param_6)(*(undefined4 *)(psVar2 + 3),uVar6);
        if ((psVar2[3] != (short)uVar3) ||
           (sStack_6 = (short)((uint)uVar3 >> 0x10), psVar2[4] != sStack_6)) {
          *(undefined4 *)(psVar2 + 3) = uVar3;
          DAT_0050fee0 = 1;
        }
      }
    }
    uVar7 = uVar7 + 1;
  } while ((short)uVar7 < 0x36);
  if ((param_2 & 0x20) != 0) {
    piVar1 = (int *)(param_1 + 0xc);
    iVar4 = FUN_00402710(piVar1);
    sStack_2 = (short)((uint)iVar4 >> 0x10);
    if (((short)iVar4 != -1) || (0 < sStack_2)) {
      iVar5 = (*(code *)param_6)(iVar4,uVar6);
      sStack_8 = (short)iVar5;
      sStack_6 = (short)((uint)iVar5 >> 0x10);
      if ((sStack_8 != (short)iVar4) || (sStack_6 != sStack_2)) {
        DAT_0050fee0 = 1;
        if (sStack_6 == 0) {
          *piVar1 = iVar5;
          *(undefined1 *)(param_1 + 0xe) = 0;
        }
        else {
          FUN_00410950(piVar1,iVar5);
        }
      }
    }
  }
  if ((param_2 & 0x10) != 0) {
    uVar3 = (*(code *)param_6)(*(undefined4 *)(param_1 + 2),uVar6);
    if ((param_1[2] != (short)uVar3) ||
       (sStack_2 = (short)((uint)uVar3 >> 0x10), param_1[3] != sStack_2)) {
      *(undefined4 *)(param_1 + 2) = uVar3;
      DAT_0050fee0 = 1;
    }
  }
  if ((param_2 & 8) != 0) {
    uVar3 = (*(code *)param_6)(*(undefined4 *)(param_1 + 4),uVar6);
    if ((param_1[4] != (short)uVar3) ||
       (sStack_2 = (short)((uint)uVar3 >> 0x10), param_1[5] != sStack_2)) {
      *(undefined4 *)(param_1 + 4) = uVar3;
      DAT_0050fee0 = 1;
    }
  }
  if (((param_2 & 4) != 0) &&
     (((*(byte *)((int)param_1 + 0xd) & 0x80) == 0 || ((*(byte *)((int)param_1 + 0xf) & 0x80) == 0))
     )) {
    uVar3 = (*(code *)param_6)(*(undefined4 *)(param_1 + 6),uVar6);
    if ((param_1[6] != (short)uVar3) ||
       (sStack_2 = (short)((uint)uVar3 >> 0x10), param_1[7] != sStack_2)) {
      *(undefined4 *)(param_1 + 6) = uVar3;
      DAT_0050fee0 = 1;
    }
  }
  if (((param_4 != '\0') && ((param_2 & 1) != 0)) && (param_1[1] != 0)) {
    uVar6 = (*(code *)param_6)(*(undefined4 *)param_1,uVar6);
    if ((*param_1 != (short)uVar6) || (param_1[1] != (short)((uint)uVar6 >> 0x10))) {
      *(undefined4 *)param_1 = uVar6;
      DAT_0050fee0 = 1;
    }
  }
  return;
}


