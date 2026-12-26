
/* ==== FUN_11e0_0a94 @ 11e0:0a94 ==== 
 * signature: undefined __stdcall16far FUN_11e0_0a94(void)
 * body: 11e0:0a94-11e0:0ab4;11e0:0ab6-11e0:0ac8;11e0:0aca-11e0:0ad3
 */

int __stdcall16far FUN_11e0_0a94(int param_1)

{
  int iVar1;
  char cVar2;
  
  if ((param_1 != 1) && (param_1 != 0)) {
    if (param_1 < 0x4001) {
      return 0;
    }
    cVar2 = (char)(param_1 + -0x4000 >> 0xf);
    return ((int)(param_1 + -0x4000 + (CONCAT11(cVar2,cVar2) & 0x1ff)) >> 9) + 1;
  }
  iVar1 = FUN_12e8_01aa(0x1610);
  return iVar1;
}


