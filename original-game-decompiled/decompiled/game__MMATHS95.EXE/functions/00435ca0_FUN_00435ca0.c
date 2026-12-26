
/* ==== FUN_00435ca0 @ 00435ca0 ==== 
 * signature: char __stdcall FUN_00435ca0(void)
 * body: 00435ca0-00435d19
 */

char FUN_00435ca0(void)

{
  char cVar1;
  
  DAT_0051083c = FUN_004231e0(0xf,0x18);
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_00510840 = FUN_004231e0(0xf,0x18);
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_00510844 = FUN_004231e0(0xf,0x18);
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_00510848 = FUN_00435c50();
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_0051084c = FUN_00435bd0();
  cVar1 = FUN_00436b60();
  return '\x01' - (cVar1 == '\0');
}


