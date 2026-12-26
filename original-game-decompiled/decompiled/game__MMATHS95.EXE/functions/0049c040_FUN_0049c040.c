
/* ==== FUN_0049c040 @ 0049c040 ==== 
 * signature: undefined __stdcall FUN_0049c040(int param_1)
 * body: 0049c040-0049c085
 */

void FUN_0049c040(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
  if ((iVar2 != 0) &&
     ((*(byte *)(*(int *)(param_1 + 0x10) + 0x1456 + *(short *)(param_1 + 0x1a) * 0xc) & 0x10) != 0)
     ) {
    FUN_0049b540(param_1,iVar1,'\0');
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


