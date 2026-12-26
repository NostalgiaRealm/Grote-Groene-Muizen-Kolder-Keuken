
/* ==== FUN_10b8_0e1e @ 10b8:0e1e ==== 
 * signature: undefined __stdcall16far FUN_10b8_0e1e(void)
 * body: 10b8:0e1e-10b8:0e65
 */

void __stdcall16far FUN_10b8_0e1e(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  long lVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  lVar3 = FUN_10b0_0b2e(*(undefined4 *)((int)uVar1 + 0x14),(int)param_1,uVar2);
  if (lVar3 != 0) {
    FUN_10b0_1038();
    FUN_1010_0474(0,lVar3);
  }
  return;
}


