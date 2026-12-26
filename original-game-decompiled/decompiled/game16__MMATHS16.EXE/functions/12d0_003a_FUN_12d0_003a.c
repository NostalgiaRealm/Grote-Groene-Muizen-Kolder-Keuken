
/* ==== FUN_12d0_003a @ 12d0:003a ==== 
 * signature: undefined __cdecl16far FUN_12d0_003a(void)
 * body: 12d0:003a-12d0:00ee
 */

void __cdecl16far FUN_12d0_003a(void)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = FUN_12d0_0478(0x3ac,0x1448,(undefined4 *)&DAT_1610_2824,0x1610);
  if (lVar3 == 0) {
    lVar3 = FUN_12d0_057a(0,0xe9,0xa5,DAT_1610_2824);
    if (lVar3 == 0) {
      lVar3 = FUN_12d0_057a(0,0xe9,0x109,DAT_1610_2824);
      if (lVar3 == 0) {
        lVar3 = FUN_12d0_057a(0,0xe9,0x287,DAT_1610_2824);
        if (lVar3 == 0) {
          uVar4 = FUN_12d0_057a(0,0xe9,0x276,DAT_1610_2824);
          uVar2 = (uint)((ulong)uVar4 >> 0x10) | (uint)uVar4;
          if (uVar2 == 0) {
            iVar1 = FUN_12d0_015a();
            if (uVar2 == 0 && iVar1 == 0) {
              FUN_12d0_0398();
            }
          }
        }
      }
    }
  }
  return;
}


