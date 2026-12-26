
/* ==== FUN_1000_251a @ 1000:251a ==== 
 * signature: undefined __cdecl16near FUN_1000_251a(void)
 * body: 1000:251a-1000:256b
 */

void __cdecl16near FUN_1000_251a(uint param_1,uint *param_2,uint *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  while (*param_3 < param_1) {
    if (DAT_1008_041a < DAT_1008_0382) {
      DAT_1008_041a = DAT_1008_041a + 1;
    }
    else {
      FUN_1000_262c();
    }
    uVar1 = FUN_1000_090a();
    *param_2 = *param_2 | (uint)uVar1;
    ((uint *)param_2)[1] = ((uint *)param_2)[1] | (uint)((ulong)uVar1 >> 0x10);
    *param_3 = *param_3 + 8;
  }
  return;
}


