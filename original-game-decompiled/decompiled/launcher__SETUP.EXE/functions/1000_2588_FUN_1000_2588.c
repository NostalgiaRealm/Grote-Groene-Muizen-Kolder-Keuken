
/* ==== FUN_1000_2588 @ 1000:2588 ==== 
 * signature: undefined __cdecl16near FUN_1000_2588(void)
 * body: 1000:2588-1000:262b
 */

void __cdecl16near FUN_1000_2588(void)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  
  uVar3 = CONCAT22(DAT_1008_041e,DAT_1008_041c);
  if (DAT_1008_0428 != 0) {
    if (DAT_1008_040c == 0 && DAT_1008_040a == 0) {
      if ((DAT_1008_03be & 1) != 0) {
        bVar2 = CARRY2(DAT_1008_03aa,DAT_1008_0428);
        DAT_1008_03aa = DAT_1008_03aa + DAT_1008_0428;
        DAT_1008_03ac = DAT_1008_03ac + (uint)bVar2;
      }
      uVar1 = (*DAT_1008_0436)();
      if (uVar1 != DAT_1008_0428) {
        DAT_1008_03b0 = 1;
        DAT_1008_03b2 = 1;
      }
    }
    else {
      FUN_1000_074e(DAT_1008_040a,DAT_1008_040c,DAT_1008_0384,DAT_1008_0386,DAT_1008_0428);
      bVar2 = CARRY2(DAT_1008_040a,DAT_1008_0428);
      DAT_1008_040a = DAT_1008_040a + DAT_1008_0428;
      DAT_1008_040c = DAT_1008_040c + (uint)bVar2 * 0x100;
    }
    uVar3 = FUN_1000_29dc(DAT_1008_0428,DAT_1008_0384,DAT_1008_0386);
    DAT_1008_0428 = 0;
  }
  DAT_1008_041e = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1008_041c = (undefined2)uVar3;
  return;
}


