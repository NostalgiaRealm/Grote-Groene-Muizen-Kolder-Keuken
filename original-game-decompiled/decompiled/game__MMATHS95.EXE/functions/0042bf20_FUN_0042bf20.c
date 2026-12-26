
/* ==== FUN_0042bf20 @ 0042bf20 ==== 
 * signature: undefined4 __stdcall FUN_0042bf20(int param_1, char * param_2)
 * body: 0042bf20-0042bf5c
 */

undefined4 FUN_0042bf20(int param_1,char *param_2)

{
  short sVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar2;
  
  sVar1 = FUN_00413090(*(short **)(param_1 + 0xe),param_2,8);
  uVar2 = extraout_var;
  if ((sVar1 == 0) && (*(char *)(param_1 + 0x6a) != '\0')) {
    FUN_00421b50((undefined4 *)param_2,&DAT_0051988c,8,8);
    uVar2 = extraout_var_00;
  }
  return CONCAT22(uVar2,sVar1);
}


