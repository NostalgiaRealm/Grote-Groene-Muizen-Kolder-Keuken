
/* ==== FUN_1260_0570 @ 1260:0570 ==== 
 * signature: undefined __stdcall16far FUN_1260_0570(void)
 * body: 1260:0570-1260:05b7
 */

void __stdcall16far FUN_1260_0570(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_1248_0106(param_2,param_3);
  uVar1 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar2 = (int)uVar4;
  if (param_2 <= param_1) {
    iVar3 = (param_1 - param_2) + 1;
    do {
      FUN_1260_0446(iVar2,uVar1);
      iVar2 = iVar2 + (*(byte *)(iVar2 + 0xd) + 1 & 0xfffe) + 0xe;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


