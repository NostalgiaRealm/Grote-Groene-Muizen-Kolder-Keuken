
/* ==== FUN_005029fb @ 005029fb ==== 
 * signature: undefined __cdecl FUN_005029fb(uint param_1)
 * body: 005029fb-00502a63
 */

void __cdecl FUN_005029fb(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_0051cb08;
  DAT_0051c47c = param_1;
  do {
    if (*puVar1 == param_1) {
      DAT_0051c478 = *(undefined4 *)(iVar2 * 8 + 0x51cb0c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_0051cc70);
  if ((param_1 < 0x13) || (0x24 < param_1)) {
    if ((param_1 < 0xbc) || (DAT_0051c478 = 8, 0xca < param_1)) {
      DAT_0051c478 = 0x16;
    }
  }
  else {
    DAT_0051c478 = 0xd;
  }
  return;
}


