
/* ==== FUN_00497330 @ 00497330 ==== 
 * signature: undefined __stdcall FUN_00497330(int param_1, char * param_2, size_t param_3, undefined4 param_4)
 * body: 00497330-0049735e
 */

void FUN_00497330(int param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = FUN_004132a0(*(uint *)(param_1 + 0xe),param_4);
  if ((short)uVar1 == 0) {
    FUN_004975d0(*(short **)(param_1 + 0xe),param_2,param_3);
  }
  return;
}


