
/* ==== FUN_00435d20 @ 00435d20 ==== 
 * signature: char __stdcall FUN_00435d20(void)
 * body: 00435d20-00435ddb
 */

char FUN_00435d20(void)

{
  char cVar1;
  
  DAT_005107f0 = FUN_00435c60();
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_005107f4 = FUN_004231e0(0xf,0x18);
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_005107f8 = FUN_00435ba0();
  if (DAT_005107f8 == 0) {
    return '\0';
  }
  DAT_005107fc = FUN_00435bb0();
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_00510800 = FUN_00435c90();
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_00510804 = FUN_004231e0(0xf,0x18);
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_00510808 = FUN_004231e0(0xf,0x18);
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_0051080c = FUN_00435bc0();
  cVar1 = FUN_00436b60();
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_00435ca0();
  return cVar1;
}


