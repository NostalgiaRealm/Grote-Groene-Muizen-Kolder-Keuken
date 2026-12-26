
/* ==== FUN_1448_1386 @ 1448:1386 ==== 
 * signature: undefined __stdcall16far FUN_1448_1386(void)
 * body: 1448:1386-1448:13f3
 */

undefined4 __stdcall16far FUN_1448_1386(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar2 = 0;
  local_4 = 0;
  if ((*param_1 != -1) || (0 < param_1[1])) {
    iVar1 = FUN_1040_0964(4,*(undefined4 *)param_1);
    if (iVar1 == 0) {
      iVar2 = 1;
      local_4 = -0x7ffc;
    }
  }
  if (local_4 == 0 && iVar2 == 0) {
    if ((*param_1 == -1) && (param_1[1] < 1)) {
      param_1[1] = param_1[1] + 1;
    }
    *(undefined4 *)((int)DAT_1610_29f0 + 0x56) = *(undefined4 *)param_1;
  }
  return CONCAT22(local_4,iVar2);
}


