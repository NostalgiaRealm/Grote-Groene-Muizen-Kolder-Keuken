
/* ==== FUN_1318_0062 @ 1318:0062 ==== 
 * signature: undefined __stdcall16far FUN_1318_0062(void)
 * body: 1318:0062-1318:0084;1318:0086-1318:0090
 */

undefined2 __stdcall16far FUN_1318_0062(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  cVar1 = FUN_1318_016e(param_1);
  if (cVar1 == '\0') {
    uVar2 = GLOBALCOMPACT(unaff_CS);
    return uVar2;
  }
  return (undefined2)param_1;
}


