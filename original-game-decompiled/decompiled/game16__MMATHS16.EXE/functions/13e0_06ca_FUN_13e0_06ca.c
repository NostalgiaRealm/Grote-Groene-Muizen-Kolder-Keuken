
/* ==== FUN_13e0_06ca @ 13e0:06ca ==== 
 * signature: undefined __stdcall16far FUN_13e0_06ca(void)
 * body: 13e0:06ca-13e0:06f6
 */

char __stdcall16far FUN_13e0_06ca(int param_1)

{
  return '\x01' - (*(char *)((int)*DAT_1610_0cc8 +
                             *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) *
                             0x166 + 0x13) == '\0');
}


