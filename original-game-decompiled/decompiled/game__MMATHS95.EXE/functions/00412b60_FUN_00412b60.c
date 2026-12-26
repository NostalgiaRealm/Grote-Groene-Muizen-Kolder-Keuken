
/* ==== FUN_00412b60 @ 00412b60 ==== 
 * signature: undefined __stdcall FUN_00412b60(void)
 * body: 00412b60-00412bfb
 */

void FUN_00412b60(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  ushort *puVar4;
  
  iVar3 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  DAT_00510928 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_005108e0 + DAT_005108dc);
    DAT_005108dc = iVar3 + 2;
    DAT_00510928 = CONCAT11(*pbVar1,*puVar2);
  }
  puVar4 = FUN_0040ff10(DAT_00510894,*(ushort *)(*DAT_005108a4 + 0x18 + (short)DAT_00510928 * 0xe),
                        '\0',(ushort *)0x0);
  if (puVar4 != (ushort *)0x0) {
    FUN_004103d0((short)*(undefined4 *)(puVar4 + 2));
    return;
  }
  FUN_004de000(4);
  return;
}


