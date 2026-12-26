
/* ==== FUN_14e0_1238 @ 14e0:1238 ==== 
 * signature: undefined __stdcall16far FUN_14e0_1238(void)
 * body: 14e0:1238-14e0:1252;14e0:1254-14e0:125c;14e0:125e-14e0:1272
 */

void __stdcall16far FUN_14e0_1238(char *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*param_1 == '\x03') {
    iVar1 = *(int *)(param_1 + 0x22) + -3;
  }
  else if (*param_1 == '\f') {
    iVar1 = *(int *)(param_1 + 0x22) + -0xc;
  }
  FUN_14e0_1192(iVar1,param_1,param_2);
  return;
}


