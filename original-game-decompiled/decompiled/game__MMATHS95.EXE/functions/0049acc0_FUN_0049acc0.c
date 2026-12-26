
/* ==== FUN_0049acc0 @ 0049acc0 ==== 
 * signature: undefined __stdcall FUN_0049acc0(int * param_1)
 * body: 0049acc0-0049ad1e
 */

void FUN_0049acc0(int *param_1)

{
  ushort uVar1;
  bool bVar2;
  
  if ((*(byte *)(*param_1 + 0x14) & 0x40) == 0) {
    uVar1 = *(ushort *)((int)param_1 + 0x1a);
    if ((short)uVar1 < 0x40) {
      bVar2 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x143c + param_1[4]) &
              1 << ((byte)uVar1 & 0x1f)) != 0;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) {
      param_1[7] = 0;
      return;
    }
  }
  param_1[7] = 1;
  return;
}


