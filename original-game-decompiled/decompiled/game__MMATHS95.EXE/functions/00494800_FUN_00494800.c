
/* ==== FUN_00494800 @ 00494800 ==== 
 * signature: uint __stdcall FUN_00494800(int param_1)
 * body: 00494800-00494839
 */

uint FUN_00494800(int param_1)

{
  ushort uVar1;
  uint uVar2;
  BOOL local_4;
  
  uVar1 = *(ushort *)(**(int **)(param_1 + 0x82) + 0x16);
  if ((uVar1 & 1) != 0) {
    *(ushort *)(**(int **)(param_1 + 0x82) + 0x16) = uVar1 & 0xfffe;
    uVar2 = FUN_00494760(param_1,&local_4);
    return uVar2;
  }
  return 0;
}


