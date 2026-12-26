
/* ==== FUN_00489730 @ 00489730 ==== 
 * signature: undefined __stdcall FUN_00489730(void)
 * body: 00489730-004897f6
 */

void FUN_00489730(void)

{
  int iVar1;
  char cVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  short sVar9;
  undefined4 local_30;
  undefined4 local_2c;
  char local_28 [40];
  
  sVar6 = 0;
  if (0 < DAT_0051903c) {
    do {
      iVar1 = sVar6 * 0xc;
      if (*(short *)(DAT_00519038 + iVar1) == 0) {
        sVar9 = 0;
LAB_00489797:
        FUN_0045ba30(sVar9,(undefined4 *)local_28,&local_30,&local_2c);
        hMem = FUN_00412910(2,0x40);
        pvVar3 = GlobalLock(hMem);
        *(LPVOID *)(DAT_00519038 + 6 + iVar1) = pvVar3;
        uVar4 = 0xffffffff;
        pcVar7 = local_28;
        do {
          pcVar8 = pcVar7;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar7 + 1;
          cVar2 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar2 != '\0');
        uVar4 = ~uVar4;
        pcVar7 = pcVar8 + -uVar4;
        pcVar8 = *(char **)(DAT_00519038 + 6 + iVar1);
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
      }
      else if (*(short *)(DAT_00519038 + iVar1) == 1) {
        sVar9 = 1;
        goto LAB_00489797;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_0051903c);
  }
  return;
}


