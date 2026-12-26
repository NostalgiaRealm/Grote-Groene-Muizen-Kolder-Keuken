
/* ==== FUN_0049331d @ 0049331d ==== 
 * signature: undefined __fastcall FUN_0049331d(undefined4 param_1, uint * param_2, int * param_3, short param_4, short param_5, int param_6)
 * body: 0049331d-0049331f
 */

void __fastcall
FUN_0049331d(undefined4 param_1,uint *param_2,int *param_3,short param_4,short param_5,int param_6)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  undefined4 in_EAX;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  short sVar13;
  char unaff_BL;
  uint unaff_ESI;
  uint uVar14;
  
  *param_2 = *param_2 ^ unaff_ESI;
  *(char *)((int)param_2 + 0x32) = *(char *)((int)param_2 + 0x32) + (char)((uint)in_EAX >> 8);
  *(char *)(unaff_ESI + 0x97004932) = *(char *)(unaff_ESI + 0x97004932) + unaff_BL;
  iVar3 = *param_3;
  sVar13 = param_5;
  if (param_4 <= param_5) {
    sVar13 = param_4;
  }
  if (param_5 <= param_4) {
    param_5 = param_4;
  }
  sVar1 = *(short *)(iVar3 + 0x3c);
  if (sVar1 != 0) {
    if (param_6 != 0) {
      bVar5 = FUN_00408120(*(int *)(iVar3 + 0x3e));
      sVar6 = 0;
      iVar4 = **(int **)(iVar3 + 0x3e);
      if (DAT_0051bbd8 != 0) {
        sVar6 = FUN_00438d10(param_3,sVar13);
      }
      iVar9 = FUN_00492c70(iVar4,sVar13,sVar6);
      if (DAT_0051bbd8 == 0) {
        uVar14 = (int)sVar13 - 1;
        if ((int)uVar14 < 1) {
          uVar14 = 0;
        }
      }
      else {
        uVar7 = FUN_004f2f50(param_3,sVar13);
        uVar14 = (uint)uVar7;
      }
      sVar6 = 0;
      sVar13 = (short)uVar14;
      if (DAT_0051bbd8 != 0) {
        sVar6 = FUN_00438d10(param_3,sVar13);
      }
      if (0 < sVar13) {
        do {
          sVar8 = (short)uVar14;
          iVar10 = FUN_00492c70(iVar4,sVar8,sVar6);
          if ((char)iVar10 != (char)iVar9) break;
          if (DAT_0051bbd8 == 0) {
            uVar14 = (int)sVar8 - 1;
            if ((int)uVar14 < 1) {
              uVar14 = 0;
            }
          }
          else {
            uVar7 = FUN_004f2f50(param_3,sVar8);
            uVar14 = (uint)uVar7;
          }
          sVar6 = 0;
          sVar8 = (short)uVar14;
          if (DAT_0051bbd8 != 0) {
            sVar6 = FUN_00438d10(param_3,sVar8);
          }
        } while (0 < sVar8);
        sVar13 = sVar8;
        if (0 < sVar8) {
          if (DAT_0051bbd8 == 0) {
            sVar13 = *(short *)(*param_3 + 0x3c);
            if (sVar8 + 1 <= (int)sVar13) {
              sVar13 = (short)(sVar8 + 1);
            }
          }
          else {
            iVar9 = FUN_004f2ff0(param_3,sVar8);
            sVar13 = (short)iVar9;
          }
        }
      }
      if (param_5 < sVar1) {
        if (DAT_0051bbd8 == 0) {
          sVar6 = 0;
        }
        else {
          sVar6 = FUN_00438d10(param_3,param_5);
        }
        iVar9 = FUN_00492c70(iVar4,param_5,sVar6);
        while ((param_5 < sVar1 &&
               (iVar10 = FUN_00492c70(iVar4,param_5,sVar6), (char)iVar10 == (char)iVar9))) {
          if (DAT_0051bbd8 == 0) {
            sVar8 = *(short *)(*param_3 + 0x3c);
            if (param_5 + 1 <= (int)sVar8) {
              sVar8 = (short)(param_5 + 1);
            }
          }
          else {
            iVar10 = FUN_004f2ff0(param_3,param_5);
            sVar8 = (short)iVar10;
          }
          param_5 = sVar8;
          if (DAT_0051bbd8 != 0) {
            FUN_00438d10(param_3,sVar8);
          }
        }
      }
      FUN_00408150(*(int *)(iVar3 + 0x3e),bVar5);
    }
    if ((*(short *)(iVar3 + 0x20) == *(short *)(iVar3 + 0x22)) || (param_5 == sVar13)) {
      FUN_00419eb0(param_3,0,FUN_0048c3c0);
      *(short *)(iVar3 + 0x20) = sVar13;
      *(short *)(iVar3 + 0x22) = param_5;
      FUN_00419eb0(param_3,1,FUN_0048c3c0);
    }
    else {
      puVar11 = (uint *)FUN_0040f800();
      if (puVar11 != (uint *)0x0) {
        puVar12 = (uint *)FUN_0040f800();
        if (puVar12 == (uint *)0x0) {
          FUN_004100a0(puVar11);
          return;
        }
        uVar2 = *(undefined2 *)(iVar3 + 0x38);
        *(undefined2 *)(iVar3 + 0x38) = 1;
        FUN_0048c790();
        FUN_00419eb0(param_3,0,FUN_004237a0);
        FUN_0048c4e0((int *)puVar12);
        *(undefined2 *)(iVar3 + 0x38) = 1;
        *(short *)(iVar3 + 0x20) = sVar13;
        *(short *)(iVar3 + 0x22) = param_5;
        FUN_0048c790();
        FUN_00419eb0(param_3,0,FUN_004237a0);
        FUN_0048c4e0((int *)puVar11);
        *(undefined2 *)(iVar3 + 0x38) = uVar2;
        FUN_0048c7b0((int *)puVar11,(int *)puVar12,(int *)puVar11);
        FUN_0048cdd0((int *)puVar11);
        FUN_004100a0(puVar12);
        FUN_004100a0(puVar11);
        return;
      }
    }
  }
  return;
}


