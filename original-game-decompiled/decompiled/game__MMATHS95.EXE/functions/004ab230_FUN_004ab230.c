
/* ==== FUN_004ab230 @ 004ab230 ==== 
 * signature: undefined __stdcall FUN_004ab230(int * param_1, int * param_2)
 * body: 004ab230-004ab299
 */

void FUN_004ab230(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if ((param_2 != (int *)0x0) && (sVar1 = FUN_004f49b0((int *)&param_2), sVar1 == 0)) {
    *(undefined2 *)(*param_2 + 4) = 0x8000;
    if (-1 < *(short *)(*param_2 + 6)) {
      do {
        iVar2 = (int)sVar3;
        sVar3 = sVar3 + 1;
        *(undefined2 *)(*param_2 + 8 + iVar2 * 8) = 0;
      } while (sVar3 <= *(short *)(*param_2 + 6));
    }
    FUN_00414330(*(uint **)(*param_1 + 0x2a));
    *(int **)(*param_1 + 0x2a) = param_2;
  }
  return;
}


