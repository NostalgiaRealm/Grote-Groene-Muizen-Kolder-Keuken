
/* ==== FUN_0047ed10 @ 0047ed10 ==== 
 * signature: int __stdcall FUN_0047ed10(byte param_1)
 * body: 0047ed10-0047ed8c
 */

int FUN_0047ed10(byte param_1)

{
  short *psVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  
  uVar5 = 0;
  psVar1 = *(short **)*DAT_005145a8;
  uVar4 = (ushort)((ulonglong)(uint)(int)*psVar1 / 6);
  if (uVar4 != 0) {
    do {
      iVar2 = FUN_0047ec60(*(undefined4 **)(psVar1 + uVar5 * 3 + 3),param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar3 = (short)uVar5 + 1;
      uVar5 = (uint)uVar3;
    } while (uVar3 < uVar4);
  }
  iVar2 = 0;
  uVar5 = 0;
  while (((undefined4 *)(&DAT_0050ea50)[uVar5] == (undefined4 *)0x0 ||
         (iVar2 = FUN_0047ec60((undefined4 *)(&DAT_0050ea50)[uVar5],param_1), iVar2 == 0))) {
    uVar4 = (short)uVar5 + 1;
    uVar5 = (uint)uVar4;
    if (0x3f < uVar4) {
      return iVar2;
    }
  }
  return iVar2;
}


