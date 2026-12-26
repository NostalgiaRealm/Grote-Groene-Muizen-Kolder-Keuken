
/* ==== FUN_00454980 @ 00454980 ==== 
 * signature: undefined2 __stdcall FUN_00454980(int param_1, int * param_2)
 * body: 00454980-00454aed
 */

undefined2 FUN_00454980(int param_1,int *param_2)

{
  undefined2 uVar1;
  
  uVar1 = 0;
  *param_2 = 0;
  if (param_1 == 0x76657273) {
    *param_2 = 1;
    return uVar1;
  }
  if (param_1 == 0x6d616368) {
    *param_2 = 0xb;
    return uVar1;
  }
  if (param_1 == 0x73797376) {
    *param_2 = 0x605;
    return uVar1;
  }
  if (param_1 == 0x70726f63) {
    *param_2 = 4;
    return uVar1;
  }
  if (param_1 == 0x66707520) {
    *param_2 = ((DAT_00514394 & 0x400) == 0) - 1;
    return uVar1;
  }
  if (param_1 == 0x71642020) {
    *param_2 = 0x200;
    return uVar1;
  }
  if (param_1 == 0x6b626420) {
    *param_2 = 4;
    return uVar1;
  }
  if (param_1 == 0x61746c6b) {
    *param_2 = 0;
    return uVar1;
  }
  if (param_1 == 0x68647772) {
    *param_2 = 0;
    return uVar1;
  }
  if (param_1 == 0x73637269) {
    *param_2 = 1;
    return uVar1;
  }
  if (param_1 == 0x6f732020) {
    *param_2 = 0;
    return uVar1;
  }
  if (param_1 == 0x74652020) {
    *param_2 = 1;
    return uVar1;
  }
  if (param_1 == 0x65766e74) {
    *param_2 = 0;
    return uVar1;
  }
  if (param_1 == 0x6564746e) {
    *param_2 = 0;
    return uVar1;
  }
  if (param_1 == 0x68656c70) {
    *param_2 = 0;
    return uVar1;
  }
  if (param_1 == 0x616c6973) {
    *param_2 = 0;
    return uVar1;
  }
  if (param_1 == 0x666f6c64) {
    *param_2 = 0;
    return uVar1;
  }
  if (param_1 == 0x706f7021) {
    *param_2 = 0;
    return uVar1;
  }
  if (param_1 == 0x666f6e74) {
    *param_2 = 0;
    return uVar1;
  }
  return 0xea52;
}


