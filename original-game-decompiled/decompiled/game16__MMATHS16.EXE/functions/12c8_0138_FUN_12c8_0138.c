
/* ==== FUN_12c8_0138 @ 12c8:0138 ==== 
 * signature: undefined __stdcall16far FUN_12c8_0138(void)
 * body: 12c8:0138-12c8:0166;12c8:0168-12c8:0180
 */

bool __stdcall16far FUN_12c8_0138(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  
  uVar1 = *(uint *)((int)*param_1 + 0x44);
  if ((int)uVar1 < 0) {
    return *(char *)((int)*param_1 + 0x46) != '\0';
  }
  if (uVar1 == 0x10) {
LAB_12c8_0168:
    bVar3 = false;
  }
  else {
    if (uVar1 < 0x11) {
      cVar2 = (char)uVar1;
      if (('\0' < cVar2) && ((cVar2 == '\x05' || (char)(cVar2 + -1) < '\x04' || (cVar2 == '\f'))))
      goto LAB_12c8_0168;
    }
    bVar3 = true;
  }
  return bVar3;
}


