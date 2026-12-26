
/* ==== FUN_0049db30 @ 0049db30 ==== 
 * signature: undefined __stdcall FUN_0049db30(int * param_1, undefined1 param_2)
 * body: 0049db30-0049db53
 */

void FUN_0049db30(int *param_1,undefined1 param_2)

{
  *(undefined1 *)(*param_1 + 0x5d) = param_2;
  if ((*(char *)(*param_1 + 6) != '\0') && (*(char *)(*param_1 + 0xb) == '\0')) {
    FUN_0049e0e0(param_1);
  }
  return;
}


