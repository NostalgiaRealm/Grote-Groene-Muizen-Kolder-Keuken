
/* ==== FUN_004d8ef0 @ 004d8ef0 ==== 
 * signature: short __stdcall FUN_004d8ef0(int * param_1, undefined4 * param_2, char param_3)
 * body: 004d8ef0-004d8fbf
 */

short FUN_004d8ef0(int *param_1,undefined4 *param_2,char param_3)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined **ppuVar6;
  int iVar7;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  if (param_3 == 'h') {
    ppuVar6 = &PTR_FUN_0051b450;
  }
  else if (param_3 == 'i') {
    ppuVar6 = &PTR_FUN_0051b4c0;
  }
  else if (param_3 == 'j') {
    ppuVar6 = &PTR_FUN_0051b488;
  }
  else {
    ppuVar6 = &PTR_FUN_0051b420;
  }
  sVar1 = FUN_004d5e60(param_1,(char *)&local_c);
  sVar5 = sVar1;
  if ((sVar1 == 0) &&
     (piVar2 = FUN_00423250(0x1c,8,local_c), sVar5 = DAT_0051bc2c, piVar2 != (int *)0x0)) {
    iVar4 = 0;
    *(undefined ***)*piVar2 = ppuVar6;
    iVar7 = 0;
    FUN_004d6010((int)param_1,piVar2,param_2);
    if (0 < local_c) {
      do {
        sVar1 = FUN_004d6060(param_1,&local_8);
        if (sVar1 != 0) break;
        iVar7 = iVar7 + 1;
        iVar3 = *piVar2 + iVar4;
        iVar4 = iVar4 + 8;
        *(uint *)(iVar3 + 0x14) = local_8;
        *(undefined4 *)(iVar3 + 0x18) = local_4;
      } while (iVar7 < local_c);
    }
    *(int *)(*piVar2 + 8) = iVar7;
    sVar5 = sVar1;
  }
  return sVar5;
}


