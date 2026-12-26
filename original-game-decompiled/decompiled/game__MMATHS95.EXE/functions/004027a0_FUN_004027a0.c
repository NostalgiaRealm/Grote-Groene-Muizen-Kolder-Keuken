
/* ==== FUN_004027a0 @ 004027a0 ==== 
 * signature: undefined __stdcall FUN_004027a0(undefined2 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004027a0-0040281a
 */

void FUN_004027a0(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  int local_20 [8];
  
  iVar2 = param_5;
  iVar1 = param_4;
  if ((param_2 != 0) || (param_3 != 0)) {
    uVar3 = 6;
    do {
      if ((short)uVar3 < 0x40) {
        bVar4 = (*(uint *)((int)&param_2 + (int)((short)(uVar3 & 0xffe7) >> 3)) &
                1 << ((byte)uVar3 & 0x1f)) != 0;
      }
      else {
        bVar4 = false;
      }
      if (bVar4) {
        FUN_00401de0(uVar3,param_1,iVar1,iVar2,local_20);
      }
      uVar3 = uVar3 + 1;
    } while ((short)uVar3 < 0x36);
  }
  return;
}


