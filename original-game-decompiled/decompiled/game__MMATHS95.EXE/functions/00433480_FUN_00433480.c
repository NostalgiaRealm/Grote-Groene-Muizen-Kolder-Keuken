
/* ==== FUN_00433480 @ 00433480 ==== 
 * signature: undefined1 __stdcall FUN_00433480(int param_1, short param_2)
 * body: 00433480-004334cc
 */

undefined1 FUN_00433480(int param_1,short param_2)

{
  char cVar1;
  undefined1 local_1;
  
  if (*(short *)(param_1 + 0x16ee) == param_2) {
    return 1;
  }
  *(short *)(param_1 + 0x16ee) = param_2;
  cVar1 = FUN_004cf580(param_1);
  if (cVar1 == '\0') {
    *(undefined2 *)(param_1 + 0x16ee) = 0;
    return 0;
  }
  return local_1;
}


