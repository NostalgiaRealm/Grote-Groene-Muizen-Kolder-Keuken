
/* ==== FUN_0042c9e0 @ 0042c9e0 ==== 
 * signature: undefined4 __stdcall FUN_0042c9e0(char * param_1)
 * body: 0042c9e0-0042c9f4
 */

undefined4 FUN_0042c9e0(char *param_1)

{
  if (*param_1 != '\0') {
    return *(undefined4 *)(param_1 + 0xe);
  }
  return *(undefined4 *)(param_1 + 0x16);
}


