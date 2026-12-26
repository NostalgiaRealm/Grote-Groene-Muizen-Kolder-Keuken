
/* ==== FUN_1148_088a @ 1148:088a ==== 
 * signature: undefined __stdcall16far FUN_1148_088a(void)
 * body: 1148:088a-1148:089c;1148:089e-1148:08b2;1148:08b4-1148:08c4
 */

undefined1 __stdcall16far FUN_1148_088a(char param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      if (param_1 != '\0') {
        *param_2 = 4;
        return 1;
      }
    }
    else if (iVar1 < 0x31) {
      *param_2 = iVar1 + 5;
      return 1;
    }
  }
  return 0;
}


