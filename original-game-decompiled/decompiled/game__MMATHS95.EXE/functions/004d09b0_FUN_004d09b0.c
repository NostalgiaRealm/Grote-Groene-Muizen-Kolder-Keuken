
/* ==== FUN_004d09b0 @ 004d09b0 ==== 
 * signature: undefined __stdcall FUN_004d09b0(char * param_1)
 * body: 004d09b0-004d09f1
 */

void FUN_004d09b0(char *param_1)

{
  if (*param_1 == '\x03') {
    FUN_004d0920(param_1,*(short *)(param_1 + 0x22) + -3);
    return;
  }
  if (*param_1 != '\f') {
    FUN_004d0920(param_1,0);
    return;
  }
  FUN_004d0920(param_1,*(short *)(param_1 + 0x22) + -0xc);
  return;
}


