
/* ==== FUN_00412990 @ 00412990 ==== 
 * signature: int __stdcall FUN_00412990(int param_1, int param_2)
 * body: 00412990-004129c8
 */

int FUN_00412990(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(short *)(*(int *)(param_1 + 0x16) + 2) * param_2;
  if (0xcca < param_2) {
    iVar1 = iVar1 + 0xc + ((param_2 + -0xccb) / 0xccc) * 0x10;
  }
  return iVar1 + 0x18 + *(int *)(param_1 + 0x16);
}


