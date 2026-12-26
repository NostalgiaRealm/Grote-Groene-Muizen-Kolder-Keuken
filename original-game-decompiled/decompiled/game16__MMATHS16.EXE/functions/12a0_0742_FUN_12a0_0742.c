
/* ==== FUN_12a0_0742 @ 12a0:0742 ==== 
 * signature: undefined __stdcall16far FUN_12a0_0742(void)
 * body: 12a0:0742-12a0:0819
 */

void __stdcall16far FUN_12a0_0742(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_1148_173e(param_1 + 0x148,param_2);
  FUN_1148_173e(param_1 + 0x14a,param_2);
  iVar2 = 7;
  iVar1 = param_1;
  do {
    FUN_10f8_0a0e(0x10,iVar1,param_2,iVar1,param_2);
    iVar1 = iVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = param_1 + 0x70;
  iVar1 = 0xc;
  do {
    FUN_10f8_0a0e(0x10,iVar2,param_2,iVar2,param_2);
    iVar2 = iVar2 + 0x10;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_10f8_0a0e(4,param_1 + 0x134,param_2,param_1 + 0x134,param_2);
  FUN_10f8_0a0e(4,param_1 + 0x138,param_2,param_1 + 0x138,param_2);
  FUN_10f8_0a0e(4,param_1 + 0x13c,param_2,param_1 + 0x13c,param_2);
  FUN_10f8_0a0e(4,param_1 + 0x140,param_2,param_1 + 0x140,param_2);
  FUN_10f8_0a0e(4,param_1 + 0x144,param_2,param_1 + 0x144,param_2);
  return;
}


