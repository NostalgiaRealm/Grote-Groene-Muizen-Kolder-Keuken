
/* ==== FUN_0044a680 @ 0044a680 ==== 
 * signature: undefined4 __stdcall FUN_0044a680(int * param_1)
 * body: 0044a680-0044a6c9
 */

undefined4 FUN_0044a680(int *param_1)

{
  int iVar1;
  int iVar2;
  HRGN pHVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 10);
    if (((iVar2 == 0) || (DAT_0051942c == iVar2)) || (iVar2 == DAT_00519430)) {
      pHVar3 = CreateRectRgn((int)*(short *)(iVar1 + 4),(int)*(short *)(iVar1 + 2),
                             (int)*(short *)(iVar1 + 8),(int)*(short *)(iVar1 + 6));
      *(HRGN *)(iVar1 + 10) = pHVar3;
    }
  }
  return *(undefined4 *)(*param_1 + 10);
}


