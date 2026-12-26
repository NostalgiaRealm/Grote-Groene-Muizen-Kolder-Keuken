
/* ==== FUN_0045db70 @ 0045db70 ==== 
 * signature: int * __stdcall FUN_0045db70(short param_1, int * param_2, undefined2 param_3, undefined2 param_4)
 * body: 0045db70-0045dc4d
 */

int * FUN_0045db70(short param_1,int *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  
  iVar8 = (int)param_1;
  piVar2 = (int *)FUN_0040dd10((iVar8 + 1) * 0x10);
  if ((piVar2 != (int *)0x0) && ((short *)*piVar2 != (short *)0x0)) {
    *(short *)*piVar2 = param_1;
    *(undefined4 *)(*piVar2 + 2) = 0;
    *(undefined4 *)(*piVar2 + 8) = 0;
    *(undefined4 *)(*piVar2 + 0xc) = 0;
    if (param_2 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_2;
      *(undefined4 *)(*piVar2 + 0xc) = *puVar1;
      iVar3 = *(short *)((int)puVar1 + 6) + 1;
      if (iVar8 <= iVar3) {
        iVar3 = iVar8;
      }
      sVar7 = 0;
      if (0 < (short)iVar3) {
        do {
          iVar4 = (int)sVar7;
          sVar7 = sVar7 + 1;
          iVar6 = iVar4 * 0x10;
          iVar8 = *piVar2;
          *(undefined4 *)(iVar8 + iVar6 + 0x10) = *(undefined4 *)((int)puVar1 + iVar4 * 8 + 10);
          *(undefined2 *)(iVar8 + iVar6 + 0x14) = *(undefined2 *)((int)puVar1 + iVar4 * 8 + 0xe);
          *(undefined2 *)(*piVar2 + 0x16 + iVar6) = param_3;
          *(undefined2 *)(*piVar2 + 0x18 + iVar6) = param_4;
          *(undefined2 *)(*piVar2 + 0x1a + iVar6) = 0;
          *(undefined4 *)(*piVar2 + 0x1c + iVar6) = 0;
        } while (sVar7 < (short)iVar3);
      }
    }
    uVar5 = FUN_0045d270();
    *(short *)(*piVar2 + 6) = (short)uVar5;
    FUN_0045d3c0(piVar2,0,0,0);
  }
  return piVar2;
}


