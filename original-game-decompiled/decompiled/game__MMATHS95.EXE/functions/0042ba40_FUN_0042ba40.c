
/* ==== FUN_0042ba40 @ 0042ba40 ==== 
 * signature: uint __stdcall FUN_0042ba40(int param_1, int param_2)
 * body: 0042ba40-0042bb73
 */

/* WARNING: Removing unreachable block (ram,0x0042bae4) */
/* WARNING: Removing unreachable block (ram,0x0042baf0) */
/* WARNING: Removing unreachable block (ram,0x0042bafb) */
/* WARNING: Removing unreachable block (ram,0x0042bb07) */

uint FUN_0042ba40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  undefined **local_10;
  int local_c;
  
  uVar5 = 0;
  FUN_004129d0(param_1);
  sVar3 = FUN_00412dc0(param_1,param_2,4);
  if (sVar3 != 0) goto LAB_0042bb43;
  piVar4 = (int *)FUN_00412990(param_1,param_2);
  uVar5 = piVar4[4];
  if ((uVar5 == 0) && (iVar1 = piVar4[2], iVar1 != -1)) {
    if (*(int *)(param_1 + 0xe) == 0) {
      sVar3 = 0xca;
      goto LAB_0042bb3e;
    }
    local_c = *piVar4;
    iVar2 = piVar4[1];
    local_10 = FUN_00426a90(local_c);
    uVar5 = (*(code *)*local_10)(param_1,local_c);
    if (uVar5 == 0) {
      sVar3 = DAT_0051bc2c;
      if (DAT_0051bc2c == 0) {
        sVar3 = 0xd1;
        goto LAB_0042bb3e;
      }
    }
    else {
      sVar3 = (*(code *)local_10[3])(param_1,uVar5,local_c,iVar2,iVar1);
      if (sVar3 == 0) {
        piVar4[4] = uVar5;
        FUN_00413060(param_1,iVar2 + 8);
        goto LAB_0042bb3e;
      }
    }
  }
  else {
LAB_0042bb3e:
    if (sVar3 == 0) goto LAB_0042bb5e;
  }
LAB_0042bb43:
  if ((uVar5 != 0) && (local_10 != (undefined **)0x0)) {
    (*(code *)local_10[1])(param_1,uVar5,local_c);
  }
  uVar5 = 0;
LAB_0042bb5e:
  *(short *)(param_1 + 0x66) = sVar3;
  FUN_00412a00(param_1);
  return uVar5;
}


