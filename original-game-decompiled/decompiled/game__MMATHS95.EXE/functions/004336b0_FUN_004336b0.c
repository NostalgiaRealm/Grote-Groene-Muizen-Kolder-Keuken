
/* ==== FUN_004336b0 @ 004336b0 ==== 
 * signature: undefined __stdcall FUN_004336b0(short * param_1)
 * body: 004336b0-00433754
 */

void FUN_004336b0(short *param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined4 local_8 [2];
  
  if (DAT_0051255a == '\0') {
    uVar1 = 6;
    FUN_00401be0(param_1,(short *)&DAT_0050f5b8,&DAT_00512658);
    FUN_0042c9b0(&DAT_00512ae6,&DAT_00512658,local_8);
    do {
      if ((short)uVar1 < 0x40) {
        bVar2 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x1444 + DAT_005125d4) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) {
        FUN_00406430(uVar1,DAT_005125d4);
      }
      uVar1 = uVar1 + 1;
    } while ((short)uVar1 < 0x36);
    FUN_00402560(&DAT_00512ae6,local_8);
  }
  return;
}


