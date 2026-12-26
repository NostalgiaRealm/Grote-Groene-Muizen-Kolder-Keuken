
/* ==== FUN_0049e1e0 @ 0049e1e0 ==== 
 * signature: undefined __stdcall FUN_0049e1e0(int * param_1, undefined4 param_2)
 * body: 0049e1e0-0049e22a
 */

void FUN_0049e1e0(int *param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  local_8 = 0;
  FUN_0049ea30(*(short *)(*param_1 + 0x3e),0x807,10,(DWORD_PTR)&local_8);
  if ((*(char *)(*param_1 + 6) != '\0') && (*(char *)(*param_1 + 0xb) == '\0')) {
    FUN_0049e000(param_1);
  }
  return;
}


