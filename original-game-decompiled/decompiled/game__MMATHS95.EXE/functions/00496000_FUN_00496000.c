
/* ==== FUN_00496000 @ 00496000 ==== 
 * signature: short __stdcall FUN_00496000(int param_1, int param_2)
 * body: 00496000-0049605b
 */

short FUN_00496000(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  FUN_004129d0(param_1);
  sVar1 = FUN_00412dc0(param_1,param_2,4);
  if (sVar1 == 0) {
    iVar2 = FUN_00412990(param_1,param_2);
    if (*(int *)(iVar2 + 8) == -1) {
      FUN_00447c40(param_1,param_2);
    }
    else {
      FUN_00495b10(param_1,param_2);
    }
    iVar2 = FUN_00412990(param_1,2);
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
  }
  *(short *)(param_1 + 0x66) = sVar1;
  FUN_00412a00(param_1);
  return sVar1;
}


