
/* ==== FUN_004feac0 @ 004feac0 ==== 
 * signature: undefined __cdecl FUN_004feac0(UINT param_1, int param_2, int param_3)
 * body: 004feac0-004feb3e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004feac0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  _DAT_0051c4bc = 1;
  DAT_0051c4b8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00515908 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00515904 + -4), DAT_00515908 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00515908 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_0051d8e4,(undefined4 *)&DAT_0051d8ec);
  }
  __initterm((undefined4 *)&DAT_0051d8f0,(undefined4 *)&DAT_0051d8f4);
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


