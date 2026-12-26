
/* ==== FUN_13d8_05e0 @ 13d8:05e0 ==== 
 * signature: undefined __stdcall16far FUN_13d8_05e0(void)
 * body: 13d8:05e0-13d8:0608;13d8:060a-13d8:062f
 */

undefined2 __stdcall16far FUN_13d8_05e0(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  long lVar2;
  
  lVar2 = FUN_1040_0ab2(param_1,param_2,0,0x170000,param_3);
  cVar1 = FUN_1010_0518(param_1,param_2);
  if ((lVar2 == 0) && (cVar1 == '\0')) {
    return 1;
  }
  return 0;
}


