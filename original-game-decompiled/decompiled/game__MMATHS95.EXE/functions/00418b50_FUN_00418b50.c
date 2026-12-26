
/* ==== FUN_00418b50 @ 00418b50 ==== 
 * signature: undefined __stdcall FUN_00418b50(int * param_1, undefined2 param_2, undefined1 param_3, undefined2 param_4, undefined4 param_5, undefined2 param_6, short param_7, short param_8, undefined2 * param_9)
 * body: 00418b50-00418bee
 */

void FUN_00418b50(int *param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4,
                 undefined4 param_5,undefined2 param_6,short param_7,short param_8,
                 undefined2 *param_9)

{
  short local_8;
  short local_6;
  short local_2;
  
  *param_9 = 0;
  *(undefined1 *)(param_9 + 4) = param_3;
  param_9[3] = param_2;
  param_9[5] = param_4;
  *(undefined4 *)(param_9 + 6) = param_5;
  param_9[8] = param_6;
  if ((param_7 == -1) || (param_8 == -1)) {
    FUN_00417100(param_1,1,(undefined1 *)param_9);
    FUN_00416930(&local_8);
    param_8 = local_2 + local_8;
    FUN_00417100(param_1,0,(undefined1 *)param_9);
    param_7 = local_6 + local_2 + local_8 + 1;
  }
  param_9[1] = param_7;
  param_9[2] = param_8;
  return;
}


