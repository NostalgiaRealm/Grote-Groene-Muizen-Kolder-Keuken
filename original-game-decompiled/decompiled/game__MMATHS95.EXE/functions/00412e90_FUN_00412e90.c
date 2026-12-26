
/* ==== FUN_00412e90 @ 00412e90 ==== 
 * signature: short __stdcall FUN_00412e90(int param_1, char * param_2, size_t * param_3, char param_4)
 * body: 00412e90-00412fe0
 */

short FUN_00412e90(int param_1,char *param_2,size_t *param_3,char param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  
  sVar6 = 0;
  psVar1 = *(short **)(param_1 + 0xe);
  FUN_004129d0(param_1);
  iVar2 = *(int *)(param_1 + 0x4a);
  iVar3 = *(int *)(param_1 + 0x4e);
  iVar7 = FUN_00412990(param_1,iVar2);
  iVar4 = *(int *)(iVar7 + 8);
  if (iVar4 == -1) {
    if (param_4 == '\0') {
      sVar6 = 0xce;
    }
    else {
      *param_3 = 0;
    }
LAB_00412fbe:
    if (sVar6 == 0) goto LAB_00412fca;
  }
  else {
    puVar5 = *(uint **)(iVar7 + 0x10);
    if (*(uint *)(iVar7 + 4) < *param_3 + iVar3) {
      if (param_4 == '\0') {
        sVar6 = 0xce;
        goto LAB_00412fbe;
      }
      *param_3 = *(uint *)(iVar7 + 4) - iVar3;
    }
    if ((int)*param_3 < 1) goto LAB_00412fbe;
    if (puVar5 != (uint *)0x0) {
      if (((*(byte *)(iVar7 + 0xc) & 0x20) != 0) && (DAT_0050f480 < *param_3 + iVar3)) {
        sVar6 = FUN_00496e00(param_1,iVar2,iVar7,'\x01');
      }
      uVar8 = FUN_00401360(puVar5);
      FID_conflict__memcpy(param_2,(void *)(uVar8 + iVar3),*param_3);
      FUN_00401390(puVar5);
LAB_00412fb0:
      *(int *)(param_1 + 0x4e) = *(int *)(param_1 + 0x4e) + *param_3;
      FUN_00413060(param_1,*param_3);
      goto LAB_00412fbe;
    }
    uVar8 = FUN_004132a0((uint)psVar1,iVar4 + iVar3 + 8);
    sVar6 = (short)uVar8;
    if (sVar6 == 0) {
      sVar6 = FUN_00413090(psVar1,param_2,*param_3);
      if (sVar6 == 0) goto LAB_00412fb0;
    }
  }
  *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
LAB_00412fca:
  *(short *)(param_1 + 0x66) = sVar6;
  FUN_00412a00(param_1);
  return sVar6;
}


