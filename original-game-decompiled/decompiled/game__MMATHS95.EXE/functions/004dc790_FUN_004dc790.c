
/* ==== FUN_004dc790 @ 004dc790 ==== 
 * signature: short __stdcall FUN_004dc790(int * param_1, undefined4 * param_2, char param_3)
 * body: 004dc790-004dc86f
 */

short FUN_004dc790(int *param_1,undefined4 *param_2,char param_3)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  ppuVar4 = &PTR_FUN_0051b4f0;
  if (param_3 == 'l') {
    ppuVar4 = &PTR_FUN_0051b520;
  }
  sVar1 = FUN_004d5e60(param_1,(char *)&local_14);
  sVar7 = sVar1;
  if ((sVar1 == 0) &&
     (piVar2 = FUN_00423250(0x24,0x10,local_14), sVar7 = DAT_0051bc2c, piVar2 != (int *)0x0)) {
    *(undefined ***)*piVar2 = ppuVar4;
    FUN_004d6010((int)param_1,piVar2,param_2);
    iVar5 = 0;
    if (0 < local_14) {
      iVar6 = 0;
      do {
        sVar1 = FUN_004d6060(param_1,&local_10);
        if ((sVar1 != 0) || (sVar1 = FUN_004d6060(param_1,&local_8), sVar1 != 0)) break;
        iVar5 = iVar5 + 1;
        iVar3 = *piVar2 + iVar6;
        *(uint *)(iVar3 + 0x14) = local_10;
        iVar6 = iVar6 + 0x10;
        *(undefined4 *)(iVar3 + 0x18) = local_c;
        *(uint *)(iVar3 + 0x1c) = local_8;
        *(undefined4 *)(iVar3 + 0x20) = local_4;
      } while (iVar5 < local_14);
    }
    *(int *)(*piVar2 + 8) = iVar5;
    sVar7 = sVar1;
  }
  return sVar7;
}


