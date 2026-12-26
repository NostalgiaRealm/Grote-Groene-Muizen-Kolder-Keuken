
/* ==== FUN_004293f0 @ 004293f0 ==== 
 * signature: undefined __stdcall FUN_004293f0(int * param_1)
 * body: 004293f0-0042946f
 */

void FUN_004293f0(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  sVar3 = 0;
  piVar1 = *(int **)(*param_1 + 4);
  if (piVar1 != (int *)0x0) {
    sVar3 = *(short *)(*piVar1 + 8);
  }
  piVar1 = *(int **)(*param_1 + 8);
  if (piVar1 != (int *)0x0) {
    if (0 < sVar3) {
      iVar5 = (int)sVar3;
      iVar4 = 0;
      do {
        puVar2 = *(uint **)(*piVar1 + 4 + iVar4);
        if (puVar2 != (uint *)0x0) {
          FUN_0040eb00(puVar2);
          *(undefined4 *)(*piVar1 + 4 + iVar4) = 0;
        }
        iVar4 = iVar4 + 8;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_0040eb00(*(uint **)(*param_1 + 8));
    *(undefined4 *)(*param_1 + 8) = 0;
  }
  if (*(uint **)(*param_1 + 0x10) != (uint *)0x0) {
    FUN_0040eb00(*(uint **)(*param_1 + 0x10));
    *(undefined4 *)(*param_1 + 0x10) = 0;
  }
  return;
}


