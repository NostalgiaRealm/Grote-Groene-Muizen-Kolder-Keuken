
/* ==== FUN_10a8_1c64 @ 10a8:1c64 ==== 
 * signature: undefined __stdcall16far FUN_10a8_1c64(void)
 * body: 10a8:1c64-10a8:1caa
 */

undefined2 __stdcall16far FUN_10a8_1c64(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_1);
  if (lVar2 != 0) {
    FUN_1010_0122(*param_1);
    cVar1 = FUN_1058_0bba();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


