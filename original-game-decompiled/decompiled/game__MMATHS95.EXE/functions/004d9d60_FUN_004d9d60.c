
/* ==== FUN_004d9d60 @ 004d9d60 ==== 
 * signature: undefined4 __stdcall FUN_004d9d60(int * param_1, char param_2, short param_3, int * param_4)
 * body: 004d9d60-004d9d96
 */

int FUN_004d9d60(int *param_1,char param_2,short param_3,int *param_4)

{
  undefined4 uVar1;
  short sVar2;
  
  if (param_3 == 0x60) {
    sVar2 = 1;
  }
  else {
    if (param_3 != 0x61) {
      return (uint)(uint3)(int3)(char)((ushort)param_3 >> 8) << 8;
    }
    sVar2 = 0;
  }
  uVar1 = FUN_004d9440(param_1,sVar2,param_2,param_4);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


