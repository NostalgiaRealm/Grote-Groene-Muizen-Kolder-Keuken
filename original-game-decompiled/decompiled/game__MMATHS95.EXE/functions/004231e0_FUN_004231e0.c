
/* ==== FUN_004231e0 @ 004231e0 ==== 
 * signature: undefined __stdcall FUN_004231e0(short param_1, short param_2)
 * body: 004231e0-00423243
 */

void FUN_004231e0(short param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  
  if (param_2 < param_1) {
    param_2 = param_1;
  }
  piVar2 = (int *)FUN_00410fa0(param_2 * 0xc + 0x14,1);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(short *)(iVar1 + 0xc) = param_1 + 1;
    *(short *)(iVar1 + 0x12) = param_1;
    sVar4 = 0;
    *(short *)(iVar1 + 0xe) = param_2;
    if (0 < param_2) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        *(undefined2 *)(iVar1 + 0x14 + iVar3 * 0xc) = 0xffff;
      } while (sVar4 < *(short *)(iVar1 + 0xe));
    }
  }
  return;
}


