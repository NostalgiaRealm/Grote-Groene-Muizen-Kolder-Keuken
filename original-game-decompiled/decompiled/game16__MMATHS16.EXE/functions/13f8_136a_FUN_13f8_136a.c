
/* ==== FUN_13f8_136a @ 13f8:136a ==== 
 * signature: undefined __stdcall16far FUN_13f8_136a(void)
 * body: 13f8:136a-13f8:13b8
 */

void __stdcall16far FUN_13f8_136a(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  uVar1 = *(undefined2 *)(iVar3 + 0x10);
  uVar2 = *(undefined2 *)(iVar3 + 0x12);
  iVar3 = FUN_13f8_120a(uVar1,uVar2,*(undefined2 *)(iVar3 + 0x24));
  iVar3 = FUN_13f8_119e(uVar1,uVar2,iVar3 + param_1);
  if (-1 < iVar3) {
    FUN_1560_0302(iVar3,iVar3 >> 0xf,&stack0x000a,unaff_SS);
  }
  return;
}


