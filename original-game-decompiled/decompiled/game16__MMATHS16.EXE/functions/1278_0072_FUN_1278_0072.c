
/* ==== FUN_1278_0072 @ 1278:0072 ==== 
 * signature: undefined __stdcall16far FUN_1278_0072(void)
 * body: 1278:0072-1278:0097
 */

void __stdcall16far FUN_1278_0072(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
  FUN_1090_0282(*(int *)(iVar1 + 0x30) + param_1,*(int *)(iVar1 + 0x32) + param_2);
  return;
}


