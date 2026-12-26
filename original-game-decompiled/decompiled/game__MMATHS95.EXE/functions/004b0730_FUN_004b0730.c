
/* ==== FUN_004b0730 @ 004b0730 ==== 
 * signature: undefined __stdcall FUN_004b0730(int * param_1)
 * body: 004b0730-004b0768
 */

void FUN_004b0730(int *param_1)

{
  if (*(char *)(*param_1 + 6) != '\0') {
    FUN_004b0cc0(param_1);
  }
  FUN_0049ecd0(param_1,'\x01');
  FUN_0049da30(*(short *)(*param_1 + 0x3e));
  FUN_0049da70(param_1);
  *(undefined2 *)(*param_1 + 0x3e) = 0;
  return;
}


