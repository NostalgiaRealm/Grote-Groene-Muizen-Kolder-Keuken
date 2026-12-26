
/* ==== FUN_00410f00 @ 00410f00 ==== 
 * signature: ushort * __stdcall FUN_00410f00(short param_1, char param_2)
 * body: 00410f00-00410f92
 */

ushort * FUN_00410f00(short param_1,char param_2)

{
  int iVar1;
  ushort *puVar2;
  ushort local_2;
  
  iVar1 = param_1 * 0xe;
  local_2 = *(ushort *)(*DAT_005108a4 + 0x1a + iVar1);
  if ((short)local_2 < 0) {
    puVar2 = FUN_0040ff10(DAT_0051088c,*(ushort *)(*DAT_005108a4 + iVar1 + 0x18),param_2,&local_2);
    if (puVar2 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    *(ushort *)(*DAT_005108a4 + 0x1a + iVar1) = local_2;
  }
  else {
    puVar2 = (ushort *)(*DAT_0051088c + 0x18 + (short)local_2 * 0xc);
  }
  DAT_0051094c = local_2;
  return puVar2;
}


