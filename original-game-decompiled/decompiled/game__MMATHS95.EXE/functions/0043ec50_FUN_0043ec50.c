
/* ==== FUN_0043ec50 @ 0043ec50 ==== 
 * signature: undefined __stdcall FUN_0043ec50(int param_1, int param_2, int param_3)
 * body: 0043ec50-0043ecd8
 */

void FUN_0043ec50(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 2) + (int)*(short *)(param_2 + 2);
  uVar1 = uVar2 - *(ushort *)(param_3 + 2);
  uVar3 = (int)uVar1 >> 0x1f;
  if ((int)((uVar1 ^ uVar3) - uVar3) < 0x65) {
    uVar2 = (uint)*(ushort *)(param_3 + 2);
  }
  *(short *)(param_1 + 2) = (short)uVar2;
  uVar2 = (uint)*(ushort *)(param_1 + 4) + (int)*(short *)(param_2 + 4);
  uVar1 = uVar2 - *(ushort *)(param_3 + 4);
  uVar3 = (int)uVar1 >> 0x1f;
  if ((int)((uVar1 ^ uVar3) - uVar3) < 0x65) {
    uVar2 = (uint)*(ushort *)(param_3 + 4);
  }
  *(short *)(param_1 + 4) = (short)uVar2;
  uVar2 = (uint)*(ushort *)(param_1 + 6) + (int)*(short *)(param_2 + 6);
  uVar1 = uVar2 - *(ushort *)(param_3 + 6);
  uVar3 = (int)uVar1 >> 0x1f;
  if ((int)((uVar1 ^ uVar3) - uVar3) < 0x65) {
    uVar2 = (uint)*(ushort *)(param_3 + 6);
  }
  *(short *)(param_1 + 6) = (short)uVar2;
  return;
}


