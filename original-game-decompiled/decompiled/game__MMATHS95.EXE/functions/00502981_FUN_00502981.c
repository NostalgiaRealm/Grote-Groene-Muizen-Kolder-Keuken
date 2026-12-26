
/* ==== FUN_00502981 @ 00502981 ==== 
 * signature: int __cdecl FUN_00502981(uint param_1, int param_2)
 * body: 00502981-005029fa
 */

int __cdecl FUN_00502981(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if ((param_1 < DAT_0051c980) &&
     (bVar1 = *(byte *)((int)&DAT_0051c988 + param_1), (bVar1 & 1) != 0)) {
    if (param_2 == 0x8000) {
      bVar2 = bVar1 & 0x7f;
    }
    else {
      if (param_2 != 0x4000) {
        DAT_0051c478 = 0x16;
        return -1;
      }
      bVar2 = bVar1 | 0x80;
    }
    *(byte *)((int)&DAT_0051c988 + param_1) = bVar2;
    return (-(uint)((bVar1 & 0x80) == 0) & 0x4000) + 0x4000;
  }
  DAT_0051c478 = 9;
  return -1;
}


