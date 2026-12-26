
/* ==== FUN_00499d70 @ 00499d70 ==== 
 * signature: undefined __stdcall FUN_00499d70(int * param_1, undefined1 param_2)
 * body: 00499d70-00499d8b
 */

void FUN_00499d70(int *param_1,undefined1 param_2)

{
  if (*(int *)(*param_1 + 0x18) != -1) {
    *(undefined1 *)(*param_1 + 0x4a) = param_2;
    FUN_00457af0(param_1);
  }
  return;
}


