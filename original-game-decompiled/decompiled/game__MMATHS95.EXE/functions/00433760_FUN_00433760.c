
/* ==== FUN_00433760 @ 00433760 ==== 
 * signature: undefined1 __stdcall FUN_00433760(uint param_1, char param_2, char * param_3, int * param_4, undefined4 param_5, short param_6, int param_7)
 * body: 00433760-00433a68
 */

undefined1
FUN_00433760(uint param_1,char param_2,char *param_3,int *param_4,undefined4 param_5,short param_6,
            int param_7)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined1 uVar8;
  short *psVar9;
  short sVar10;
  undefined4 *puVar11;
  short sVar12;
  byte *pbVar13;
  short local_ae;
  undefined4 auStack_ac [20];
  int local_5c;
  
  bVar1 = false;
  _local_ae = CONCAT22((undefined2)auStack_ac[0],0xffff);
  sVar10 = 0;
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    bVar1 = FUN_00407fb0(param_1,&local_ae);
    bVar1 = !bVar1;
  }
  if (!bVar1) {
    uVar5 = FUN_00433ca0(param_1,(int)auStack_ac);
    if ((char)uVar5 != '\0') {
      if (param_2 == '\0') {
LAB_0043382e:
        if (*param_3 != '\0') {
          if (param_4 == (int *)0x0) {
            *param_3 = '\0';
          }
          else {
            piVar6 = (int *)FUN_00402550();
            FUN_0042d500(param_4,(int *)0x0);
            if (-1 < DAT_005126ca) {
              FUN_0040ebe0();
            }
            *(undefined4 *)**(undefined4 **)(*piVar6 + 6) =
                 *(undefined4 *)**(undefined4 **)(**(int **)(*piVar6 + 0x16) + 0x2a);
            DAT_005126a0 = param_4;
            FUN_00428ec0();
          }
        }
        psVar9 = (short *)&DAT_00512ab2;
        bVar2 = FUN_0042afa0(param_1);
        sVar12 = (bVar2 == 0) + 1;
        FUN_00403e90('\0',sVar12);
        if (sVar12 == 2) {
          uVar4 = FUN_004016d0((ushort *)&DAT_00512abe);
          if ((char)uVar4 == '\0') {
            psVar9 = (short *)&DAT_00512abe;
          }
        }
        FUN_004024d0(DAT_0050f5b0);
        FUN_00401750(DAT_00512ac6);
        sVar12 = 0;
        if ((param_2 != '\0') && (param_6 != 5)) {
          sVar12 = param_6;
        }
        iVar7 = FUN_0042e840(auStack_ac,psVar9,sVar12,param_4,param_5);
        if (iVar7 == 0) {
          FUN_00407960(0x512ab0,(undefined4 *)psVar9);
        }
        else {
          if (DAT_005125f4 == 0) {
            if (*(short *)(DAT_005125f0 + 0x3a4) == 0xff) {
              pbVar13 = &DAT_00510f0a;
            }
            else {
              pbVar13 = &DAT_00510f12;
            }
            FUN_00414320(pbVar13);
          }
          iVar7 = 0xfa;
          do {
            cVar3 = FUN_00423960();
            if ((cVar3 == '\0') && (iVar7 < local_5c)) {
              sVar12 = FUN_004291d0();
              if (sVar12 != 0) break;
              iVar7 = local_5c + 0xfa;
            }
            bVar1 = FUN_00426e20(auStack_ac);
            sVar10 = sVar10 + 1;
            FUN_004024f0(*(short *)(param_7 + 0x16f4) + -1,sVar10);
            FUN_004024d0(DAT_0050f5b0);
          } while (CONCAT31(extraout_var,bVar1) != 1);
          if (DAT_005125f4 == 0) {
            FUN_00414320(&DAT_00510f12);
          }
          FUN_0042ea70(auStack_ac);
          if ((param_2 != '\0') && (param_6 != 5)) {
            FUN_0044bdc0(0x512b90);
          }
          if (DAT_00512670 == '\0') {
            cVar3 = FUN_00423960();
            if (cVar3 == '\0') goto LAB_00433a34;
          }
          FUN_00403600(param_7);
          FUN_00403650(param_7);
          FUN_004027a0(0x29,*(int *)(param_7 + 0x146c),*(int *)(param_7 + 0x1470),0x512570,param_7);
        }
LAB_00433a34:
        uVar8 = 1;
      }
      else {
        bVar1 = FUN_0044e390((int)auStack_ac);
        if (bVar1) goto LAB_0043382e;
        uVar8 = 0;
      }
      FUN_0042e800(auStack_ac);
      goto LAB_00433a40;
    }
  }
  puVar11 = &DAT_00512ab2;
  FUN_004024d0(DAT_0050f5b0);
  FUN_00401750(DAT_00512ac6);
  uVar4 = FUN_004016d0((ushort *)&DAT_00512abe);
  if ((char)uVar4 == '\0') {
    puVar11 = (undefined4 *)&DAT_00512abe;
  }
  uVar8 = 1;
  FUN_00403e90('\0',2);
  FUN_00407960(0x512ab0,puVar11);
LAB_00433a40:
  if (local_ae != -1) {
    FUN_00407db0(param_1,local_ae);
  }
  return uVar8;
}


