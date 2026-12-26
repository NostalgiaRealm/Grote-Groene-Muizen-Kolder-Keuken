
/* ==== FUN_15e0_3806 @ 15e0:3806 ==== 
 * signature: undefined __stdcall16far FUN_15e0_3806(void)
 * body: 15e0:3806-15e0:389e
 */

void __stdcall16far FUN_15e0_3806(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  
  if (DAT_1610_2d26 != 0) {
    uVar1 = (uint)((ulong)param_1 >> 0x10);
    uVar2 = (uint)((ulong)param_2 >> 0x10);
    if ((CARRY2((uint)(byte *)param_1,DAT_1610_2d26)) ||
       (CARRY2((uint)(byte *)param_2,DAT_1610_2d26))) {
      bVar4 = ~DAT_1610_2dfd;
      uVar3 = DAT_1610_2d26;
      while( true ) {
        if ((byte)~*(byte *)param_1 != bVar4) {
          *(byte *)param_2 = ~*(byte *)param_1;
        }
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) break;
        bVar5 = (byte *)0xfffe < (byte *)param_1;
        param_1._0_2_ = (byte *)param_1 + 1;
        uVar1 = (uVar1 >> 3 | uVar1 << 0xd) + (uint)bVar5;
        uVar1 = uVar1 * 8 | uVar1 >> 0xd;
        bVar5 = (byte *)0xfffe < (byte *)param_2;
        param_2._0_2_ = (byte *)param_2 + 1;
        uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)bVar5;
        uVar2 = uVar2 * 8 | uVar2 >> 0xd;
      }
    }
    else {
      bVar4 = ~DAT_1610_2dfd;
      uVar3 = DAT_1610_2d26;
      while( true ) {
        if ((byte)~*(byte *)param_1 != bVar4) {
          *(byte *)param_2 = ~*(byte *)param_1;
        }
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) break;
        param_1._0_2_ = (byte *)param_1 + 1;
        param_2._0_2_ = (byte *)param_2 + 1;
      }
    }
  }
  return;
}


