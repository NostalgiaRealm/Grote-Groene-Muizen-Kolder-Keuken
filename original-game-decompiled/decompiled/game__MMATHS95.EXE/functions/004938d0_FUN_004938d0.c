
/* ==== FUN_004938d0 @ 004938d0 ==== 
 * signature: int * __stdcall FUN_004938d0(int * param_1)
 * body: 004938d0-004939e3
 */

int * FUN_004938d0(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  short sVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  short *psVar11;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) &&
     (piVar7 = (int *)FUN_00415cc0(param_1), piVar7 != (int *)0x0)) {
    sVar6 = *(short *)(*param_1 + 0x20);
    if (*(short *)(*param_1 + 0x22) != sVar6) {
      uVar8 = FUN_00417440(piVar7,(int)sVar6);
      uVar9 = FUN_00417440(piVar7,(int)*(short *)(*param_1 + 0x22));
      sVar6 = (short)uVar9;
      if (*(short *)(*piVar7 + 0x14 + sVar6 * 4) == *(short *)(*param_1 + 0x22)) {
        sVar6 = sVar6 + -1;
      }
      sVar6 = sVar6 - (short)uVar8;
      piVar10 = FUN_0040ac10((short)(sVar6 + 1) * 0x14 + 2);
      if (piVar10 != (int *)0x0) {
        *(short *)*piVar10 = sVar6 + 1;
        iVar4 = **(int **)(*piVar7 + 4);
        psVar11 = (short *)(*piVar7 + 0x14 + (short)uVar8 * 4);
        sVar2 = *(short *)(*param_1 + 0x20);
        puVar5 = (undefined4 *)(*piVar10 + 2);
        for (; -1 < sVar6; sVar6 = sVar6 + -1) {
          psVar1 = psVar11 + 1;
          sVar3 = *psVar11;
          psVar11 = psVar11 + 2;
          FUN_004243c0(puVar5,*psVar1 * 0x12 + iVar4,(int)sVar3 - (int)sVar2);
          puVar5 = puVar5 + 5;
        }
        *(undefined4 *)(*piVar10 + 2) = 0;
      }
      return piVar10;
    }
    piVar7 = (int *)FUN_00424410(param_1,piVar7,1,1,sVar6);
    return piVar7;
  }
  return (int *)0x0;
}


