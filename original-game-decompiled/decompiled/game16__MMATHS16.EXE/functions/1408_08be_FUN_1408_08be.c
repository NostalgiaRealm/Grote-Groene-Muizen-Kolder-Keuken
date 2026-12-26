
/* ==== FUN_1408_08be @ 1408:08be ==== 
 * signature: undefined __stdcall16far FUN_1408_08be(void)
 * body: 1408:08be-1408:090f
 */

void __stdcall16far FUN_1408_08be(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  bVar1 = *(byte *)(iVar2 + 0xd);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  if ((bVar1 & 8) != 0) {
    FUN_1010_03a8(*(undefined2 *)((int)param_1 + 10),param_1[1],iVar2,uVar3);
  }
  return;
}


