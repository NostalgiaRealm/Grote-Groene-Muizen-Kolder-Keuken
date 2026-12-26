
/* ==== FUN_004ae6a0 @ 004ae6a0 ==== 
 * signature: undefined __stdcall FUN_004ae6a0(int param_1, int param_2, undefined4 param_3, undefined4 param_4, char param_5)
 * body: 004ae6a0-004ae700
 */

void FUN_004ae6a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  
  cVar1 = param_5;
  uVar2 = 0;
  do {
    if ((short)uVar2 < 0x40) {
      bVar3 = (*(uint *)((int)&param_3 + (int)((short)(uVar2 & 0xffe7) >> 3)) &
              1 << ((byte)uVar2 & 0x1f)) != 0;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      FUN_004ae530(param_1,param_2,uVar2,uVar2,cVar1);
    }
    uVar2 = uVar2 + 1;
  } while ((short)uVar2 < 0x36);
  return;
}


