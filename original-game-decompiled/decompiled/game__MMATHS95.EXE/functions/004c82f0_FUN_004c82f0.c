
/* ==== FUN_004c82f0 @ 004c82f0 ==== 
 * signature: undefined4 __stdcall FUN_004c82f0(int param_1)
 * body: 004c82f0-004c831b
 */

undefined4 FUN_004c82f0(int param_1)

{
  if (((*(char *)(param_1 + 0x1701) != '\0') && ((*(byte *)(param_1 + 0x16f8) & 0x20) != 0)) &&
     (*(int *)(param_1 + 0x12b8) == -0x80)) {
    return 1;
  }
  return 0;
}


