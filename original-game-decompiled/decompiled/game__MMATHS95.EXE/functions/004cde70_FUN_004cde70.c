
/* ==== FUN_004cde70 @ 004cde70 ==== 
 * signature: undefined __stdcall FUN_004cde70(int param_1, ushort param_2, undefined4 param_3, undefined4 param_4)
 * body: 004cde70-004cdf89
 */

void FUN_004cde70(int param_1,ushort param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  bool bVar4;
  int local_20 [7];
  char local_4;
  
  cVar1 = FUN_004cd640(DAT_0051a774);
  if (*(char *)(DAT_005125f0 + 0x393) == '\0') {
    if (cVar1 == '\0') {
      if ((short)param_2 < 0x40) {
        bVar4 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x1454 + param_1) &
                1 << ((byte)param_2 & 0x1f)) != 0;
      }
      else {
        bVar4 = false;
      }
      if (bVar4) {
        uVar2 = 0x1a;
        if (DAT_0051a774 == 0x19) {
          uVar2 = 0x1e;
        }
        FUN_00401de0(param_2,uVar2,0x512570,param_1,local_20);
        cVar1 = local_4;
      }
    }
    if (*(char *)(DAT_005125f0 + 0x393) == '\0') {
      if (cVar1 == '\0') {
        uVar3 = FUN_00410050(param_3,DAT_0051a774);
        cVar1 = (char)uVar3;
      }
      if (*(char *)(DAT_005125f0 + 0x393) == '\0') {
        if (cVar1 == '\0') {
          uVar3 = FUN_00410050(param_4,DAT_0051a774);
          cVar1 = (char)uVar3;
        }
        if (((*(char *)(DAT_005125f0 + 0x393) == '\0') && (cVar1 == '\0')) &&
           (*(char *)(DAT_005125f0 + 0x47) == '\0')) {
          FUN_00406030(DAT_0051a774);
        }
      }
    }
  }
  *(undefined1 *)(DAT_005125f0 + 0x3bd) = 1;
  return;
}


