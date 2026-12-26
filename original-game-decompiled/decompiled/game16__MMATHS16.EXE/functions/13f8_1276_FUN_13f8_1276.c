
/* ==== FUN_13f8_1276 @ 13f8:1276 ==== 
 * signature: undefined __stdcall16far FUN_13f8_1276(void)
 * body: 13f8:1276-13f8:12d5
 */

int * __stdcall16far
FUN_13f8_1276(int *param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  undefined1 local_a [4];
  int local_6;
  int iStack_4;
  
  puVar1 = (undefined4 *)FUN_1378_1ade(local_a,param_2,CONCAT22(param_4,param_3));
  local_12 = (int)**(undefined4 **)CONCAT22(param_3,param_2);
  local_6 = (int)*puVar1;
  iStack_4 = (int)((ulong)*puVar1 >> 0x10);
  local_10 = (int)((ulong)**(undefined4 **)CONCAT22(param_3,param_2) >> 0x10);
  *param_1 = local_6 - (local_12 + 1);
  param_1[1] = iStack_4 - local_10;
  return param_1;
}


