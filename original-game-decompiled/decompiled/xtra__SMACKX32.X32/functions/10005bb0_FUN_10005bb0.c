
/* ==== FUN_10005bb0 @ 10005bb0 ==== 
 * signature: int __cdecl FUN_10005bb0(int param_1)
 * body: 10005bb0-10005c71
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __cdecl FUN_10005bb0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  int unaff_ESI;
  int *unaff_EDI;
  undefined **ppuVar3;
  undefined *puStack_34;
  HWND__ *pHStack_30;
  HWND__ local_18 [6];
  
  pHStack_30 = local_18;
  local_18[0].unused = 0;
  puStack_34 = &DAT_10016270;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*piVar1)();
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*unaff_EBX + 0x18))(unaff_EBX);
    if (iVar2 == 0) {
      ppuVar3 = &puStack_34;
      iVar2 = (**(code **)(pHStack_30->unused + 0x4c))(pHStack_30);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(unaff_ESI + 0x14))(&stack0xffffffd8,&pHStack_30);
        if (iVar2 == 0) {
          if (piVar1 == (int *)((int)&uRam00000000 + 1)) {
            uRam00000000 = 0;
            uRam00000004 = 0;
            ClientToScreen(pHStack_30,(LPPOINT)0x0);
          }
          else {
            iVar2 = -0x7ffbfffe;
          }
        }
        (**(code **)(*ppuVar3 + 8))(ppuVar3);
      }
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return iVar2;
}


