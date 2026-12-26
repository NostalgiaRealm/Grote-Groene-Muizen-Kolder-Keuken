
/* ==== FUN_1050_0aa2 @ 1050:0aa2 ==== 
 * signature: undefined __stdcall16far FUN_1050_0aa2(void)
 * body: 1050:0aa2-1050:0ada;1050:0adc-1050:0afe
 */

undefined1 __stdcall16far FUN_1050_0aa2(uint param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 local_3;
  
  if (param_1 != 0x20) {
    if (0x20 < param_1) {
      return local_3;
    }
    bVar1 = (byte)param_1;
    if (bVar1 != 0x10) {
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          return *(undefined1 *)((param_2 & 7) + 0x560);
        }
        if (bVar1 == 2) {
          return *(undefined1 *)((param_2 & 3) + 0x568);
        }
        if (bVar1 == 4) {
          return *(undefined1 *)((param_2 & 1) + 0x56c);
        }
        cVar2 = bVar1 - 8;
      }
      else {
        cVar2 = bVar1 - 0x18;
      }
      if (cVar2 != '\0') {
        return local_3;
      }
    }
  }
  return 0xff;
}


