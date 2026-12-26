
/* ==== FUN_004c70b0 @ 004c70b0 ==== 
 * signature: undefined __stdcall FUN_004c70b0(undefined4 * param_1)
 * body: 004c70b0-004c7116
 */

void FUN_004c70b0(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = 1;
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  if (0 < *(short *)(*(int *)*param_1 + 8)) {
    do {
      if (*(char *)(*(int *)*DAT_005125f0 + 0x10 + sVar1 * 0x18) == '\0') {
        *(undefined1 *)
         (*DAT_0051a670 + 0x13 + *(short *)(*(int *)*param_1 + 8 + sVar1 * 0x18) * 0x166) = 0;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= *(short *)(*(int *)*param_1 + 8));
  }
  return;
}


