
/* ==== FUN_0043c9d0 @ 0043c9d0 ==== 
 * signature: short __stdcall FUN_0043c9d0(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 0043c9d0-0043ca2c
 */

short FUN_0043c9d0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  FUN_004129d0(param_2);
  FUN_004129d0(param_1);
  iVar2 = FUN_00412990(param_2,param_3);
  *(int *)(param_1 + 0x5a) = param_2;
  *(undefined4 *)(param_1 + 0x5e) = *(undefined4 *)(iVar2 + 8);
  *(int *)(param_1 + 0x62) = param_3;
  *(undefined1 *)(param_1 + 0x6b) = 1;
  *(undefined4 *)(param_1 + 0x6c) = param_4;
  sVar1 = FUN_0042f3e0(param_1,(short *)0x0);
  *(short *)(param_1 + 0x66) = sVar1;
  FUN_00412a00(param_1);
  FUN_00412a00(param_2);
  return sVar1;
}


