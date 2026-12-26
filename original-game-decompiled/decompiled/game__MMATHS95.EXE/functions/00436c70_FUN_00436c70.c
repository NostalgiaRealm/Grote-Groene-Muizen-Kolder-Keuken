
/* ==== FUN_00436c70 @ 00436c70 ==== 
 * signature: undefined __stdcall FUN_00436c70(uint * param_1, int * param_2, ushort param_3)
 * body: 00436c70-00436cf9
 */

void FUN_00436c70(uint *param_1,int *param_2,ushort param_3)

{
  ushort *puVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  char cVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  iVar5 = *(int *)(*param_1 + 8);
  FUN_0042a160(param_1,iVar5 + (short)param_3 * 2);
  cVar6 = FUN_00436b60();
  if (cVar6 != '\0') {
    if (0 < (short)param_3) {
      puVar9 = (undefined4 *)(*param_1 + iVar5);
      for (uVar8 = (uint)(param_3 >> 1); uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar9 = 0xffffffff;
        puVar9 = puVar9 + 1;
      }
      for (uVar8 = (uint)((param_3 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined2 *)puVar9 = 0xffff;
        puVar9 = (undefined4 *)((int)puVar9 + 2);
      }
    }
    sVar2 = *(short *)(*param_2 + 0xc);
    while (sVar2 = sVar2 + -1, -1 < sVar2) {
      puVar1 = (ushort *)(*param_2 + 0x14 + sVar2 * 0xc);
      uVar3 = *puVar1;
      if (uVar3 != 0xffff) {
        uVar4 = puVar1[4];
        uVar7 = FUN_00424250(uVar3);
        *(undefined2 *)((short)uVar4 * 2 + *param_1 + iVar5) = uVar7;
      }
    }
  }
  return;
}


