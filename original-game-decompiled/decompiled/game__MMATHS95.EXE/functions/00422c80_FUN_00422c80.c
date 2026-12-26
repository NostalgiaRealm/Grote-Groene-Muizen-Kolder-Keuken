
/* ==== FUN_00422c80 @ 00422c80 ==== 
 * signature: undefined __stdcall FUN_00422c80(int param_1)
 * body: 00422c80-00422cc6
 */

void FUN_00422c80(int param_1)

{
  if ((*(char *)(param_1 + 0x1b) == '\x01') && (*(short *)(param_1 + 0x2e) < 0x1f)) {
    *(undefined2 *)(param_1 + 0x2e) = 0x1f;
    *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x26) + 0x1f;
    return;
  }
  if ((*(char *)(param_1 + 0x1b) != '\0') && (*(short *)(param_1 + 0x2e) < 2)) {
    *(undefined2 *)(param_1 + 0x2e) = 2;
    *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x26) + 2;
  }
  return;
}


