
/* ==== FUN_14a0_08ba @ 14a0:08ba ==== 
 * signature: undefined __stdcall16far FUN_14a0_08ba(void)
 * body: 14a0:08ba-14a0:092f
 */

void __stdcall16far FUN_14a0_08ba(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)((int)(undefined4 *)param_1 + 0x43) = 0;
  iVar2 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*param_1 + 8)) {
    iVar1 = 0x18;
    do {
      if (*(char *)(iVar1 + (int)*(undefined4 *)*DAT_1610_29f0 + 0x10) == '\0') {
        *(undefined1 *)
         (*(int *)(iVar1 + (int)*(undefined4 *)*param_1 + 8) * 0x166 + *DAT_1610_0cc8 + 0x13) = 0;
      }
      iVar1 = iVar1 + 0x18;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*param_1 + 8));
  }
  return;
}


