
/* ==== FUN_004e8d90 @ 004e8d90 ==== 
 * signature: int __stdcall FUN_004e8d90(undefined4 param_1, int * param_2)
 * body: 004e8d90-004e8db5
 */

int FUN_004e8d90(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint3 uVar2;
  
  if (param_2 == (int *)0x0) {
    return 1;
  }
  iVar1 = *param_2;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((*(short *)(iVar1 + 0x48) < 1) && ((*(byte *)(iVar1 + 0x27) & 1) == 0)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}


