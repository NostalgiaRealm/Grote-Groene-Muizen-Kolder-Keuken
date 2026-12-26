
/* ==== FUN_00497490 @ 00497490 ==== 
 * signature: short __stdcall FUN_00497490(int param_1, undefined4 param_2, undefined4 param_3, size_t param_4, int param_5)
 * body: 00497490-004974f0
 */

short FUN_00497490(int param_1,undefined4 param_2,undefined4 param_3,size_t param_4,int param_5)

{
  short sVar1;
  
  sVar1 = FUN_004972d0(param_1,param_3,param_4,param_5);
  if (sVar1 == 0) {
    FUN_0042bd90(*(undefined4 **)(param_1 + 0x16),param_4,*(char *)(param_1 + 0x6a),'\0');
    sVar1 = FUN_00497330(param_1,*(char **)(param_1 + 0x16),param_4,param_5 + 8);
    FUN_0042bd90(*(undefined4 **)(param_1 + 0x16),param_4,*(char *)(param_1 + 0x6a),'\x01');
  }
  return sVar1;
}


