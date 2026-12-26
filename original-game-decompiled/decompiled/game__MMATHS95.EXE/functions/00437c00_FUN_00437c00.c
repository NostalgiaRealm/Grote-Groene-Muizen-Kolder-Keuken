
/* ==== FUN_00437c00 @ 00437c00 ==== 
 * signature: undefined __stdcall FUN_00437c00(int * param_1, char param_2)
 * body: 00437c00-00437cbc
 */

void FUN_00437c00(int *param_1,char param_2)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  
  bVar8 = false;
  iVar4 = *param_1;
  iVar11 = *(int *)(iVar4 + 0x4a);
  piVar5 = *(int **)(*DAT_0051089c + 0x1a + *(short *)(iVar4 + 0x14) * 0x16);
  sVar10 = *(short *)(iVar4 + 0x48);
  sVar2 = *(short *)(iVar4 + 0x2c);
  piVar6 = *(int **)(*DAT_0051089c + *(short *)(iVar4 + 0x14) * 0x16 + 0x1e);
  if (0 < sVar10) {
    do {
      iVar4 = *param_1;
      iVar9 = (int)*(short *)(iVar4 + iVar11);
      iVar7 = *piVar5;
      puVar1 = (undefined4 *)(iVar7 + 0x14 + iVar9 * 0xe);
      if (*(short *)(iVar7 + 0x20 + iVar9 * 0xe) == sVar2) {
        *puVar1 = FUN_00415b30;
        *(undefined2 *)(puVar1 + 2) = 0xffff;
        *(undefined2 *)((int)puVar1 + 10) = 0;
        *(undefined2 *)(puVar1 + 3) = 0;
        sVar3 = ((short *)(iVar4 + iVar11))[1];
        if (-1 < sVar3) {
          bVar8 = true;
          *(undefined2 *)(*piVar6 + 0x2e + sVar3 * 2) = 0xffff;
        }
      }
      iVar11 = iVar11 + 0x2a;
      sVar10 = sVar10 + -1;
    } while (sVar10 != 0);
  }
  if ((param_2 != '\0') && (bVar8)) {
    FUN_004de780(piVar6);
  }
  return;
}


