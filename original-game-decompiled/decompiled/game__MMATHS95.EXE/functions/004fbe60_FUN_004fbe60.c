
/* ==== FUN_004fbe60 @ 004fbe60 ==== 
 * signature: undefined4 __cdecl FUN_004fbe60(uint * param_1)
 * body: 004fbe60-004fbf0b
 */

undefined4 __cdecl FUN_004fbe60(uint *param_1)

{
  char *pcVar1;
  HMODULE pHVar2;
  byte local_208 [260];
  char local_104 [260];
  
  if (*param_1 == 0) {
    FUN_004ffc2f(local_104,0x104);
    FUN_00500264(local_208,(byte *)((int)param_1 + 5),0x104);
    pcVar1 = _strrchr((char *)local_208,0x5c);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      FUN_005001e7((LPCSTR)local_208);
    }
    pHVar2 = LoadLibraryA((LPCSTR)((int)param_1 + 5));
    *param_1 = (uint)pHVar2;
    if (pcVar1 != (char *)0x0) {
      FUN_005001e7(local_104);
    }
    if (*param_1 < 0x21) {
      *param_1 = 0;
      return 0x80040009;
    }
  }
  return 0;
}


