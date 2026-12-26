
/* ==== FUN_00422770 @ 00422770 ==== 
 * signature: bool __stdcall FUN_00422770(int param_1, short param_2, short param_3)
 * body: 00422770-004227b4
 */

bool FUN_00422770(int param_1,short param_2,short param_3)

{
  int iVar1;
  
  if (DAT_0051bbd8 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004701a0(*(byte *)(param_2 + param_1),param_3);
  }
  if (iVar1 != 0) {
    return true;
  }
  return *(char *)(param_2 + param_1) < '!';
}


