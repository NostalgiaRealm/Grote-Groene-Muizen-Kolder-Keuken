
/* ==== FUN_004272f0 @ 004272f0 ==== 
 * signature: short __stdcall FUN_004272f0(int param_1, uint * param_2, undefined4 param_3, size_t param_4, int param_5)
 * body: 004272f0-0042734e
 */

short FUN_004272f0(int param_1,uint *param_2,undefined4 param_3,size_t param_4,int param_5)

{
  short sVar1;
  char *pcVar2;
  uint uVar3;
  
  pcVar2 = (char *)FUN_00401360(param_2);
  uVar3 = FUN_004132a0(*(uint *)(param_1 + 0xe),param_5 + 8);
  sVar1 = (short)uVar3;
  if (sVar1 == 0) {
    sVar1 = FUN_00413090(*(short **)(param_1 + 0xe),pcVar2,param_4);
  }
  FUN_00401390(param_2);
  return sVar1;
}


