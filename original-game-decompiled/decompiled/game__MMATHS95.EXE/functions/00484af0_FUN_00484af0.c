
/* ==== FUN_00484af0 @ 00484af0 ==== 
 * signature: undefined __stdcall FUN_00484af0(int param_1, undefined4 param_2)
 * body: 00484af0-00484b43
 */

void FUN_00484af0(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  ushort uVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  sVar1 = *(short *)(param_1 + 0x20);
  if (sVar1 == 1) {
    uVar3 = 0x108;
  }
  else if (sVar1 < 5) {
    uVar3 = 0x208;
  }
  else {
    uVar3 = (-(ushort)(sVar1 == 8) & 0xfc00) + 0x808;
  }
  FUN_00488010(param_1,(uint *)param_1,param_1 + 6,param_1 + 6,uVar3);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  return;
}


