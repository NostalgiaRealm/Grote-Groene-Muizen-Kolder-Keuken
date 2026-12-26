
/* ==== thunk_FUN_00465750 @ 00469090 ==== 
 * signature: undefined __stdcall thunk_FUN_00465750(void)
 * body: 00469090-00469094
 * thunk to: FUN_00465750
 */

void thunk_FUN_00465750(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_004509d0();
  FUN_00465250();
  FUN_00435240();
  if (*DAT_005124ac != 0) {
    (*DAT_005124fc)(*DAT_005124ac,0);
  }
  FUN_004652c0();
  if (DAT_0051250c != (code *)0x0) {
    (*DAT_0051250c)(*DAT_005124ac);
  }
  *DAT_005124ac = 0;
  if (*(HMODULE *)((int)DAT_005124ac + 0x7f6) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)((int)DAT_005124ac + 0x7f6));
    *(undefined4 *)((int)DAT_005124ac + 0x7f6) = 0;
  }
  FUN_00465800();
  piVar2 = DAT_005124ac;
  for (iVar1 = 0x24d; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  *(undefined2 *)piVar2 = 0;
  return;
}


