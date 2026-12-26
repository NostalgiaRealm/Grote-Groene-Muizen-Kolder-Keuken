
/* ==== FUN_13e8_03d0 @ 13e8:03d0 ==== 
 * signature: undefined __stdcall16far FUN_13e8_03d0(void)
 * body: 13e8:03d0-13e8:0411
 */

void __stdcall16far FUN_13e8_03d0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  long lVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  lVar3 = FUN_10b0_0b2e(*(undefined4 *)((int)uVar1 + 0x14),(int)param_1,uVar2);
  if (lVar3 != 0) {
    FUN_13e8_022a(0,param_1,lVar3);
    FUN_1010_0474(0,lVar3);
  }
  return;
}


