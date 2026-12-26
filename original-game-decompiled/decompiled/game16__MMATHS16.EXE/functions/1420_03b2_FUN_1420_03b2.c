
/* ==== FUN_1420_03b2 @ 1420:03b2 ==== 
 * signature: undefined __stdcall16far FUN_1420_03b2(void)
 * body: 1420:03b2-1420:0409
 */

void __stdcall16far FUN_1420_03b2(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_1010_0122(param_1);
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar2 = (int)uVar4;
  cVar1 = FUN_1010_0518(iVar2 + 0x1e,uVar3);
  if (cVar1 != '\0') {
    *(byte *)(iVar2 + 0xf) = *(byte *)(iVar2 + 0xf) | 1;
  }
  cVar1 = FUN_1050_2096(0,(int)*(char *)(iVar2 + 0xf),(int)*(char *)(iVar2 + 0xf) >> 0xf);
  if (cVar1 != '\0') {
    FUN_1600_50cc(iVar2 + 0x2e,uVar3,iVar2 + 0x1e,uVar3);
  }
  return;
}


